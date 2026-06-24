#pragma once

namespace follow_controller
{

class VelocityController
{
public:

    VelocityController();

    void init(double kp, double ki, double kd);

    void reset();

    void compute(
        double error_x,
        double error_y,
        double error_z,
        double dt,
        double& cmd_vx,
        double& cmd_vy,
        double& cmd_vz);

private:

    double kp_, ki_, kd_;

    double integral_x_, integral_y_, integral_z_;

    double prev_err_x_, prev_err_y_, prev_err_z_;
};

} // namespace follow_controller
