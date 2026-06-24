#include "tracker/velocity_estimator.hpp"
#include <cmath>

namespace tracker
{

VelocityEstimator::VelocityEstimator(rclcpp::Node* node)
: node_(node),
  velocity_window_(5)
{
}

void VelocityEstimator::init(int velocity_window)
{
    velocity_window_ = velocity_window;
}

geometry_msgs::msg::Vector3 VelocityEstimator::estimateVelocity(
    const std::vector<geometry_msgs::msg::Point>& positions,
    const std::vector<rclcpp::Time>& timestamps,
    const geometry_msgs::msg::Vector3& instant_velocity)
{
    geometry_msgs::msg::Vector3 vel = instant_velocity;

    if (positions.size() >= 2 && timestamps.size() >= 2)
    {
        double total_dt = (timestamps.back() - timestamps.front()).seconds();
        if (total_dt > 0.001)
        {
            vel.x = (positions.back().x - positions.front().x) / total_dt;
            vel.y = (positions.back().y - positions.front().y) / total_dt;
            vel.z = (positions.back().z - positions.front().z) / total_dt;
        }
    }
    
    return vel;
}

} // namespace tracker
