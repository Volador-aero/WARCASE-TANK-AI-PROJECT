#pragma once

#include "geometry_msgs/msg/point.hpp"

namespace follow_controller
{

class TargetCenteringManager
{
public:

    TargetCenteringManager();

    void computeTrackingErrors(
        const geometry_msgs::msg::Point& relative_target_pos,
        double desired_altitude,
        double& error_x,
        double& error_y,
        double& error_z,
        double& current_distance,
        double& tracking_error);
};

} // namespace follow_controller
