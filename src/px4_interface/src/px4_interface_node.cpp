#include "px4_interface/px4_interface_node.hpp"
#include <cmath>

namespace px4_interface
{

PX4InterfaceNode::PX4InterfaceNode()
: Node("px4_interface_node"),
  command_bridge_(this),
  telemetry_bridge_(this)
{
    declare_parameter("connection_timeout", 5.0);
    declare_parameter("heartbeat_timeout", 1.0);
    declare_parameter("telemetry_rate", 20.0);
    declare_parameter("command_rate", 20.0);
    declare_parameter("use_mock", true); // Default to mock mode since no MAVROS is running

    connection_timeout_ = get_parameter("connection_timeout").as_double();
    heartbeat_timeout_ = get_parameter("heartbeat_timeout").as_double();
    telemetry_rate_ = get_parameter("telemetry_rate").as_double();
    command_rate_ = get_parameter("command_rate").as_double();
    use_mock_ = get_parameter("use_mock").as_bool();

    connection_manager_.init(connection_timeout_, heartbeat_timeout_);

    event_manager_ = std::make_unique<EventManager>(this);
    log_manager_ = std::make_unique<LogManager>(this);
    health_manager_ = std::make_unique<HealthManager>(this);

    // Subscribe to vehicle command topic
    vehicle_command_sub_ = create_subscription<messages::msg::VelocityCommand>(
        "/vehicle/command", 10,
        std::bind(&PX4InterfaceNode::vehicleCommandCallback, this, std::placeholders::_1));

    // Publisher for telemetry state
    telemetry_state_pub_ = create_publisher<px4_interface::msg::TelemetryState>(
        "/telemetry/state", 10);

    if (use_mock_)
    {
        log_manager_->logInfo("PX4 Interface running in MOCK mode (Internal Flight Simulation)");
        // Initialize mock mode armed/mode state
        mode_manager_.setArmed(true);
        mode_manager_.setMode("OFFBOARD");
        connection_manager_.updateHeartbeat(now());
    }
    else
    {
        log_manager_->logInfo("PX4 Interface running in BRIDGE mode (Connecting to MAVROS)");
        
        // Subscriptions to MAVROS topics
        mavros_pose_sub_ = create_subscription<geometry_msgs::msg::PoseStamped>(
            "/mavros/local_position/pose", 10,
            std::bind(&PX4InterfaceNode::mavrosPoseCallback, this, std::placeholders::_1));

        mavros_vel_sub_ = create_subscription<geometry_msgs::msg::TwistStamped>(
            "/mavros/local_position/velocity_local", 10,
            std::bind(&PX4InterfaceNode::mavrosVelCallback, this, std::placeholders::_1));

        mavros_battery_sub_ = create_subscription<sensor_msgs::msg::BatteryState>(
            "/mavros/battery", 10,
            std::bind(&PX4InterfaceNode::mavrosBatteryCallback, this, std::placeholders::_1));

        // Start command timer to publish setpoints to MAVROS
        double command_interval_ms = 1000.0 / command_rate_;
        command_timer_ = create_wall_timer(
            std::chrono::duration<double, std::milli>(command_interval_ms),
            std::bind(&PX4InterfaceNode::commandLoop, this));
    }

    // Telemetry publication timer
    double telemetry_interval_ms = 1000.0 / telemetry_rate_;
    telemetry_timer_ = create_wall_timer(
        std::chrono::duration<double, std::milli>(telemetry_interval_ms),
        std::bind(&PX4InterfaceNode::telemetryLoop, this));

    // Health report timer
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

    last_telemetry_loop_time_ = now();
}

PX4InterfaceNode::~PX4InterfaceNode()
{
}

void PX4InterfaceNode::vehicleCommandCallback(const messages::msg::VelocityCommand::SharedPtr msg)
{
    std::lock_guard<std::mutex> lock(data_mutex_);
    command_bridge_.updateCommand(*msg);
}

void PX4InterfaceNode::mavrosPoseCallback(const geometry_msgs::msg::PoseStamped::SharedPtr msg)
{
    std::lock_guard<std::mutex> lock(data_mutex_);
    
    // Extract heading (yaw) from quaternion
    auto q = msg->pose.orientation;
    double heading = std::atan2(2.0 * (q.w * q.z + q.x * q.y), 1.0 - 2.0 * (q.y * q.y + q.z * q.z));

    // We get velocity from callback. But we can update position, heading, and battery
    px4_interface::msg::TelemetryState current = telemetry_bridge_.getTelemetryState();
    geometry_msgs::msg::Vector3 vel = current.velocity;

    telemetry_bridge_.updateFromTelemetry(
        msg->pose.position, vel, heading, current.battery_percentage, mode_manager_.getMode());

    connection_manager_.updateHeartbeat(now());
}

void PX4InterfaceNode::mavrosVelCallback(const geometry_msgs::msg::TwistStamped::SharedPtr msg)
{
    std::lock_guard<std::mutex> lock(data_mutex_);

    px4_interface::msg::TelemetryState current = telemetry_bridge_.getTelemetryState();
    geometry_msgs::msg::Point pos = current.position;

    telemetry_bridge_.updateFromTelemetry(
        pos, msg->twist.linear, current.heading, current.battery_percentage, mode_manager_.getMode());

    connection_manager_.updateHeartbeat(now());
}

void PX4InterfaceNode::mavrosBatteryCallback(const sensor_msgs::msg::BatteryState::SharedPtr msg)
{
    std::lock_guard<std::mutex> lock(data_mutex_);

    px4_interface::msg::TelemetryState current = telemetry_bridge_.getTelemetryState();
    geometry_msgs::msg::Point pos = current.position;
    geometry_msgs::msg::Vector3 vel = current.velocity;

    telemetry_bridge_.updateFromTelemetry(
        pos, vel, current.heading, msg->percentage, mode_manager_.getMode());

    connection_manager_.updateHeartbeat(now());
}

void PX4InterfaceNode::telemetryLoop()
{
    auto current_time = now();
    double dt = 0.0;
    
    if (!first_telemetry_loop_)
    {
        dt = (current_time - last_telemetry_loop_time_).seconds();
    }
    else
    {
        first_telemetry_loop_ = false;
    }
    last_telemetry_loop_time_ = current_time;

    std::lock_guard<std::mutex> lock(data_mutex_);

    if (use_mock_)
    {
        double cmd_vx = 0.0, cmd_vy = 0.0, cmd_vz = 0.0, cmd_yaw_rate = 0.0;
        command_bridge_.getCommand(cmd_vx, cmd_vy, cmd_vz, cmd_yaw_rate);

        // Update connection manager heartbeat for simulation
        connection_manager_.updateHeartbeat(current_time);

        // Run mock kinematics integrator
        telemetry_bridge_.updateMock(cmd_vx, cmd_vy, cmd_vz, cmd_yaw_rate, dt);
    }
    else
    {
        // For hardware, check connectivity timeout
        if (!connection_manager_.isConnected(current_time))
        {
            RCLCPP_WARN_THROTTLE(get_logger(), *get_clock(), 2000, "Lost connection to MAVROS/PX4!");
        }
    }

    // Publish telemetry state
    auto state_msg = telemetry_bridge_.getTelemetryState();
    telemetry_state_pub_->publish(state_msg);

    // Broadcast TF world -> base_link
    telemetry_bridge_.broadcastTransform();
}

void PX4InterfaceNode::commandLoop()
{
    std::lock_guard<std::mutex> lock(data_mutex_);
    if (!use_mock_ && connection_manager_.isConnected(now()))
    {
        command_bridge_.publishToMavros();
    }
}

} // namespace px4_interface

int main(int argc, char* argv[])
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<px4_interface::PX4InterfaceNode>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
