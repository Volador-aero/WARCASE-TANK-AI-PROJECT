#include "detector/health_manager.hpp"

namespace detector
{

HealthManager::HealthManager(rclcpp::Node* node)
: node_(node),
  sequence_number_(0)
{
    health_publisher_ =
        node->create_publisher<messages::msg::HealthStatus>(
            "/health/detector",
            10);

    heartbeat_publisher_ =
        node->create_publisher<messages::msg::Heartbeat>(
            "/heartbeat/detector",
            10);
}

void HealthManager::publishHealth()
{
    messages::msg::HealthStatus msg;
    msg.header.stamp = node_->now();
    msg.interface_version = 1;
    msg.node_name = "detector";
    msg.alive = true;
    msg.fps = 30.0; // Mock detector runs at 30 FPS
    msg.latency_ms = 5.0; // Minimal latency
    msg.cpu_usage = 0.0;
    msg.memory_usage = 0.0;
    msg.error_count = 0;
    health_publisher_->publish(msg);
}

void HealthManager::publishHeartbeat()
{
    messages::msg::Heartbeat msg;
    msg.header.stamp = node_->now();
    msg.interface_version = 1;
    msg.node_name = "detector";
    msg.sequence_number = sequence_number_++;
    heartbeat_publisher_->publish(msg);
}

} // namespace detector
