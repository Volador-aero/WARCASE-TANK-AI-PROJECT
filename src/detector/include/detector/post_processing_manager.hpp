#pragma once

#include <vector>
#include "rclcpp/rclcpp.hpp"
#include "messages/msg/detection.hpp"
#include "messages/msg/detection_array.hpp"

namespace detector
{

class PostProcessingManager
{
public:

    explicit PostProcessingManager(rclcpp::Node* node);

    void init(double confidence_threshold, double iou_threshold);

    messages::msg::DetectionArray finalizeDetections(
        const std::vector<messages::msg::Detection>& detections,
        const rclcpp::Time& stamp);

private:

    rclcpp::Node* node_;

    double confidence_threshold_;

    double iou_threshold_;

    float computeIoU(const messages::msg::Detection& d1, const messages::msg::Detection& d2);
};

} // namespace detector
