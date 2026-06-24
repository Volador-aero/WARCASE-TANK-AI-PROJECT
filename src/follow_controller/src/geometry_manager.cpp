#include "follow_controller/geometry_manager.hpp"
#include "tf2_geometry_msgs/tf2_geometry_msgs.hpp"

namespace follow_controller
{

GeometryManager::GeometryManager(rclcpp::Node* node)
: node_(node)
{
    tf_buffer_ = std::make_shared<tf2_ros::Buffer>(node_->get_clock());
    tf_listener_ = std::make_shared<tf2_ros::TransformListener>(*tf_buffer_);
}

bool GeometryManager::transformPointToBody(
    const geometry_msgs::msg::Point& world_point,
    geometry_msgs::msg::Point& body_point)
{
    geometry_msgs::msg::PointStamped stamped_world;
    // Use rclcpp::Time(0) to get latest available transform to avoid synchronization errors
    stamped_world.header.stamp = rclcpp::Time(0);
    stamped_world.header.frame_id = "world";
    stamped_world.point = world_point;

    geometry_msgs::msg::PointStamped stamped_body;
    try
    {
        if (tf_buffer_->canTransform("base_link", "world", tf2::TimePointZero, tf2::durationFromSec(0.05)))
        {
            stamped_body = tf_buffer_->transform(stamped_world, "base_link");
            body_point = stamped_body.point;
            return true;
        }
    }
    catch (const tf2::TransformException& ex)
    {
        // Don't spam warnings since TF might take a moment to initialize at startup
        RCLCPP_DEBUG(node_->get_logger(), "Failed to transform point: %s", ex.what());
    }

    return false;
}

} // namespace follow_controller
