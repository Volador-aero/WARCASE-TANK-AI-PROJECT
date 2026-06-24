#include "follow_controller/velocity_controller.hpp"

namespace follow_controller
{

VelocityController::VelocityController()
: kp_(0.0), ki_(0.0), kd_(0.0),
  integral_x_(0.0), integral_y_(0.0), integral_z_(0.0),
  prev_err_x_(0.0), prev_err_y_(0.0), prev_err_z_(0.0)
{
}

void VelocityController::init(double kp, double ki, double kd)
{
    kp_ = kp;
    ki_ = ki;
    kd_ = kd;
    reset();
}

void VelocityController::reset()
{
    integral_x_ = 0.0;
    integral_y_ = 0.0;
    integral_z_ = 0.0;
    prev_err_x_ = 0.0;
    prev_err_y_ = 0.0;
    prev_err_z_ = 0.0;
}

void VelocityController::compute(
    double error_x,
    double error_y,
    double error_z,
    double dt,
    double& cmd_vx,
    double& cmd_vy,
    double& cmd_vz)
{
    if (dt <= 0.0)
    {
        cmd_vx = 0.0;
        cmd_vy = 0.0;
        cmd_vz = 0.0;
        return;
    }

    integral_x_ += error_x * dt;
    integral_y_ += error_y * dt;
    integral_z_ += error_z * dt;

    double deriv_x = (error_x - prev_err_x_) / dt;
    double deriv_y = (error_y - prev_err_y_) / dt;
    double deriv_z = (error_z - prev_err_z_) / dt;

    prev_err_x_ = error_x;
    prev_err_y_ = error_y;
    prev_err_z_ = error_z;

    cmd_vx = kp_ * error_x + ki_ * integral_x_ + kd_ * deriv_x;
    cmd_vy = kp_ * error_y + ki_ * integral_y_ + kd_ * deriv_y;
    cmd_vz = kp_ * error_z + ki_ * integral_z_ + kd_ * deriv_z;
}

} // namespace follow_controller
