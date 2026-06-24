#include "navigation_controller/arbitration_manager.hpp"
#include <cmath>

namespace navigation_controller
{

ArbitrationManager::ArbitrationManager()
{
}

bool ArbitrationManager::resolveCommand(
    const messages::msg::MissionState& state,
    const messages::msg::VelocityCommand& patrol_cmd,
    const messages::msg::VelocityCommand& follow_cmd,
    const messages::msg::SearchCommand& search_cmd,
    double drone_x,
    double drone_y,
    double drone_z,
    double drone_yaw,
    messages::msg::VelocityCommand& out_cmd)
{
    // Initialize out_cmd with zero values
    out_cmd = messages::msg::VelocityCommand();
    out_cmd.header.stamp = state.header.stamp;
    out_cmd.header.frame_id = "base_link";
    out_cmd.interface_version = 1;

    uint32_t current_state = state.current_state;

    if (current_state == 0 || current_state == 7) // PATROL = 0, RETURN_TO_PATROL = 7
    {
        out_cmd = patrol_cmd;
        return true;
    }
    else if (current_state == 3) // FOLLOW = 3
    {
        out_cmd = follow_cmd;
        return true;
    }
    else if (current_state == 5) // SEARCH = 5
    {
        // Convert SearchCommand (position setpoint) to VelocityCommand in body frame
        double target_x = search_cmd.last_known_position.x;
        double target_y = search_cmd.last_known_position.y;
        double target_z = search_cmd.last_known_position.z;
        
        // Failsafe for Z altitude if uninitialized or close to zero
        if (target_z < 0.5)
        {
            target_z = 10.0; // default safe altitude
        }

        // Position error in world frame
        double e_x = target_x - drone_x;
        double e_y = target_y - drone_y;
        double e_z = target_z - drone_z;

        // Transform to body frame
        double e_body_x = e_x * std::cos(drone_yaw) + e_y * std::sin(drone_yaw);
        double e_body_y = -e_x * std::sin(drone_yaw) + e_y * std::cos(drone_yaw);
        double e_body_z = e_z;

        // Simple proportional controller to generate velocity commands
        double kp_pos = 1.0;
        out_cmd.linear_x = kp_pos * e_body_x;
        out_cmd.linear_y = kp_pos * e_body_y;
        out_cmd.linear_z = kp_pos * e_body_z;

        // Compute yaw command to face search setpoint
        double tracking_err = std::sqrt(e_body_x * e_body_x + e_body_y * e_body_y);
        double yaw_error = 0.0;
        if (tracking_err > 0.5)
        {
            yaw_error = std::atan2(e_body_y, e_body_x);
        }
        double kp_yaw = 1.0;
        out_cmd.angular_yaw = kp_yaw * yaw_error;

        return true;
    }

    return false;
}

} // namespace navigation_controller
