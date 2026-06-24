#pragma once

namespace follow_controller
{

class YawController
{
public:

    YawController();

    void init(double kp, double ki, double kd);

    void reset();

    double compute(double yaw_error, double dt);

private:

    double kp_, ki_, kd_;

    double integral_;

    double prev_error_;
};

} // namespace follow_controller
