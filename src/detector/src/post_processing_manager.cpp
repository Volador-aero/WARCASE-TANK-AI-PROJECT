#include "detector/post_processing_manager.hpp"
#include <algorithm>

namespace detector
{

PostProcessingManager::PostProcessingManager(rclcpp::Node* node)
: node_(node),
  confidence_threshold_(0.25),
  iou_threshold_(0.45)
{
}

void PostProcessingManager::init(double confidence_threshold, double iou_threshold)
{
    confidence_threshold_ = confidence_threshold;
    iou_threshold_ = iou_threshold;
}

float PostProcessingManager::computeIoU(const messages::msg::Detection& d1, const messages::msg::Detection& d2)
{
    float min_x1 = d1.bbox_center_x - d1.bbox_width / 2.0f;
    float max_x1 = d1.bbox_center_x + d1.bbox_width / 2.0f;
    float min_y1 = d1.bbox_center_y - d1.bbox_height / 2.0f;
    float max_y1 = d1.bbox_center_y + d1.bbox_height / 2.0f;

    float min_x2 = d2.bbox_center_x - d2.bbox_width / 2.0f;
    float max_x2 = d2.bbox_center_x + d2.bbox_width / 2.0f;
    float min_y2 = d2.bbox_center_y - d2.bbox_height / 2.0f;
    float max_y2 = d2.bbox_center_y + d2.bbox_height / 2.0f;

    float inter_w = std::max(0.0f, std::min(max_x1, max_x2) - std::max(min_x1, min_x2));
    float inter_h = std::max(0.0f, std::min(max_y1, max_y2) - std::max(min_y1, min_y2));
    float inter_area = inter_w * inter_h;

    float area1 = d1.bbox_width * d1.bbox_height;
    float area2 = d2.bbox_width * d2.bbox_height;
    float union_area = area1 + area2 - inter_area;

    if (union_area <= 0.0f) return 0.0f;
    return inter_area / union_area;
}

messages::msg::DetectionArray PostProcessingManager::finalizeDetections(
    const std::vector<messages::msg::Detection>& detections,
    const rclcpp::Time& stamp)
{
    messages::msg::DetectionArray array;
    array.header.stamp = stamp;
    array.header.frame_id = "camera_color_optical_frame";
    array.interface_version = 1;

    // 1. Filter by confidence threshold
    std::vector<messages::msg::Detection> filtered;
    for (const auto& det : detections)
    {
        if (det.confidence >= confidence_threshold_)
        {
            filtered.push_back(det);
        }
    }

    // 2. Sort by confidence descending
    std::sort(filtered.begin(), filtered.end(),
              [](const messages::msg::Detection& a, const messages::msg::Detection& b) {
                  return a.confidence > b.confidence;
              });

    // 3. Perform Non-Maximum Suppression (NMS)
    std::vector<bool> keep(filtered.size(), true);
    for (size_t i = 0; i < filtered.size(); ++i)
    {
        if (!keep[i]) continue;
        for (size_t j = i + 1; j < filtered.size(); ++j)
        {
            if (!keep[j]) continue;
            
            // Apply NMS only to boxes of the same class
            if (filtered[i].class_id == filtered[j].class_id)
            {
                float iou = computeIoU(filtered[i], filtered[j]);
                if (iou > iou_threshold_)
                {
                    keep[j] = false;
                }
            }
        }
    }

    // 4. Fill output array
    for (size_t i = 0; i < filtered.size(); ++i)
    {
        if (keep[i])
        {
            array.detections.push_back(filtered[i]);
        }
    }

    return array;
}

} // namespace detector
