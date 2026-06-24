#include "follow_controller/target_centering_manager.hpp"
#include <cmath>

namespace follow_controller
{

TargetCenteringManager::TargetCenteringManager()
{
}

void TargetCenteringManager::computeTrackingErrors(
    const geometry_msgs::msg::Point& relative_target_pos,
    double desired_altitude,
    double& error_x,
    double& error_y,
    double& error_z,
    double& current_distance,
    double& tracking_error)
{
    // relative_target_pos is in body frame.
    // Centering error represents the X and Y offsets in the body frame.
    error_x = relative_target_pos.x;
    error_y = relative_target_pos.y;

    // Z is negative because the target is below the drone.
    double current_altitude = -relative_target_pos.z;
    error_z = desired_altitude - current_altitude;

    current_distance = std::sqrt(relative_target_pos.x * relative_target_pos.x +
                                 relative_target_pos.y * relative_target_pos.y +
                                 relative_target_pos.z * relative_target_pos.z);

    // Tracking error is the horizontal centering error
    tracking_error = std::sqrt(error_x * error_x + error_y * error_y);
}

} // namespace follow_controller
