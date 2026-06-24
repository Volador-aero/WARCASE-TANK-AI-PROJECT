#pragma once

#include <memory>
#include <mutex>
#include <string>

#include "rclcpp/rclcpp.hpp"
#include "geometry_msgs/msg/pose_stamped.hpp"
#include "geometry_msgs/msg/twist_stamped.hpp"
#include "sensor_msgs/msg/battery_state.hpp"

#include "messages/msg/velocity_command.hpp"
#include "px4_interface/msg/telemetry_state.hpp"

#include "px4_interface/command_bridge.hpp"
#include "px4_interface/telemetry_bridge.hpp"
#include "px4_interface/mode_manager.hpp"
#include "px4_interface/connection_manager.hpp"
#include "px4_interface/event_manager.hpp"
#include "px4_interface/log_manager.hpp"
#include "px4_interface/health_manager.hpp"

namespace px4_interface
{

class PX4InterfaceNode : public rclcpp::Node
{
public:

    PX4InterfaceNode();
    ~PX4InterfaceNode();

private:

    CommandBridge command_bridge_;

    TelemetryBridge telemetry_bridge_;

    ModeManager mode_manager_;

    ConnectionManager connection_manager_;

    std::unique_ptr<EventManager> event_manager_;

    std::unique_ptr<LogManager> log_manager_;

    std::unique_ptr<HealthManager> health_manager_;

    // Subscribers
    rclcpp::Subscription<messages::msg::VelocityCommand>::SharedPtr
        vehicle_command_sub_;

    // MAVROS Subscribers (active when use_mock is false)
    rclcpp::Subscription<geometry_msgs::msg::PoseStamped>::SharedPtr
        mavros_pose_sub_;

    rclcpp::Subscription<geometry_msgs::msg::TwistStamped>::SharedPtr
        mavros_vel_sub_;

    rclcpp::Subscription<sensor_msgs::msg::BatteryState>::SharedPtr
        mavros_battery_sub_;

    // Publishers
    rclcpp::Publisher<px4_interface::msg::TelemetryState>::SharedPtr
        telemetry_state_pub_;

    // Timers
    rclcpp::TimerBase::SharedPtr telemetry_timer_;

    rclcpp::TimerBase::SharedPtr command_timer_;

    rclcpp::TimerBase::SharedPtr health_timer_;

    // Config Parameters
    double connection_timeout_;

    double heartbeat_timeout_;

    double telemetry_rate_;

    double command_rate_;

    bool use_mock_;

    // State Variables
    std::mutex data_mutex_;

    rclcpp::Time last_telemetry_loop_time_;

    bool first_telemetry_loop_{true};

    // Callbacks
    void vehicleCommandCallback(const messages::msg::VelocityCommand::SharedPtr msg);
    
    // MAVROS Callbacks
    void mavrosPoseCallback(const geometry_msgs::msg::PoseStamped::SharedPtr msg);

    void mavrosVelCallback(const geometry_msgs::msg::TwistStamped::SharedPtr msg);

    void mavrosBatteryCallback(const sensor_msgs::msg::BatteryState::SharedPtr msg);

    void telemetryLoop();

    void commandLoop();
};

} // namespace px4_interface
