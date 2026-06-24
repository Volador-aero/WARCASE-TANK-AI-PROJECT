#include "mission_manager/transition_manager.hpp"
#include "mission_manager/event_ids.hpp"

TransitionManager::TransitionManager()
{
}

bool TransitionManager::canTransition(
    uint32_t current_state,
    const messages::msg::SystemEvent & event)
{
    switch(current_state)
    {
        case PATROL:

            if(event.event_type == EventID::TARGET_DETECTED)
                return true;

            break;


        case DETECT:

            if(event.event_type == EventID::TRACK_CREATED)
                return true;

            break;


        case TRACK:

            if(event.event_type == EventID::TARGET_SELECTED)
                return true;

            break;


        case FOLLOW:

            if(event.event_type == EventID::TARGET_LOST)
                return true;

            break;


        case TARGET_LOST:

            if(event.event_type == EventID::SEARCH_STARTED)
                return true;

            break;


        case SEARCH:

            if(event.event_type == EventID::TARGET_REACQUIRED)
                return true;

            if(event.event_type == EventID::SEARCH_ABORTED)
                return true;

            break;


        case REACQUIRE:

            if(event.event_type == EventID::TARGET_SELECTED)
                return true;

            break;


        case RETURN_TO_PATROL:

            if(event.event_type == EventID::PATROL_RESUMED)
                return true;

            break;
    }

    return false;
}

uint32_t TransitionManager::getNextState(
    uint32_t current_state,
    const messages::msg::SystemEvent & event)
{
    switch(current_state)
    {
        case PATROL:

            if(event.event_type == EventID::TARGET_DETECTED)
                return DETECT;

            break;


        case DETECT:

            if(event.event_type == EventID::TRACK_CREATED)
                return TRACK;

            break;


        case TRACK:

            if(event.event_type == EventID::TARGET_SELECTED)
                return FOLLOW;

            break;


        case FOLLOW:

            if(event.event_type == EventID::TARGET_LOST)
                return TARGET_LOST;

            break;


        case TARGET_LOST:

            if(event.event_type == EventID::SEARCH_STARTED)
                return SEARCH;

            break;


        case SEARCH:

            if(event.event_type == EventID::TARGET_REACQUIRED)
                return REACQUIRE;

            if(event.event_type == EventID::SEARCH_ABORTED)
                return RETURN_TO_PATROL;

            break;


        case REACQUIRE:

            if(event.event_type == EventID::TARGET_SELECTED)
                return FOLLOW;

            break;


        case RETURN_TO_PATROL:

            if(event.event_type == EventID::PATROL_RESUMED)
                return PATROL;

            break;
    }

    return current_state;
}