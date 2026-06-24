#include "tracker/detection_manager.hpp"

namespace tracker
{

DetectionManager::DetectionManager(rclcpp::Node* node)
: node_(node)
{
}

std::vector<messages::msg::Detection> DetectionManager::processDetections(
    const messages::msg::DetectionArray::ConstSharedPtr& msg)
{
    std::vector<messages::msg::Detection> processed;
    if (!msg) return processed;

    for (const auto& det : msg->detections)
    {
        // We can do simple sanity checks here (e.g. positive width/height, valid coordinates)
        if (det.bbox_width >= 0.0f && det.bbox_height >= 0.0f)
        {
            processed.push_back(det);
        }
    }
    return processed;
}

} // namespace tracker
