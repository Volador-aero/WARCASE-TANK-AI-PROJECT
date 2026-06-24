#include <memory>
#include <functional>
#include <chrono>

#include "rclcpp/rclcpp.hpp"

#include "messages/msg/mission_state.hpp"
#include "messages/msg/system_event.hpp"
#include "messages/srv/select_target.hpp"
#include "messages/srv/resume_patrol.hpp"

#include "mission_manager/state_machine.hpp"
#include "mission_manager/event_processor.hpp"
#include "mission_manager/transition_manager.hpp"
#include "mission_manager/command_manager.hpp"
#include "mission_manager/failure_manager.hpp"
#include "mission_manager/action_manager.hpp"
#include "mission_manager/log_manager.hpp"
#include "mission_manager/health_manager.hpp"
#include "mission_manager/event_ids.hpp"

class MissionManagerNode : public rclcpp::Node
{
public:
    MissionManagerNode();
    void initializeManagers();

private:
    void eventCallback(const messages::msg::SystemEvent::SharedPtr msg);

    void selectTargetCallback(
        const std::shared_ptr<messages::srv::SelectTarget::Request> request,
        std::shared_ptr<messages::srv::SelectTarget::Response> response);

    void resumePatrolCallback(
        const std::shared_ptr<messages::srv::ResumePatrol::Request> request,
        std::shared_ptr<messages::srv::ResumePatrol::Response> response);

    /*
    ROS interfaces
    */
    rclcpp::Publisher<messages::msg::MissionState>::SharedPtr mission_state_publisher_;
    rclcpp::Publisher<messages::msg::SystemEvent>::SharedPtr system_event_publisher_;
    rclcpp::Subscription<messages::msg::SystemEvent>::SharedPtr event_subscription_;

    rclcpp::Service<messages::srv::SelectTarget>::SharedPtr select_target_server_;
    rclcpp::Service<messages::srv::ResumePatrol>::SharedPtr resume_patrol_server_;

    rclcpp::TimerBase::SharedPtr health_timer_;

    /*
    Internal subsystems
    */
    StateMachine state_machine_;
    EventProcessor event_processor_;
    TransitionManager transition_manager_;
    CommandManager command_manager_;
    FailureManager failure_manager_;
    std::unique_ptr<ActionManager> action_manager_;
    std::unique_ptr<LogManager> log_manager_;
    std::unique_ptr<HealthManager> health_manager_;

    // Active tracking target ID
    uint32_t active_target_id_{0};
};

MissionManagerNode::MissionManagerNode()
: Node("mission_manager")
{
    mission_state_publisher_ =
        create_publisher<messages::msg::MissionState>(
            "/mission/state",
            10);

    system_event_publisher_ =
        create_publisher<messages::msg::SystemEvent>(
            "/system/events",
            10);

    event_subscription_ =
        create_subscription<messages::msg::SystemEvent>(
            "/system/events",
            10,
            std::bind(
                &MissionManagerNode::eventCallback,
                this,
                std::placeholders::_1));

    select_target_server_ =
        create_service<messages::srv::SelectTarget>(
            "select_target",
            std::bind(
                &MissionManagerNode::selectTargetCallback,
                this,
                std::placeholders::_1,
                std::placeholders::_2));

    resume_patrol_server_ =
        create_service<messages::srv::ResumePatrol>(
            "resume_patrol",
            std::bind(
                &MissionManagerNode::resumePatrolCallback,
                this,
                std::placeholders::_1,
                std::placeholders::_2));
}

void MissionManagerNode::initializeManagers()
{
    action_manager_ =
        std::make_unique<ActionManager>(
            shared_from_this());

    log_manager_ =
        std::make_unique<LogManager>(
            shared_from_this());

    health_manager_ =
        std::make_unique<HealthManager>(
            shared_from_this());

    health_timer_ =
        create_wall_timer(
            std::chrono::seconds(1),
            [this]()
            {
                if (health_manager_)
                {
                    health_manager_->publishHealth();
                    health_manager_->publishHeartbeat();
                }
            }
        );
}

void MissionManagerNode::selectTargetCallback(
    const std::shared_ptr<messages::srv::SelectTarget::Request> request,
    std::shared_ptr<messages::srv::SelectTarget::Response> response)
{
    RCLCPP_INFO(get_logger(), "SelectTarget service received for target ID: %u", request->target_id);

    messages::msg::SystemEvent ev;
    ev.header.stamp = now();
    ev.interface_version = 1;
    ev.event_type = EventID::TARGET_SELECTED; // 2
    ev.target_id = request->target_id;
    ev.source_node = get_name();
    ev.description = "Operator selected target ID: " + std::to_string(request->target_id);
    system_event_publisher_->publish(ev);

    response->success = true;
    response->message = "SelectTarget event published for target ID: " + std::to_string(request->target_id);
}

void MissionManagerNode::resumePatrolCallback(
    const std::shared_ptr<messages::srv::ResumePatrol::Request> request,
    std::shared_ptr<messages::srv::ResumePatrol::Response> response)
{
    (void)request;
    RCLCPP_INFO(get_logger(), "ResumePatrol service received");

    messages::msg::SystemEvent ev;
    ev.header.stamp = now();
    ev.interface_version = 1;
    ev.event_type = EventID::PATROL_RESUMED; // 7
    ev.target_id = 0;
    ev.source_node = get_name();
    ev.description = "Operator requested patrol resumption";
    system_event_publisher_->publish(ev);

    response->success = true;
    response->message = "ResumePatrol event published";
}

void MissionManagerNode::eventCallback(
    const messages::msg::SystemEvent::SharedPtr msg)
{
    auto event = event_processor_.processEvent(*msg);

    // Guard transitions against inactive targets to prevent state corruption
    if (event.event_type == EventID::TARGET_LOST ||
        event.event_type == EventID::TARGET_REACQUIRED ||
        event.event_type == EventID::SEARCH_ABORTED)
    {
        if (event.target_id != active_target_id_)
        {
            RCLCPP_DEBUG(get_logger(), "Ignoring event type %u for inactive target ID: %u (active: %u)",
                         event.event_type, event.target_id, active_target_id_);
            return;
        }
    }

    auto mission_state = state_machine_.getCurrentState();
    uint32_t current_state = mission_state.current_state;

    if (transition_manager_.canTransition(current_state, event))
    {
        uint32_t next_state = transition_manager_.getNextState(current_state, event);

        if (next_state != current_state)
        {
            // Cancel any active actions for the state we are exiting
            if (action_manager_)
            {
                if (current_state == TransitionManager::FOLLOW)
                {
                    action_manager_->cancelFollowGoal();
                }
                else if (current_state == TransitionManager::SEARCH)
                {
                    action_manager_->cancelSearchGoal();
                }
            }

            // Update active target ID on select or patrol resume
            if (event.event_type == EventID::TARGET_SELECTED)
            {
                active_target_id_ = event.target_id;
            }
            else if (event.event_type == EventID::PATROL_RESUMED)
            {
                active_target_id_ = 0;
            }

            mission_state.previous_state = current_state;
            mission_state.current_state = next_state;

            auto current_time = now();
            mission_state.header.stamp = current_time;
            mission_state.state_entry_time = current_time;

            state_machine_.setCurrentState(mission_state);

            // Execute state entry actions for the new state
            if (action_manager_)
            {
                switch (next_state)
                {
                    case TransitionManager::FOLLOW:
                        action_manager_->sendFollowGoal(active_target_id_, 10.0f);
                        break;

                    case TransitionManager::SEARCH:
                        // Search around last known position of the active target
                        action_manager_->sendSearchGoal(active_target_id_, 0.0, 0.0, 0.0, 50.0f);
                        break;

                    default:
                        break;
                }
            }

            mission_state_publisher_->publish(mission_state);
            
            if (log_manager_)
            {
                log_manager_->logInfo("Mission state changed from " + 
                                      std::to_string(current_state) + " to " + std::to_string(next_state));
            }
        }
    }
}

int main(int argc, char * argv[])
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<MissionManagerNode>();
    node->initializeManagers();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
