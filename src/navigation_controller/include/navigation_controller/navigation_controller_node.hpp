#pragma once

#include <memory>
#include <mutex>

#include "rclcpp/rclcpp.hpp"
#include "tf2_ros/transform_listener.h"
#include "tf2_ros/buffer.h"

#include "messages/msg/velocity_command.hpp"
#include "messages/msg/search_command.hpp"
#include "messages/msg/mission_state.hpp"

#include "navigation_controller/arbitration_manager.hpp"
#include "navigation_controller/priority_manager.hpp"
#include "navigation_controller/safety_manager.hpp"
#include "navigation_controller/command_limiter.hpp"
#include "navigation_controller/event_manager.hpp"
#include "navigation_controller/log_manager.hpp"
#include "navigation_controller/health_manager.hpp"

namespace navigation_controller
{

class NavigationControllerNode : public rclcpp::Node
{
public:

    NavigationControllerNode();
    ~NavigationControllerNode();

private:

    ArbitrationManager arbitration_manager_;

    PriorityManager priority_manager_;

    SafetyManager safety_manager_;

    CommandLimiter command_limiter_;

    std::unique_ptr<EventManager> event_manager_;

    std::unique_ptr<LogManager> log_manager_;

    std::unique_ptr<HealthManager> health_manager_;

    // Subscribers
    rclcpp::Subscription<messages::msg::VelocityCommand>::SharedPtr
        follow_command_sub_;

    rclcpp::Subscription<messages::msg::SearchCommand>::SharedPtr
        search_command_sub_;

    rclcpp::Subscription<messages::msg::VelocityCommand>::SharedPtr
        patrol_command_sub_;

    rclcpp::Subscription<messages::msg::MissionState>::SharedPtr
        mission_state_sub_;

    // Publishers
    rclcpp::Publisher<messages::msg::VelocityCommand>::SharedPtr
        vehicle_command_pub_;

    // Timers
    rclcpp::TimerBase::SharedPtr control_timer_;
    rclcpp::TimerBase::SharedPtr health_timer_;

    // TF Listener
    std::shared_ptr<tf2_ros::Buffer> tf_buffer_;
    std::shared_ptr<tf2_ros::TransformListener> tf_listener_;

    // Parameters
    double max_velocity_;
    double max_acceleration_;
    double max_yaw_rate_;
    double priority_timeout_;

    // State Variables
    std::mutex data_mutex_;
    messages::msg::MissionState mission_state_;
    bool mission_state_received_{false};

    messages::msg::VelocityCommand latest_follow_cmd_;
    rclcpp::Time last_follow_time_{0};

    messages::msg::SearchCommand latest_search_cmd_;
    rclcpp::Time last_search_time_{0};

    messages::msg::VelocityCommand latest_patrol_cmd_;
    rclcpp::Time last_patrol_time_{0};

    messages::msg::VelocityCommand previous_output_cmd_;
    rclcpp::Time last_control_time_{0};
    bool first_control_loop_{true};

    // Callbacks
    void followCommandCallback(const messages::msg::VelocityCommand::SharedPtr msg);
    void searchCommandCallback(const messages::msg::SearchCommand::SharedPtr msg);
    void patrolCommandCallback(const messages::msg::VelocityCommand::SharedPtr msg);
    void missionStateCallback(const messages::msg::MissionState::SharedPtr msg);

    void controlLoop();
};

} // namespace navigation_controller
