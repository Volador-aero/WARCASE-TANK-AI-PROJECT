#include "follow_controller/follow_controller_node.hpp"
#include <cmath>

namespace follow_controller
{

FollowControllerNode::FollowControllerNode()
: Node("follow_controller_node"),
  geometry_manager_(this)
{
    declare_parameter("kp", 0.5);
    declare_parameter("ki", 0.0);
    declare_parameter("kd", 0.1);
    declare_parameter("max_velocity", 5.0);
    declare_parameter("max_yaw_rate", 1.0);
    declare_parameter("desired_altitude", 10.0);

    kp_ = get_parameter("kp").as_double();
    ki_ = get_parameter("ki").as_double();
    kd_ = get_parameter("kd").as_double();
    max_velocity_ = get_parameter("max_velocity").as_double();
    max_yaw_rate_ = get_parameter("max_yaw_rate").as_double();
    desired_altitude_ = get_parameter("desired_altitude").as_double();

    event_manager_ = std::make_unique<EventManager>(this);
    log_manager_ = std::make_unique<LogManager>(this);
    health_manager_ = std::make_unique<HealthManager>(this);

    velocity_controller_.init(kp_, ki_, kd_);
    yaw_controller_.init(kp_, ki_, kd_);

    selected_target_sub_ = create_subscription<messages::msg::SelectedTarget>(
        "/operator/selected_target", 10,
        std::bind(&FollowControllerNode::selectedTargetCallback, this, std::placeholders::_1));

    target_history_sub_ = create_subscription<messages::msg::TargetHistory>(
        "/targets/history", 10,
        std::bind(&FollowControllerNode::targetHistoryCallback, this, std::placeholders::_1));

    mission_state_sub_ = create_subscription<messages::msg::MissionState>(
        "/mission/state", 10,
        std::bind(&FollowControllerNode::missionStateCallback, this, std::placeholders::_1));

    follow_command_pub_ = create_publisher<messages::msg::VelocityCommand>(
        "/control/follow_command", 10);

    follow_target_server_ = rclcpp_action::create_server<FollowTarget>(
        this,
        "follow_target",
        std::bind(&FollowControllerNode::handleGoal, this, std::placeholders::_1, std::placeholders::_2),
        std::bind(&FollowControllerNode::handleCancel, this, std::placeholders::_1),
        std::bind(&FollowControllerNode::handleAccepted, this, std::placeholders::_1));

    health_timer_ = create_wall_timer(
        std::chrono::seconds(1),
        [this]()
        {
            if (health_manager_)
            {
                health_manager_->publishHealth();
                health_manager_->publishHeartbeat();
            }
        });
}

FollowControllerNode::~FollowControllerNode()
{
    follow_active_ = false;
    if (follow_thread_.joinable())
    {
        follow_thread_.join();
    }
}

void FollowControllerNode::selectedTargetCallback(
    const messages::msg::SelectedTarget::SharedPtr msg)
{
    std::lock_guard<std::mutex> lock(state_mutex_);
    if (msg->valid)
    {
        current_selected_target_id_ = msg->target_id;
        target_selected_valid_ = true;
    }
    else
    {
        target_selected_valid_ = false;
    }
}

void FollowControllerNode::targetHistoryCallback(
    const messages::msg::TargetHistory::SharedPtr msg)
{
    std::lock_guard<std::mutex> lock(state_mutex_);
    target_histories_[msg->target_id] = *msg;
}

void FollowControllerNode::missionStateCallback(
    const messages::msg::MissionState::SharedPtr msg)
{
    (void)msg;
}

rclcpp_action::GoalResponse FollowControllerNode::handleGoal(
    const rclcpp_action::GoalUUID & uuid,
    std::shared_ptr<const FollowTarget::Goal> goal)
{
    (void)uuid;
    (void)goal;
    RCLCPP_INFO(get_logger(), "Follow goal received");
    return rclcpp_action::GoalResponse::ACCEPT_AND_EXECUTE;
}

rclcpp_action::CancelResponse FollowControllerNode::handleCancel(
    const std::shared_ptr<GoalHandleFollowTarget> goal_handle)
{
    (void)goal_handle;
    RCLCPP_INFO(get_logger(), "Follow goal cancelled");
    return rclcpp_action::CancelResponse::ACCEPT;
}

void FollowControllerNode::handleAccepted(
    const std::shared_ptr<GoalHandleFollowTarget> goal_handle)
{
    execute(goal_handle);
}

void FollowControllerNode::execute(
    const std::shared_ptr<GoalHandleFollowTarget> goal_handle)
{
    if (follow_active_)
    {
        follow_active_ = false;
        if (follow_thread_.joinable())
        {
            follow_thread_.join();
        }
    }

    follow_active_ = true;
    follow_thread_ = std::thread(&FollowControllerNode::followThreadFunc, this, goal_handle);
}

void FollowControllerNode::followThreadFunc(
    const std::shared_ptr<GoalHandleFollowTarget> goal_handle)
{
    auto goal = goal_handle->get_goal();
    uint32_t target_id = goal->target_id;
    double desired_dist = goal->desired_distance > 0.0f ? goal->desired_distance : desired_altitude_;

    log_manager_->logInfo("Target follow started for target: " + std::to_string(target_id));

    velocity_controller_.reset();
    yaw_controller_.reset();

    rclcpp::Rate rate(10.0); // 10 Hz
    auto last_time = now();

    while (rclcpp::ok() && follow_active_)
    {
        if (goal_handle->is_canceling())
        {
            auto result = std::make_shared<FollowTarget::Result>();
            result->success = false;
            result->reason = "Goal cancelled";
            goal_handle->canceled(result);
            log_manager_->logInfo("Follow cancelled for target " + std::to_string(target_id));
            follow_active_ = false;
            return;
        }

        // Get target history
        messages::msg::TargetHistory history;
        bool has_history = false;
        {
            std::lock_guard<std::mutex> lock(state_mutex_);
            auto it = target_histories_.find(target_id);
            if (it != target_histories_.end())
            {
                history = it->second;
                has_history = true;
            }
        }

        // Check if target is lost
        bool target_lost = false;
        std::string fail_reason = "";
        if (!has_history)
        {
            target_lost = true;
            fail_reason = "No target history available";
        }
        else if (history.terminated)
        {
            target_lost = true;
            fail_reason = "Target track terminated in database";
        }
        else if (history.history.empty())
        {
            target_lost = true;
            fail_reason = "Target history is empty";
        }
        else
        {
            // Timeout check: if latest tracking update is older than 2.0s
            double age = (now() - history.history.back().header.stamp).seconds();
            if (age > 2.0)
            {
                target_lost = true;
                fail_reason = "Target update timed out (age = " + std::to_string(age) + "s)";
            }
        }

        if (target_lost)
        {
            // Publish TARGET_LOST event (Event ID 3)
            event_manager_->publishEvent(3, target_id, "Target tracking lost: " + fail_reason);
            log_manager_->logWarning("Follow failed: " + fail_reason);

            auto result = std::make_shared<FollowTarget::Result>();
            result->success = false;
            result->reason = fail_reason;
            goal_handle->succeed(result); // Complete goal with success=false
            follow_active_ = false;
            return;
        }

        const auto& latest_target = history.history.back();

        // Transform target coordinates from world to base_link
        geometry_msgs::msg::Point relative_target;
        bool transformed = geometry_manager_.transformPointToBody(latest_target.position, relative_target);

        auto current_time = now();
        double dt = (current_time - last_time).seconds();
        last_time = current_time;

        if (transformed)
        {
            double err_x = 0.0, err_y = 0.0, err_z = 0.0;
            double current_dist = 0.0, tracking_err = 0.0;

            target_centering_manager_.computeTrackingErrors(
                relative_target, desired_dist, err_x, err_y, err_z, current_dist, tracking_err);

            double cmd_vx = 0.0, cmd_vy = 0.0, cmd_vz = 0.0;
            velocity_controller_.compute(err_x, err_y, err_z, dt, cmd_vx, cmd_vy, cmd_vz);

            // Compute yaw command to align heading to face target
            double yaw_error = std::atan2(relative_target.y, relative_target.x);
            // Disable yaw alignment if target is very close horizontally to avoid spin oscillations
            if (tracking_err < 0.5)
            {
                yaw_error = 0.0;
            }
            double cmd_yaw_rate = yaw_controller_.compute(yaw_error, dt);

            // Apply limits
            double speed = std::sqrt(cmd_vx * cmd_vx + cmd_vy * cmd_vy + cmd_vz * cmd_vz);
            if (speed > max_velocity_)
            {
                cmd_vx = cmd_vx * (max_velocity_ / speed);
                cmd_vy = cmd_vy * (max_velocity_ / speed);
                cmd_vz = cmd_vz * (max_velocity_ / speed);
            }
            cmd_yaw_rate = std::clamp(cmd_yaw_rate, -max_yaw_rate_, max_yaw_rate_);

            // Publish VelocityCommand
            messages::msg::VelocityCommand vel_cmd;
            vel_cmd.header.stamp = now();
            vel_cmd.header.frame_id = "base_link";
            vel_cmd.interface_version = 1;
            vel_cmd.linear_x = cmd_vx;
            vel_cmd.linear_y = cmd_vy;
            vel_cmd.linear_z = cmd_vz;
            vel_cmd.angular_roll = 0.0;
            vel_cmd.angular_pitch = 0.0;
            vel_cmd.angular_yaw = cmd_yaw_rate;
            follow_command_pub_->publish(vel_cmd);

            // Publish feedback
            auto feedback = std::make_shared<FollowTarget::Feedback>();
            feedback->current_distance = current_dist;
            feedback->target_speed = std::sqrt(latest_target.velocity.x * latest_target.velocity.x +
                                              latest_target.velocity.y * latest_target.velocity.y +
                                              latest_target.velocity.z * latest_target.velocity.z);
            feedback->tracking_error = tracking_err;
            goal_handle->publish_feedback(feedback);
        }
        else
        {
            // If transform fails, command zero velocity (hover) for safety
            messages::msg::VelocityCommand vel_cmd;
            vel_cmd.header.stamp = now();
            vel_cmd.header.frame_id = "base_link";
            vel_cmd.interface_version = 1;
            follow_command_pub_->publish(vel_cmd);
            RCLCPP_WARN_THROTTLE(get_logger(), *get_clock(), 1000, "TF unavailable, hovering...");
        }

        rate.sleep();
    }
}

} // namespace follow_controller

int main(int argc, char* argv[])
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<follow_controller::FollowControllerNode>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
