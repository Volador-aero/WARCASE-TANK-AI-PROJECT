#pragma once

#include <vector>
#include "rclcpp/rclcpp.hpp"
#include "geometry_msgs/msg/point.hpp"
#include "geometry_msgs/msg/vector3.hpp"

namespace tracker
{

class VelocityEstimator
{
public:

    explicit VelocityEstimator(rclcpp::Node* node);

    void init(int velocity_window);

    geometry_msgs::msg::Vector3 estimateVelocity(
        const std::vector<geometry_msgs::msg::Point>& positions,
        const std::vector<rclcpp::Time>& timestamps,
        const geometry_msgs::msg::Vector3& instant_velocity);

private:

    rclcpp::Node* node_;

    int velocity_window_;
};

} // namespace tracker
