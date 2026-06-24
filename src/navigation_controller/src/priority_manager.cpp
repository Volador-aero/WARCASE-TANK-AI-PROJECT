#include "navigation_controller/priority_manager.hpp"

namespace navigation_controller
{

PriorityManager::PriorityManager()
: timeout_seconds_(1.0)
{
}

void PriorityManager::init(double timeout_seconds)
{
    timeout_seconds_ = timeout_seconds;
}

bool PriorityManager::hasCommandTimedOut(
    const rclcpp::Time& current_time,
    const rclcpp::Time& last_cmd_time)
{
    if (last_cmd_time.nanoseconds() == 0)
    {
        return true;
    }

    double elapsed = (current_time - last_cmd_time).seconds();
    return elapsed > timeout_seconds_;
}

} // namespace navigation_controller
