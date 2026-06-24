#pragma once

#include <memory>
#include <mutex>
#include <thread>
#include <atomic>
#include <map>

#include "rclcpp/rclcpp.hpp"
#include "rclcpp_action/rclcpp_action.hpp"

#include "messages/action/follow_target.hpp"
#include "messages/msg/target_history.hpp"
#include "messages/msg/mission_state.hpp"
#include "messages/msg/selected_target.hpp"
#include "messages/msg/velocity_command.hpp"

#include "follow_controller/geometry_manager.hpp"
#include "follow_controller/target_centering_manager.hpp"
#include "follow_controller/velocity_controller.hpp"
#include "follow_controller/yaw_controller.hpp"
#include "follow_controller/event_manager.hpp"
#include "follow_controller/log_manager.hpp"
#include "follow_controller/health_manager.hpp"

namespace follow_controller
{

class FollowControllerNode : public rclcpp::Node
{
public:

    FollowControllerNode();
    ~FollowControllerNode();

private:

    using FollowTarget = messages::action::FollowTarget;

    using GoalHandleFollowTarget =
        rclcpp_action::ServerGoalHandle<FollowTarget>;

    GeometryManager geometry_manager_;

    TargetCenteringManager target_centering_manager_;

    VelocityController velocity_controller_;

    YawController yaw_controller_;

    std::unique_ptr<EventManager> event_manager_;

    std::unique_ptr<LogManager> log_manager_;

    std::unique_ptr<HealthManager> health_manager_;

    // Subscribers
    rclcpp::Subscription<messages::msg::SelectedTarget>::SharedPtr
        selected_target_sub_;

    rclcpp::Subscription<messages::msg::TargetHistory>::SharedPtr
        target_history_sub_;

    rclcpp::Subscription<messages::msg::MissionState>::SharedPtr
        mission_state_sub_;

    // Publishers
    rclcpp::Publisher<messages::msg::VelocityCommand>::SharedPtr
        follow_command_pub_;

    // Action Server
    rclcpp_action::Server<FollowTarget>::SharedPtr
        follow_target_server_;

    // Timers
    rclcpp::TimerBase::SharedPtr
        health_timer_;

    // Parameters
    double kp_;
    double ki_;
    double kd_;
    double max_velocity_;
    double max_yaw_rate_;
    double desired_altitude_;

    // Thread management
    std::thread follow_thread_;
    std::atomic<bool> follow_active_{false};

    // State
    std::mutex state_mutex_;
    uint32_t current_selected_target_id_{0};
    bool target_selected_valid_{false};
    std::map<uint32_t, messages::msg::TargetHistory> target_histories_;

    void selectedTargetCallback(
        const messages::msg::SelectedTarget::SharedPtr msg);

    void targetHistoryCallback(
        const messages::msg::TargetHistory::SharedPtr msg);

    void missionStateCallback(
        const messages::msg::MissionState::SharedPtr msg);

    rclcpp_action::GoalResponse handleGoal(
        const rclcpp_action::GoalUUID & uuid,
        std::shared_ptr<const FollowTarget::Goal> goal);

    rclcpp_action::CancelResponse handleCancel(
        const std::shared_ptr<GoalHandleFollowTarget> goal_handle);

    void handleAccepted(
        const std::shared_ptr<GoalHandleFollowTarget> goal_handle);

    void execute(
        const std::shared_ptr<GoalHandleFollowTarget> goal_handle);

    void followThreadFunc(
        const std::shared_ptr<GoalHandleFollowTarget> goal_handle);
};

} // namespace follow_controller
