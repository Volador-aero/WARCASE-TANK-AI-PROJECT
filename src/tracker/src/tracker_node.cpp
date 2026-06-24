#include "tracker/tracker_node.hpp"

namespace tracker
{

TrackerNode::TrackerNode()
: Node("tracker_node")
{
    // Declare parameters
    declare_parameter("tracker_type", "ByteTrack");
    declare_parameter("max_track_age", 2.0);
    declare_parameter("min_confirmed_frames", 3);
    declare_parameter("association_threshold", 0.5);
    declare_parameter("velocity_window", 5);

    tracker_type_ = get_parameter("tracker_type").as_string();
    max_track_age_ = get_parameter("max_track_age").as_double();
    min_confirmed_frames_ = get_parameter("min_confirmed_frames").as_int();
    association_threshold_ = get_parameter("association_threshold").as_double();
    velocity_window_ = get_parameter("velocity_window").as_int();

    // Create managers
    event_manager_ = std::make_unique<EventManager>(this);
    log_manager_ = std::make_unique<LogManager>(this);
    health_manager_ = std::make_unique<HealthManager>(this);
    
    detection_manager_ = std::make_unique<DetectionManager>(this);
    track_manager_ = std::make_unique<TrackManager>(this, event_manager_.get(), log_manager_.get());

    // Initialize track manager
    track_manager_->init(association_threshold_, max_track_age_, min_confirmed_frames_, velocity_window_);

    log_manager_->logInfo("Tracker Node initialized. Algorithm: " + tracker_type_);

    // Subscriptions
    detections_sub_ = create_subscription<messages::msg::DetectionArray>(
        "/targets/detections",
        10,
        std::bind(&TrackerNode::detectionsCallback, this, std::placeholders::_1));

    // Publishers
    tracked_targets_pub_ = create_publisher<messages::msg::TrackedTargetArray>(
        "/targets/tracked",
        10);

    // Health report timer (1 Hz)
    health_timer_ = create_wall_timer(
        std::chrono::seconds(1),
        [this]()
        {
            if (health_manager_)
            {
                health_manager_->publishHealth();
                health_manager_->publishHeartbeat();
            }
        });
}

TrackerNode::~TrackerNode()
{
}

void TrackerNode::detectionsCallback(const messages::msg::DetectionArray::ConstSharedPtr msg)
{
    std::lock_guard<std::mutex> lock(tracker_mutex_);

    rclcpp::Time stamp = msg->header.stamp;

    // Process raw detections
    auto detections = detection_manager_->processDetections(msg);

    // Update track lifecycle
    track_manager_->update(detections, stamp);

    // Prepare tracked targets message
    const auto& tracks = track_manager_->getTracks();
    messages::msg::TrackedTargetArray out_msg;
    out_msg.header.stamp = stamp;
    out_msg.header.frame_id = msg->header.frame_id;
    out_msg.interface_version = 1;

    for (const auto& track : tracks)
    {
        // Only publish active, confirmed tracks
        if (!track.confirmed) continue;

        messages::msg::TrackedTarget target;
        target.header.stamp = stamp;
        target.header.frame_id = msg->header.frame_id;
        target.interface_version = 1;
        target.target_id = track.id;
        target.class_id = track.class_id;
        target.class_name = track.class_name;
        target.position = track.position;
        target.velocity = track.velocity;
        target.confidence = track.confidence;
        target.age_seconds = (stamp - track.start_time).seconds();
        target.selected = false;
        target.destroyed = false;
        target.frame_id = msg->header.frame_id;
        target.sensor_source = "camera";
        target.thermal_confidence = 0.0f;
        target.segmentation_confidence = 0.0f;
        target.damage_probability = 0.0f;

        out_msg.targets.push_back(target);
    }

    tracked_targets_pub_->publish(out_msg);
}

} // namespace tracker

int main(int argc, char* argv[])
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<tracker::TrackerNode>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
