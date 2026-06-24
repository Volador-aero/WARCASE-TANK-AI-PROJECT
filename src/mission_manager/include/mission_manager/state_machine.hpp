#ifndef MISSION_MANAGER_STATE_MACHINE_HPP_
#define MISSION_MANAGER_STATE_MACHINE_HPP_

#include "messages/msg/mission_state.hpp"

class StateMachine
{
public:

    StateMachine();

    messages::msg::MissionState getCurrentState() const;

    void setCurrentState(
        const messages::msg::MissionState & state);

private:

    messages::msg::MissionState current_state_;
};

#endif