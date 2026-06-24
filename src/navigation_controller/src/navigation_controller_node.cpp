#include "navigation_controller/navigation_controller_node.hpp"
#include <cmath>

namespace navigation_controller
{

NavigationControllerNode::NavigationControllerNode()
: Node("navigation_controller_node")
{
    declare_parameter("max_velocity", 5.0);
    declare_parameter("max_acceleration", 2.0);
    declare_parameter("max_yaw_rate", 1.0);
    declare_parameter("priority_timeout", 1.0);

    max_velocity_ = get_parameter("max_velocity").as_double();
    max_acceleration_ = get_parameter("max_acceleration").as_double();
    max_yaw_rate_ = get_parameter("max_yaw_rate").as_double();
    priority_timeout_ = get_parameter("priority_timeout").as_double();

    command_limiter_.init(max_velocity_, max_acceleration_, max_yaw_rate_);
    priority_manager_.init(priority_timeout_);

    event_manager_ = std::make_unique<EventManager>(this);
    log_manager_ = std::make_unique<LogManager>(this);
    health_manager_ = std::make_unique<HealthManager>(this);

    tf_buffer_ = std::make_shared<tf2_ros::Buffer>(get_clock());
    tf_listener_ = std::make_shared<tf2_ros::TransformListener>(*tf_buffer_);

    // Subscriptions
    follow_command_sub_ = create_subscription<messages::msg::VelocityCommand>(
        "/control/follow_command", 10,
        std::bind(&NavigationControllerNode::followCommandCallback, this, std::placeholders::_1));

    search_command_sub_ = create_subscription<messages::msg::SearchCommand>(
        "/control/search_command", 10,
        std::bind(&NavigationControllerNode::searchCommandCallback, this, std::placeholders::_1));

    patrol_command_sub_ = create_subscription<messages::msg::VelocityCommand>(
        "/patrol/command", 10,
        std::bind(&NavigationControllerNode::patrolCommandCallback, this, std::placeholders::_1));

    mission_state_sub_ = create_subscription<messages::msg::MissionState>(
        "/mission/state", 10,
        std::bind(&NavigationControllerNode::missionStateCallback, this, std::placeholders::_1));

    // Publishers
    vehicle_command_pub_ = create_publisher<messages::msg::VelocityCommand>(
        "/vehicle/command", 10);

    // Timers
    control_timer_ = create_wall_timer(
        std::chrono::milliseconds(50), // 20 Hz
        std::bind(&NavigationControllerNode::controlLoop, this));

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

    log_manager_->logInfo("Navigation Controller Node Initialized");
}

NavigationControllerNode::~NavigationControllerNode()
{
}

void NavigationControllerNode::followCommandCallback(const messages::msg::VelocityCommand::SharedPtr msg)
{
    std::lock_guard<std::mutex> lock(data_mutex_);
    latest_follow_cmd_ = *msg;
    last_follow_time_ = now();
}

void NavigationControllerNode::searchCommandCallback(const messages::msg::SearchCommand::SharedPtr msg)
{
    std::lock_guard<std::mutex> lock(data_mutex_);
    latest_search_cmd_ = *msg;
    last_search_time_ = now();
}

void NavigationControllerNode::patrolCommandCallback(const messages::msg::VelocityCommand::SharedPtr msg)
{
    std::lock_guard<std::mutex> lock(data_mutex_);
    latest_patrol_cmd_ = *msg;
    last_patrol_time_ = now();
}

void NavigationControllerNode::missionStateCallback(const messages::msg::MissionState::SharedPtr msg)
{
    std::lock_guard<std::mutex> lock(data_mutex_);
    mission_state_ = *msg;
    mission_state_received_ = true;
}

void NavigationControllerNode::controlLoop()
{
    auto current_time = now();
    messages::msg::MissionState active_state;
    bool has_state = false;

    messages::msg::VelocityCommand follow_cmd;
    messages::msg::SearchCommand search_cmd;
    messages::msg::VelocityCommand patrol_cmd;
    
    rclcpp::Time follow_time{0};
    rclcpp::Time search_time{0};
    rclcpp::Time patrol_time{0};

    {
        std::lock_guard<std::mutex> lock(data_mutex_);
        active_state = mission_state_;
        has_state = mission_state_received_;
        follow_cmd = latest_follow_cmd_;
        search_cmd = latest_search_cmd_;
        patrol_cmd = latest_patrol_cmd_;
        follow_time = last_follow_time_;
        search_time = last_search_time_;
        patrol_time = last_patrol_time_;
    }

    messages::msg::VelocityCommand resolved_cmd;
    resolved_cmd.header.stamp = current_time;
    resolved_cmd.header.frame_id = "base_link";
    resolved_cmd.interface_version = 1;

    bool command_ok = false;

    if (has_state)
    {
        // Check for timeouts based on state
        uint32_t current_state = active_state.current_state;
        bool timed_out = false;

        if (current_state == 0 || current_state == 7) // PATROL / RETURN_TO_PATROL
        {
            timed_out = priority_manager_.hasCommandTimedOut(current_time, patrol_time);
            if (timed_out) resolved_cmd = patrol_cmd; // keep structure but values will be limited/sanitized
        }
        else if (current_state == 3) // FOLLOW
        {
            timed_out = priority_manager_.hasCommandTimedOut(current_time, follow_time);
            if (timed_out) resolved_cmd = follow_cmd;
        }
        else if (current_state == 5) // SEARCH
        {
            timed_out = priority_manager_.hasCommandTimedOut(current_time, search_time);
        }

        if (timed_out)
        {
            RCLCPP_WARN_THROTTLE(get_logger(), *get_clock(), 2000, 
                                 "Active command source timed out in state %d! Commanding hover.", current_state);
            // Default to zero command
            resolved_cmd = messages::msg::VelocityCommand();
            command_ok = true;
        }
        else
        {
            // Lookup drone pose via TF for search command translation
            double drone_x = 0.0, drone_y = 0.0, drone_z = 0.0, drone_yaw = 0.0;
            try
            {
                if (tf_buffer_->canTransform("world", "base_link", tf2::TimePointZero, tf2::durationFromSec(0.01)))
                {
                    auto t = tf_buffer_->lookupTransform("world", "base_link", tf2::TimePointZero);
                    drone_x = t.transform.translation.x;
                    drone_y = t.transform.translation.y;
                    drone_z = t.transform.translation.z;

                    auto q = t.transform.rotation;
                    drone_yaw = std::atan2(2.0 * (q.w * q.z + q.x * q.y), 1.0 - 2.0 * (q.y * q.y + q.z * q.z));
                }
            }
            catch (const tf2::TransformException& ex)
            {
                // TF lookup failed
                if (current_state == 5) // Position translation requires TF
                {
                    RCLCPP_WARN_THROTTLE(get_logger(), *get_clock(), 2000, 
                                         "TF lookup failed in SEARCH state: %s. Hovering...", ex.what());
                }
            }

            command_ok = arbitration_manager_.resolveCommand(
                active_state, patrol_cmd, follow_cmd, search_cmd,
                drone_x, drone_y, drone_z, drone_yaw, resolved_cmd);
        }
    }

    // Fallback: if no state, or resolveCommand returned false, use safe zero command
    if (!command_ok)
    {
        resolved_cmd = messages::msg::VelocityCommand();
        resolved_cmd.header.stamp = current_time;
        resolved_cmd.header.frame_id = "base_link";
        resolved_cmd.interface_version = 1;
    }

    // Safety check (NaN, infinity validation)
    messages::msg::VelocityCommand sanitized_cmd;
    safety_manager_.validateCommand(resolved_cmd, sanitized_cmd);

    // Limit velocities & accelerations
    double dt = 0.0;
    if (!first_control_loop_)
    {
        dt = (current_time - last_control_time_).seconds();
    }
    else
    {
        first_control_loop_ = false;
    }
    last_control_time_ = current_time;

    messages::msg::VelocityCommand limited_cmd = command_limiter_.limit(sanitized_cmd, previous_output_cmd_, dt);
    
    // Set timestamp and publish
    limited_cmd.header.stamp = current_time;
    vehicle_command_pub_->publish(limited_cmd);

    // Save previous command for rate limiting
    previous_output_cmd_ = limited_cmd;
}

} // namespace navigation_controller

int main(int argc, char* argv[])
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<navigation_controller::NavigationControllerNode>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
