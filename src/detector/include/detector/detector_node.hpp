#pragma once

#include <memory>
#include <mutex>
#include "rclcpp/rclcpp.hpp"
#include "sensor_msgs/msg/image.hpp"
#include "messages/msg/detection_array.hpp"

#include "detector/image_manager.hpp"
#include "detector/preprocessing_manager.hpp"
#include "detector/inference_manager.hpp"
#include "detector/post_processing_manager.hpp"
#include "detector/event_manager.hpp"
#include "detector/log_manager.hpp"
#include "detector/health_manager.hpp"

namespace detector
{

class DetectorNode : public rclcpp::Node
{
public:

    DetectorNode();

    ~DetectorNode();

private:

    // Managers
    std::unique_ptr<ImageManager> image_manager_;

    std::unique_ptr<PreprocessingManager> preprocessing_manager_;

    std::unique_ptr<InferenceManager> inference_manager_;

    std::unique_ptr<PostProcessingManager> post_processing_manager_;

    std::unique_ptr<EventManager> event_manager_;

    std::unique_ptr<LogManager> log_manager_;

    std::unique_ptr<HealthManager> health_manager_;

    // Subscribers
    rclcpp::Subscription<sensor_msgs::msg::Image>::SharedPtr
        image_sub_;

    // Publishers
    rclcpp::Publisher<messages::msg::DetectionArray>::SharedPtr
        detections_pub_;

    // Timers
    rclcpp::TimerBase::SharedPtr
        health_timer_;

    rclcpp::TimerBase::SharedPtr
        process_timer_;

    // Parameters
    std::string model_type_;

    std::string weights_path_;

    double confidence_threshold_;

    double iou_threshold_;

    std::string device_;

    int batch_size_;

    std::string image_topic_;

    std::mutex node_mutex_;

    bool target_detected_{false};

    void imageCallback(const sensor_msgs::msg::Image::ConstSharedPtr msg);

    void processLoop();
};

} // namespace detector
