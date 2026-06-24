#include "mission_manager/state_machine.hpp"

StateMachine::StateMachine()
{
    current_state_.current_state = 0;
    current_state_.previous_state = 0;
}

messages::msg::MissionState
StateMachine::getCurrentState() const
{
    return current_state_;
}

void StateMachine::setCurrentState(
    const messages::msg::MissionState & state)
{
    current_state_ = state;
}