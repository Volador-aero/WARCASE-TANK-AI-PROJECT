#include "detector/inference_manager.hpp"
#include <cmath>
#include <random>
#include <chrono>

namespace detector
{

InferenceManager::InferenceManager(rclcpp::Node* node)
: node_(node),
  confidence_threshold_(0.25),
  has_telemetry_(false)
{
    // Initialize standard mock targets
    // Target 1: Stationary target (starts at 2.0, 2.0, 0.0)
    SimulatedTarget t1;
    t1.id = 1;
    t1.class_id = 0;
    t1.class_name = "uav_target";
    t1.x = 2.0;
    t1.y = 2.0;
    t1.z = 0.0;
    t1.vx = 0.0;
    t1.vy = 0.0;
    t1.vz = 0.0;
    sim_targets_.push_back(t1);

    // Target 2: Slowly moving target (starts at 4.0, -2.0, 0.0, moves in circle)
    SimulatedTarget t2;
    t2.id = 2;
    t2.class_id = 0;
    t2.class_name = "uav_target";
    t2.x = 4.0;
    t2.y = -2.0;
    t2.z = 0.0;
    t2.vx = 0.0;
    t2.vy = 0.0;
    t2.vz = 0.0;
    sim_targets_.push_back(t2);

    last_sim_update_time_ = node_->now();
}

void InferenceManager::init(const std::string& model_type,
                            const std::string& weights_path,
                            double confidence_threshold,
                            const std::string& device)
{
    model_type_ = model_type;
    weights_path_ = weights_path;
    confidence_threshold_ = confidence_threshold;
    device_ = device;

    // Subscribe to vehicle telemetry to perform mock projections
    telemetry_sub_ = node_->create_subscription<px4_interface::msg::TelemetryState>(
        "/telemetry/state",
        10,
        std::bind(&InferenceManager::telemetryCallback, this, std::placeholders::_1));

    RCLCPP_INFO(node_->get_logger(), "InferenceManager initialized. Model: %s, Device: %s", 
                model_type_.c_str(), device_.c_str());
}

void InferenceManager::telemetryCallback(const px4_interface::msg::TelemetryState::ConstSharedPtr msg)
{
    std::lock_guard<std::mutex> lock(telemetry_mutex_);
    latest_telemetry_ = *msg;
    has_telemetry_ = true;
}

void InferenceManager::updateSimulatedTargets(const rclcpp::Time& stamp)
{
    double dt = (stamp - last_sim_update_time_).seconds();
    if (dt <= 0.0) return;
    last_sim_update_time_ = stamp;

    // Update target 2: circular path around (20, -10) with radius 5.0
    // Period = 30 seconds -> omega = 2 * pi / 30
    static double angle = 0.0;
    angle += (2.0 * M_PI / 30.0) * dt;
    if (angle > 2.0 * M_PI) angle -= 2.0 * M_PI;

    sim_targets_[1].x = 4.0 + 2.0 * std::cos(angle);
    sim_targets_[1].y = -2.0 + 2.0 * std::sin(angle);
    sim_targets_[1].vx = -2.0 * (2.0 * M_PI / 30.0) * std::sin(angle);
    sim_targets_[1].vy = 2.0 * (2.0 * M_PI / 30.0) * std::cos(angle);
}

void InferenceManager::runInference(const cv::Mat& frame, 
                                    const rclcpp::Time& stamp,
                                    std::vector<messages::msg::Detection>& detections)
{
    (void)frame; // Standalone image is bypassed in mock mode

    // Always update simulated targets position in time
    updateSimulatedTargets(stamp);

    if (model_type_ == "mock" || weights_path_.empty())
    {
        projectMockTargets(stamp, detections);
    }
    else
    {
        // Future actual ONNX or TensorRT implementation
        RCLCPP_WARN_ONCE(node_->get_logger(), "Real model inference requested but falling back to mock projection.");
        projectMockTargets(stamp, detections);
    }
}

void InferenceManager::projectMockTargets(const rclcpp::Time& stamp, 
                                         std::vector<messages::msg::Detection>& detections)
{
    std::lock_guard<std::mutex> lock(telemetry_mutex_);
    if (!has_telemetry_)
    {
        RCLCPP_WARN_THROTTLE(node_->get_logger(), *node_->get_clock(), 5000, 
                             "Cannot project targets: No telemetry from px4_interface yet.");
        return;
    }

    double uav_x = latest_telemetry_.position.x;
    double uav_y = latest_telemetry_.position.y;
    double uav_z = latest_telemetry_.position.z;
    double uav_yaw = latest_telemetry_.heading;

    // Camera intrinsics parameters
    const double image_w = 640.0;
    const double image_h = 480.0;
    const double f = 500.0; // Focal length in pixels
    const double cx = image_w / 2.0;
    const double cy = image_h / 2.0;

    // Seed for simulated sensor noise
    unsigned seed = std::chrono::system_clock::now().time_since_epoch().count();
    std::default_random_engine generator(seed);
    std::normal_distribution<double> pixel_noise(0.0, 1.5); // 1.5 pixel standard deviation noise
    std::normal_distribution<double> position_noise(0.0, 0.05); // 5cm position noise
    std::uniform_real_distribution<double> conf_noise(0.8, 0.95);

    for (const auto& target : sim_targets_)
    {
        // 1. Compute relative coordinates in world frame
        double dx = target.x - uav_x;
        double dy = target.y - uav_y;
        double dz = target.z - uav_z; // Z is altitude (up is positive)

        // 2. Rotate to body frame (body x is forward, body y is right, body z is up)
        double body_x = dx * std::cos(-uav_yaw) - dy * std::sin(-uav_yaw);
        double body_y = dx * std::sin(-uav_yaw) + dy * std::cos(-uav_yaw);
        double body_z = dz; // Relative height of drone above ground

        // Altitude h is drone relative height (drone is above ground)
        double h = -body_z; // h > 0 when drone is flying above target

        if (h < 1.0)
        {
            // Drone is on the ground or too low, target invisible
            continue;
        }

        // 3. Project to downward pointing camera
        // Camera frame coordinates:
        // cam_x = body_y (right)
        // cam_y = -body_x (backward/down on image)
        // cam_z = h (down)
        double cam_x = body_y;
        double cam_y = -body_x;

        // Pinhole camera projection:
        double u_proj = cx + (cam_x / h) * f;
        double v_proj = cy + (cam_y / h) * f;

        // Apply noise to bounding box centers
        double u = u_proj + pixel_noise(generator);
        double v = v_proj + pixel_noise(generator);

        // Check if projected point is inside the sensor field of view
        if (u >= 0.0 && u <= image_w && v >= 0.0 && v <= image_h)
        {
            // Calculate pixel size of target (physical size ~ 1.5 meters)
            double physical_size = 1.5;
            double bbox_w_proj = (physical_size / h) * f;
            double bbox_h_proj = (physical_size / h) * f;

            // Normalize coordinates between 0.0 and 1.0
            messages::msg::Detection det;
            det.header.stamp = stamp;
            det.header.frame_id = "camera_color_optical_frame";
            det.interface_version = 1;
            det.source_id = "camera";
            det.class_id = target.class_id;
            det.class_name = target.class_name;
            det.confidence = conf_noise(generator);
            
            det.bbox_center_x = u / image_w;
            det.bbox_center_y = v / image_h;
            det.bbox_width = bbox_w_proj / image_w;
            det.bbox_height = bbox_h_proj / image_h;

            // 3D position in world frame (with small noise)
            det.has_position = true;
            det.position_3d.x = target.x + position_noise(generator);
            det.position_3d.y = target.y + position_noise(generator);
            det.position_3d.z = target.z;
            det.frame_id = "world";

            detections.push_back(det);
        }
    }
}

} // namespace detector
