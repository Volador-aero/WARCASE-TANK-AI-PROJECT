#include "rclcpp/rclcpp.hpp"
#include <mutex>
#include <map>

#include "target_database/track_manager.hpp"
#include "target_database/target_store.hpp"
#include "target_database/history_manager.hpp"
#include "target_database/age_manager.hpp"
#include "target_database/event_manager.hpp"
#include "target_database/health_manager.hpp"

#include "messages/msg/tracked_target_array.hpp"
#include "messages/msg/target_history.hpp"
#include "messages/msg/health_status.hpp"
#include "messages/msg/heartbeat.hpp"
#include "messages/msg/system_event.hpp"

namespace target_database
{

class TargetDatabaseNode : public rclcpp::Node
{
public:

    TargetDatabaseNode()
        : Node("target_database_node"),
          track_manager_(
              target_store_,
              history_manager_,
              age_manager_)
    {
        this->declare_parameter("max_history_length", 100);
        this->declare_parameter("track_timeout", 2.0);
        this->declare_parameter("confidence_decay", 0.95);
        this->declare_parameter("cleanup_rate", 10.0);
            
        max_history_length_ = this->get_parameter("max_history_length").as_int();
        track_timeout_ = this->get_parameter("track_timeout").as_double();

        tracked_targets_sub_ =
            this->create_subscription<messages::msg::TrackedTargetArray>(
                "/targets/tracked",
                10,
                std::bind(
                    &TargetDatabaseNode::trackedTargetsCallback,
                    this,
                    std::placeholders::_1));

        target_history_pub_ =
            this->create_publisher<messages::msg::TargetHistory>(
                "/targets/history",
                10);

        health_pub_ =
            this->create_publisher<messages::msg::HealthStatus>(
                "/health/target_database",
                10);

        heartbeat_pub_ =
            this->create_publisher<messages::msg::Heartbeat>(
                "/heartbeat/target_database",
                10);

        system_event_pub_ =
            this->create_publisher<messages::msg::SystemEvent>(
                "/system/events",
                10);

        // Health reporting timer
        health_timer_ = this->create_wall_timer(
            std::chrono::seconds(1),
            [this]() {
                publishHealthAndHeartbeat();
            });

        // Cleanup timer
        double cleanup_interval_s = 1.0 / this->get_parameter("cleanup_rate").as_double();
        cleanup_timer_ = this->create_wall_timer(
            std::chrono::duration<double>(cleanup_interval_s),
            [this]() {
                cleanupOldTracks();
            });

        sequence_number_ = 0;
        RCLCPP_INFO(this->get_logger(), "Target Database Node initialized and active.");
    }

private:

    // Managers
    TargetStore target_store_;
    HistoryManager history_manager_;
    AgeManager age_manager_;
    EventManager event_manager_;
    HealthManager health_manager_;
    TrackManager track_manager_;

    // Parameters
    int max_history_length_;
    double track_timeout_;

    // Subscriber
    rclcpp::Subscription<messages::msg::TrackedTargetArray>::SharedPtr tracked_targets_sub_;

    // Publishers
    rclcpp::Publisher<messages::msg::TargetHistory>::SharedPtr target_history_pub_;
    rclcpp::Publisher<messages::msg::HealthStatus>::SharedPtr health_pub_;
    rclcpp::Publisher<messages::msg::Heartbeat>::SharedPtr heartbeat_pub_;
    rclcpp::Publisher<messages::msg::SystemEvent>::SharedPtr system_event_pub_;

    // Timers
    rclcpp::TimerBase::SharedPtr health_timer_;
    rclcpp::TimerBase::SharedPtr cleanup_timer_;

    // Local states
    std::mutex db_mutex_;
    uint64_t sequence_number_;
    std::map<uint32_t, rclcpp::Time> last_update_times_;
    std::map<uint32_t, rclcpp::Time> track_start_times_;

    // Callbacks
    void trackedTargetsCallback(const messages::msg::TrackedTargetArray::SharedPtr msg);
    void publishHealthAndHeartbeat();
    void cleanupOldTracks();
};

} // namespace target_database


void target_database::TargetDatabaseNode::trackedTargetsCallback(
    const messages::msg::TrackedTargetArray::SharedPtr msg)
{
    std::lock_guard<std::mutex> lock(db_mutex_);

    rclcpp::Time stamp = msg->header.stamp;

    for (const auto& target : msg->targets)
    {
        uint32_t id = target.target_id;
        
        if (!target_store_.hasTrack(id))
        {
            // Create a new target record
            TargetRecord rec;
            rec.track_id = id;
            rec.class_id = target.class_id;
            rec.position_history.push_back(target.position);
            rec.velocity_history.push_back(target.velocity);
            rec.confidence_history.push_back(target.confidence);
            rec.track_age = 1;
            rec.last_update = stamp;

            track_manager_.createTrack(rec);
            track_start_times_[id] = stamp;
            
            // Publish Event ID 1: Target Database Track Registered
            messages::msg::SystemEvent ev;
            ev.header.stamp = stamp;
            ev.interface_version = 1;
            ev.event_type = 1;
            ev.target_id = id;
            ev.source_node = this->get_name();
            ev.description = "Database registered target ID: " + std::to_string(id);
            system_event_pub_->publish(ev);
        }
        else
        {
            // Update existing target record
            TargetRecord& rec = target_store_.getTrack(id);
            history_manager_.appendPosition(rec, target.position);
            history_manager_.appendVelocity(rec, target.velocity);
            history_manager_.appendConfidence(rec, target.confidence);
            history_manager_.trimHistory(rec, max_history_length_);
            rec.track_age++;
            rec.last_update = stamp;

            track_manager_.updateTrack(rec);
        }

        last_update_times_[id] = stamp;

        // Publish target history for follow controller
        TargetRecord& rec = target_store_.getTrack(id);
        messages::msg::TargetHistory hist_msg;
        hist_msg.header.stamp = stamp;
        hist_msg.header.frame_id = target.header.frame_id;
        hist_msg.interface_version = 1;
        hist_msg.target_id = id;
        hist_msg.terminated = false;
        
        if (track_start_times_.count(id))
        {
            hist_msg.total_lifetime = (stamp - track_start_times_[id]).seconds();
        }
        else
        {
            hist_msg.total_lifetime = target.age_seconds;
        }

        for (size_t i = 0; i < rec.position_history.size(); ++i)
        {
            messages::msg::TrackedTarget t_hist;
            t_hist.header.stamp = stamp;
            t_hist.header.frame_id = target.header.frame_id;
            t_hist.interface_version = 1;
            t_hist.target_id = id;
            t_hist.class_id = rec.class_id;
            t_hist.class_name = target.class_name;
            t_hist.position = rec.position_history[i];
            
            if (i < rec.velocity_history.size())
            {
                t_hist.velocity = rec.velocity_history[i];
            }
            if (i < rec.confidence_history.size())
            {
                t_hist.confidence = rec.confidence_history[i];
            }

            t_hist.age_seconds = hist_msg.total_lifetime;
            t_hist.selected = target.selected;
            t_hist.destroyed = target.destroyed;
            t_hist.frame_id = target.frame_id;
            t_hist.sensor_source = target.sensor_source;

            hist_msg.history.push_back(t_hist);
        }

        target_history_pub_->publish(hist_msg);
    }
}

void target_database::TargetDatabaseNode::publishHealthAndHeartbeat()
{
    messages::msg::HealthStatus status;
    status.header.stamp = this->now();
    status.interface_version = 1;
    status.node_name = "target_database";
    status.alive = true;
    status.fps = 0.0;
    status.latency_ms = 0.0;
    status.cpu_usage = 0.0;
    status.memory_usage = 0.0;
    status.error_count = 0;
    health_pub_->publish(status);

    messages::msg::Heartbeat hb;
    hb.header.stamp = this->now();
    hb.interface_version = 1;
    hb.node_name = "target_database";
    hb.sequence_number = sequence_number_++;
    heartbeat_pub_->publish(hb);
}

void target_database::TargetDatabaseNode::cleanupOldTracks()
{
    std::lock_guard<std::mutex> lock(db_mutex_);

    rclcpp::Time current_time = this->now();
    auto it = last_update_times_.begin();

    while (it != last_update_times_.end())
    {
        uint32_t id = it->first;
        double age_s = (current_time - it->second).seconds();

        if (age_s > track_timeout_)
        {
            RCLCPP_INFO(this->get_logger(), "Database timeout: removing target track ID: %u", id);
            
            // Publish terminated target history message
            messages::msg::TargetHistory hist_msg;
            hist_msg.header.stamp = current_time;
            hist_msg.interface_version = 1;
            hist_msg.target_id = id;
            hist_msg.terminated = true;
            hist_msg.total_lifetime = 0.0;
            if (track_start_times_.count(id))
            {
                hist_msg.total_lifetime = (current_time - track_start_times_[id]).seconds();
                track_start_times_.erase(id);
            }
            target_history_pub_->publish(hist_msg);

            // Publish Event ID 3: Target Database Track Pruned
            messages::msg::SystemEvent ev;
            ev.header.stamp = current_time;
            ev.interface_version = 1;
            ev.event_type = 3;
            ev.target_id = id;
            ev.source_node = this->get_name();
            ev.description = "Database pruned target ID: " + std::to_string(id);
            system_event_pub_->publish(ev);

            track_manager_.removeTrack(id);
            it = last_update_times_.erase(it);
        }
        else
        {
            ++it;
        }
    }
}


int main(int argc, char* argv[])
{
    rclcpp::init(argc, argv);

    rclcpp::spin(
        std::make_shared<
            target_database::TargetDatabaseNode>());

    rclcpp::shutdown();

    return 0;
}