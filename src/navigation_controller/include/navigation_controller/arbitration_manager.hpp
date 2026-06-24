#pragma once

#include "messages/msg/velocity_command.hpp"
#include "messages/msg/search_command.hpp"
#include "messages/msg/mission_state.hpp"

namespace navigation_controller
{

class ArbitrationManager
{
public:

    ArbitrationManager();

    bool resolveCommand(
        const messages::msg::MissionState& state,
        const messages::msg::VelocityCommand& patrol_cmd,
        const messages::msg::VelocityCommand& follow_cmd,
        const messages::msg::SearchCommand& search_cmd,
        double drone_x,
        double drone_y,
        double drone_z,
        double drone_yaw,
        messages::msg::VelocityCommand& out_cmd);
};

} // namespace navigation_controller
