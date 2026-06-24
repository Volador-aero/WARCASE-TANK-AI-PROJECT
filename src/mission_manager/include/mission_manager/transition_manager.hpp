#ifndef MISSION_MANAGER_TRANSITION_MANAGER_HPP_
#define MISSION_MANAGER_TRANSITION_MANAGER_HPP_

#include "messages/msg/system_event.hpp"

class TransitionManager
{
public:

    static constexpr uint32_t PATROL = 0;
    static constexpr uint32_t DETECT = 1;
    static constexpr uint32_t TRACK = 2;
    static constexpr uint32_t FOLLOW = 3;
    static constexpr uint32_t TARGET_LOST = 4;
    static constexpr uint32_t SEARCH = 5;
    static constexpr uint32_t REACQUIRE = 6;
    static constexpr uint32_t RETURN_TO_PATROL = 7;

    TransitionManager();

    bool canTransition(
        uint32_t current_state,
        const messages::msg::SystemEvent & event);

    uint32_t getNextState(
        uint32_t current_state,
        const messages::msg::SystemEvent & event);
};

#endif