#include "search/search_node.hpp"

#include <functional>

SearchNode::SearchNode()
    : Node("search_node")
{   
    declare_parameter(
        "search_timeout",
        10.0);

    declare_parameter(
        "search_radius",
        25.0);

    declare_parameter(
        "prediction_horizon",
        2.0);

    declare_parameter(
        "pattern_type",
        "spiral");
    
    search_timeout_ =
        get_parameter(
            "search_timeout")
            .as_double();

    search_radius_ =
        get_parameter(
            "search_radius")
            .as_double();

    prediction_horizon_ =
        get_parameter(
            "prediction_horizon")
            .as_double();

    pattern_type_ =
        get_parameter(
            "pattern_type")
            .as_string();
    
    RCLCPP_INFO(
        get_logger(),
        "search_timeout = %.2f",
        search_timeout_);

    RCLCPP_INFO(
        get_logger(),
        "search_radius = %.2f",
        search_radius_);

    RCLCPP_INFO(
        get_logger(),
        "prediction_horizon = %.2f",
        prediction_horizon_);

    RCLCPP_INFO(
        get_logger(),
        "pattern_type = %s",
        pattern_type_.c_str());
        
    event_manager_ =
        std::make_unique<EventManager>(this);

    log_manager_ =
        std::make_unique<LogManager>(this);

    health_manager_ =
        std::make_unique<HealthManager>(this);

    search_command_pub_ =
        create_publisher<messages::msg::SearchCommand>(
            "/control/search_command",
            10);

    target_history_sub_ =
        create_subscription<messages::msg::TargetHistory>(
            "/targets/history",
            10,
            std::bind(
                &SearchNode::targetHistoryCallback,
                this,
                std::placeholders::_1));

    mission_state_sub_ =
        create_subscription<messages::msg::MissionState>(
            "/mission/state",
            10,
            std::bind(
                &SearchNode::missionStateCallback,
                this,
                std::placeholders::_1));

    search_target_server_ =
        rclcpp_action::create_server<SearchTarget>(
            this,
            "search_target",

            std::bind(
                &SearchNode::handleGoal,
                this,
                std::placeholders::_1,
                std::placeholders::_2),

            std::bind(
                &SearchNode::handleCancel,
                this,
                std::placeholders::_1),

            std::bind(
                &SearchNode::handleAccepted,
                this,
                std::placeholders::_1));

    cancel_search_server_ =
        create_service<messages::srv::CancelSearch>(
            "cancel_search",
            std::bind(
                &SearchNode::cancelSearchCallback,
                this,
                std::placeholders::_1,
                std::placeholders::_2));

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

SearchNode::~SearchNode()
{
    search_active_ = false;
    if (search_thread_.joinable())
    {
        search_thread_.join();
    }
}

void SearchNode::targetHistoryCallback(
    const messages::msg::TargetHistory::SharedPtr msg)
{
    std::lock_guard<std::mutex> lock(history_mutex_);
    target_histories_[msg->target_id] = *msg;
}

void SearchNode::missionStateCallback(
    const messages::msg::MissionState::SharedPtr msg)
{
    (void)msg;
}

void SearchNode::cancelSearchCallback(
    const std::shared_ptr<messages::srv::CancelSearch::Request> request,
    std::shared_ptr<messages::srv::CancelSearch::Response> response)
{
    (void)request;
    if (search_active_)
    {
        RCLCPP_INFO(get_logger(), "CancelSearch service request received: stopping search thread.");
        search_active_ = false;

        // Publish Event ID 6: SEARCH_ABORTED
        event_manager_->publishEvent(6, 0, "Search cancelled by operator");

        response->success = true;
        response->message = "Search successfully cancelled";
    }
    else
    {
        RCLCPP_WARN(get_logger(), "CancelSearch service request received but search is not active.");
        response->success = false;
        response->message = "No active search to cancel";
    }
}

rclcpp_action::GoalResponse SearchNode::handleGoal(
    const rclcpp_action::GoalUUID & uuid,
    std::shared_ptr<const SearchTarget::Goal> goal)
{
    (void)uuid;
    (void)goal;

    RCLCPP_INFO(
        get_logger(),
        "Search goal received");

    return rclcpp_action::GoalResponse::ACCEPT_AND_EXECUTE;
}

rclcpp_action::CancelResponse SearchNode::handleCancel(
    const std::shared_ptr<GoalHandleSearchTarget> goal_handle)
{
    (void)goal_handle;

    RCLCPP_INFO(
        get_logger(),
        "Search goal cancelled");

    return rclcpp_action::CancelResponse::ACCEPT;
}

void SearchNode::handleAccepted(
    const std::shared_ptr<GoalHandleSearchTarget> goal_handle)
{
    execute(goal_handle);
}

void SearchNode::execute(
    const std::shared_ptr<GoalHandleSearchTarget> goal_handle)
{
    if (search_active_)
    {
        search_active_ = false;
        if (search_thread_.joinable())
        {
            search_thread_.join();
        }
    }

    search_active_ = true;
    search_thread_ = std::thread(&SearchNode::searchThreadFunc, this, goal_handle);
}

void SearchNode::searchThreadFunc(
    const std::shared_ptr<GoalHandleSearchTarget> goal_handle)
{
    auto goal = goal_handle->get_goal();
    uint32_t target_id = goal->target_id;
    geometry_msgs::msg::Point last_known_pos = goal->last_known_position;
    float active_radius = goal->radius > 0.0f ? goal->radius : search_radius_;

    timeout_manager_.startSearch();
    log_manager_->logInfo("Search started for target: " + std::to_string(target_id) +
                          " around position (" + std::to_string(last_known_pos.x) +
                          ", " + std::to_string(last_known_pos.y) + ")");

    rclcpp::Rate rate(10.0); // 10 Hz
    auto start_time = now();

    while (rclcpp::ok() && search_active_)
    {
        if (goal_handle->is_canceling())
        {
            auto result = std::make_shared<SearchTarget::Result>();
            result->success = false;
            result->target_reacquired = false;
            goal_handle->canceled(result);
            log_manager_->logInfo("Search goal cancelled for target: " + std::to_string(target_id));
            search_active_ = false;
            return;
        }

        // Retrieve target history
        messages::msg::TargetHistory history;
        bool has_history = false;
        {
            std::lock_guard<std::mutex> lock(history_mutex_);
            auto it = target_histories_.find(target_id);
            if (it != target_histories_.end())
            {
                history = it->second;
                has_history = true;
            }
        }

        // Compute predicted position
        PredictedPosition predicted_pos;
        if (has_history)
        {
            predicted_pos = prediction_manager_.predict(history, prediction_horizon_);
        }
        else
        {
            predicted_pos.x = last_known_pos.x;
            predicted_pos.y = last_known_pos.y;
            predicted_pos.z = last_known_pos.z;
        }

        // Generate and publish SearchCommand
        double elapsed = (now() - start_time).seconds();
        auto search_cmd = search_pattern_manager_.generateSearchCommand(
            target_id, predicted_pos, active_radius, search_timeout_, elapsed, pattern_type_);
        
        search_cmd.header.stamp = now();
        search_cmd.header.frame_id = "world";
        search_cmd.interface_version = 1;
        search_command_pub_->publish(search_cmd);

        // Check for reacquisition
        bool reacquired = false;
        if (has_history)
        {
            reacquired = reacquisition_manager_.detectReacquisition(history, target_id);
        }

        if (reacquired)
        {
            event_manager_->publishEvent(5, target_id, "Target reacquired during search"); // TARGET_REACQUIRED = 5
            log_manager_->logInfo("Target " + std::to_string(target_id) + " reacquired!");

            auto result = std::make_shared<SearchTarget::Result>();
            result->success = true;
            result->target_reacquired = true;
            goal_handle->succeed(result);
            search_active_ = false;
            return;
        }

        // Check for timeout
        if (timeout_manager_.searchExpired(search_timeout_))
        {
            event_manager_->publishEvent(6, target_id, "Search timeout reached"); // SEARCH_ABORTED = 6
            log_manager_->logWarning("Search timeout reached for target " + std::to_string(target_id));

            auto result = std::make_shared<SearchTarget::Result>();
            result->success = false;
            result->target_reacquired = false;
            goal_handle->succeed(result);
            search_active_ = false;
            return;
        }

        // Publish feedback
        auto feedback = std::make_shared<SearchTarget::Feedback>();
        feedback->elapsed_time = elapsed;
        feedback->area_covered = 3.14159f * active_radius * active_radius * (elapsed / search_timeout_);
        feedback->target_found = false;
        goal_handle->publish_feedback(feedback);

        rate.sleep();
    }
}

int main(int argc, char* argv[])
{
    rclcpp::init(argc, argv);

    auto node = std::make_shared<SearchNode>();

    rclcpp::spin(node);

    rclcpp::shutdown();

    return 0;
}