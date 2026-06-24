#pragma once

#include "rclcpp/time.hpp"

namespace navigation_controller
{

class PriorityManager
{
public:

    PriorityManager();

    void init(double timeout_seconds);

    bool hasCommandTimedOut(
        const rclcpp::Time& current_time,
        const rclcpp::Time& last_cmd_time);

private:

    double timeout_seconds_;
};

} // namespace navigation_controller
