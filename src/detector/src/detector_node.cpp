#include "detector/detector_node.hpp"

namespace detector
{

DetectorNode::DetectorNode()
: Node("detector_node")
{
    // Declare parameters
    declare_parameter("model_type", "YOLOv11m");
    declare_parameter("weights_path", "");
    declare_parameter("confidence_threshold", 0.25);
    declare_parameter("iou_threshold", 0.45);
    declare_parameter("device", "cpu");
    declare_parameter("batch_size", 1);
    declare_parameter("image_topic", "/camera/image");

    model_type_ = get_parameter("model_type").as_string();
    weights_path_ = get_parameter("weights_path").as_string();
    confidence_threshold_ = get_parameter("confidence_threshold").as_double();
    iou_threshold_ = get_parameter("iou_threshold").as_double();
    device_ = get_parameter("device").as_string();
    batch_size_ = get_parameter("batch_size").as_int();
    image_topic_ = get_parameter("image_topic").as_string();

    // Create managers
    event_manager_ = std::make_unique<EventManager>(this);
    log_manager_ = std::make_unique<LogManager>(this);
    health_manager_ = std::make_unique<HealthManager>(this);

    image_manager_ = std::make_unique<ImageManager>(this);
    preprocessing_manager_ = std::make_unique<PreprocessingManager>(this);
    inference_manager_ = std::make_unique<InferenceManager>(this);
    post_processing_manager_ = std::make_unique<PostProcessingManager>(this);

    // Initialize managers
    image_manager_->init(image_topic_);
    inference_manager_->init(model_type_, weights_path_, confidence_threshold_, device_);
    post_processing_manager_->init(confidence_threshold_, iou_threshold_);

    log_manager_->logInfo("Detector Node initialized. Model: " + model_type_);

    // Publishers
    detections_pub_ = create_publisher<messages::msg::DetectionArray>(
        "/targets/detections",
        10);

    // Health reporting timer (1 Hz)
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

    // Fallback/Mock processing timer (30 Hz)
    // If running in mock mode, it can generate detections even without image topics
    if (model_type_ == "mock" || weights_path_.empty())
    {
        process_timer_ = create_wall_timer(
            std::chrono::milliseconds(33), // ~30 Hz
            std::bind(&DetectorNode::processLoop, this));
    }
}

DetectorNode::~DetectorNode()
{
}

void DetectorNode::imageCallback(const sensor_msgs::msg::Image::ConstSharedPtr msg)
{
    (void)msg;
    // Bypassed if we are driven by the processLoop timer in mock mode
    if (model_type_ != "mock" && !weights_path_.empty())
    {
        processLoop();
    }
}

void DetectorNode::processLoop()
{
    std::lock_guard<std::mutex> lock(node_mutex_);

    cv::Mat frame;
    rclcpp::Time stamp = now();
    bool frame_available = image_manager_->getLatestFrame(frame, stamp);

    // In mock mode, we don't strictly need a real image frame to generate projections
    if (model_type_ == "mock" || weights_path_.empty())
    {
        if (!frame_available)
        {
            // Create a blank/dummy frame for mock pipeline representation
            frame = cv::Mat::zeros(480, 640, CV_8UC3);
            stamp = now();
        }
        
        cv::Mat preprocessed;
        preprocessing_manager_->preprocess(frame, preprocessed, 640, 640);

        std::vector<messages::msg::Detection> raw_detections;
        inference_manager_->runInference(preprocessed, stamp, raw_detections);

        auto final_detections = post_processing_manager_->finalizeDetections(raw_detections, stamp);
        detections_pub_->publish(final_detections);

        bool current_detected = !final_detections.detections.empty();
        if (current_detected && !target_detected_)
        {
            target_detected_ = true;
            event_manager_->publishEvent(0, 0, "Target detected by camera");
            log_manager_->logInfo("Target detection event published (Event ID 0)");
        }
        else if (!current_detected && target_detected_)
        {
            target_detected_ = false;
        }
    }
    else if (frame_available)
    {
        // Real model pipeline
        cv::Mat preprocessed;
        preprocessing_manager_->preprocess(frame, preprocessed, 640, 640);

        std::vector<messages::msg::Detection> raw_detections;
        inference_manager_->runInference(preprocessed, stamp, raw_detections);

        auto final_detections = post_processing_manager_->finalizeDetections(raw_detections, stamp);
        detections_pub_->publish(final_detections);

        bool current_detected = !final_detections.detections.empty();
        if (current_detected && !target_detected_)
        {
            target_detected_ = true;
            event_manager_->publishEvent(0, 0, "Target detected by camera");
            log_manager_->logInfo("Target detection event published (Event ID 0)");
        }
        else if (!current_detected && target_detected_)
        {
            target_detected_ = false;
        }
    }
}

} // namespace detector

int main(int argc, char* argv[])
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<detector::DetectorNode>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
