#pragma once

#include <vector>
#include <string>
#include <mutex>
#include "rclcpp/rclcpp.hpp"
#include "opencv2/opencv.hpp"
#include "messages/msg/detection.hpp"
#include "px4_interface/msg/telemetry_state.hpp"

namespace detector
{

struct SimulatedTarget
{
    uint32_t id;
    uint32_t class_id;
    std::string class_name;
    double x; // World coordinates
    double y;
    double z;
    double vx; // World velocities for motion simulation
    double vy;
    double vz;
};

class InferenceManager
{
public:

    explicit InferenceManager(rclcpp::Node* node);

    void init(const std::string& model_type,
              const std::string& weights_path,
              double confidence_threshold,
              const std::string& device);

    void runInference(const cv::Mat& frame, 
                      const rclcpp::Time& stamp,
                      std::vector<messages::msg::Detection>& detections);

private:

    rclcpp::Node* node_;

    std::string model_type_;

    std::string weights_path_;

    double confidence_threshold_;

    std::string device_;

    // Telemetry subscription for mock projection
    rclcpp::Subscription<px4_interface::msg::TelemetryState>::SharedPtr
        telemetry_sub_;

    std::mutex telemetry_mutex_;

    px4_interface::msg::TelemetryState latest_telemetry_;

    bool has_telemetry_;

    // Simulated targets
    std::vector<SimulatedTarget> sim_targets_;

    rclcpp::Time last_sim_update_time_;

    void telemetryCallback(const px4_interface::msg::TelemetryState::ConstSharedPtr msg);

    void updateSimulatedTargets(const rclcpp::Time& stamp);

    void projectMockTargets(const rclcpp::Time& stamp, 
                            std::vector<messages::msg::Detection>& detections);
};

} // namespace detector
