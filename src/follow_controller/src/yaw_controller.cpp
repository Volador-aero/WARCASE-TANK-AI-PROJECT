#include "follow_controller/yaw_controller.hpp"

namespace follow_controller
{

YawController::YawController()
: kp_(0.0), ki_(0.0), kd_(0.0),
  integral_(0.0), prev_error_(0.0)
{
}

void YawController::init(double kp, double ki, double kd)
{
    kp_ = kp;
    ki_ = ki;
    kd_ = kd;
    reset();
}

void YawController::reset()
{
    integral_ = 0.0;
    prev_error_ = 0.0;
}

double YawController::compute(double yaw_error, double dt)
{
    if (dt <= 0.0)
    {
        return 0.0;
    }

    integral_ += yaw_error * dt;
    double derivative = (yaw_error - prev_error_) / dt;
    prev_error_ = yaw_error;

    return kp_ * yaw_error + ki_ * integral_ + kd_ * derivative;
}

} // namespace follow_controller
