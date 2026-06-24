#pragma once

#include <vector>
#include <utility>
#include "rclcpp/rclcpp.hpp"
#include "tracker/tracker.hpp"
#include "messages/msg/detection.hpp"

namespace tracker
{

class AssociationManager
{
public:

    explicit AssociationManager(rclcpp::Node* node);

    void init(double association_threshold);

    void associate(
        const std::vector<Track>& tracks,
        const std::vector<messages::msg::Detection>& detections,
        std::vector<std::pair<size_t, size_t>>& matches,
        std::vector<size_t>& unmatched_tracks,
        std::vector<size_t>& unmatched_detections);

private:

    rclcpp::Node* node_;

    double association_threshold_;

    float computeIoU(float cx1, float cy1, float w1, float h1,
                     float cx2, float cy2, float w2, float h2);

    float computeDistance3D(const geometry_msgs::msg::Point& p1, 
                            const geometry_msgs::msg::Point& p2);
};

} // namespace tracker
