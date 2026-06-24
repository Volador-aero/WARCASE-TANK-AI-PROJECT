// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from messages:action/SearchTarget.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__ACTION__DETAIL__SEARCH_TARGET__BUILDER_HPP_
#define MESSAGES__ACTION__DETAIL__SEARCH_TARGET__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "messages/action/detail/search_target__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace messages
{

namespace action
{

namespace builder
{

class Init_SearchTarget_Goal_radius
{
public:
  explicit Init_SearchTarget_Goal_radius(::messages::action::SearchTarget_Goal & msg)
  : msg_(msg)
  {}
  ::messages::action::SearchTarget_Goal radius(::messages::action::SearchTarget_Goal::_radius_type arg)
  {
    msg_.radius = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::action::SearchTarget_Goal msg_;
};

class Init_SearchTarget_Goal_last_known_position
{
public:
  explicit Init_SearchTarget_Goal_last_known_position(::messages::action::SearchTarget_Goal & msg)
  : msg_(msg)
  {}
  Init_SearchTarget_Goal_radius last_known_position(::messages::action::SearchTarget_Goal::_last_known_position_type arg)
  {
    msg_.last_known_position = std::move(arg);
    return Init_SearchTarget_Goal_radius(msg_);
  }

private:
  ::messages::action::SearchTarget_Goal msg_;
};

class Init_SearchTarget_Goal_target_id
{
public:
  Init_SearchTarget_Goal_target_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SearchTarget_Goal_last_known_position target_id(::messages::action::SearchTarget_Goal::_target_id_type arg)
  {
    msg_.target_id = std::move(arg);
    return Init_SearchTarget_Goal_last_known_position(msg_);
  }

private:
  ::messages::action::SearchTarget_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::action::SearchTarget_Goal>()
{
  return messages::action::builder::Init_SearchTarget_Goal_target_id();
}

}  // namespace messages


namespace messages
{

namespace action
{

namespace builder
{

class Init_SearchTarget_Result_target_reacquired
{
public:
  explicit Init_SearchTarget_Result_target_reacquired(::messages::action::SearchTarget_Result & msg)
  : msg_(msg)
  {}
  ::messages::action::SearchTarget_Result target_reacquired(::messages::action::SearchTarget_Result::_target_reacquired_type arg)
  {
    msg_.target_reacquired = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::action::SearchTarget_Result msg_;
};

class Init_SearchTarget_Result_success
{
public:
  Init_SearchTarget_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SearchTarget_Result_target_reacquired success(::messages::action::SearchTarget_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_SearchTarget_Result_target_reacquired(msg_);
  }

private:
  ::messages::action::SearchTarget_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::action::SearchTarget_Result>()
{
  return messages::action::builder::Init_SearchTarget_Result_success();
}

}  // namespace messages


namespace messages
{

namespace action
{

namespace builder
{

class Init_SearchTarget_Feedback_target_found
{
public:
  explicit Init_SearchTarget_Feedback_target_found(::messages::action::SearchTarget_Feedback & msg)
  : msg_(msg)
  {}
  ::messages::action::SearchTarget_Feedback target_found(::messages::action::SearchTarget_Feedback::_target_found_type arg)
  {
    msg_.target_found = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::action::SearchTarget_Feedback msg_;
};

class Init_SearchTarget_Feedback_area_covered
{
public:
  explicit Init_SearchTarget_Feedback_area_covered(::messages::action::SearchTarget_Feedback & msg)
  : msg_(msg)
  {}
  Init_SearchTarget_Feedback_target_found area_covered(::messages::action::SearchTarget_Feedback::_area_covered_type arg)
  {
    msg_.area_covered = std::move(arg);
    return Init_SearchTarget_Feedback_target_found(msg_);
  }

private:
  ::messages::action::SearchTarget_Feedback msg_;
};

class Init_SearchTarget_Feedback_elapsed_time
{
public:
  Init_SearchTarget_Feedback_elapsed_time()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SearchTarget_Feedback_area_covered elapsed_time(::messages::action::SearchTarget_Feedback::_elapsed_time_type arg)
  {
    msg_.elapsed_time = std::move(arg);
    return Init_SearchTarget_Feedback_area_covered(msg_);
  }

private:
  ::messages::action::SearchTarget_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::action::SearchTarget_Feedback>()
{
  return messages::action::builder::Init_SearchTarget_Feedback_elapsed_time();
}

}  // namespace messages


namespace messages
{

namespace action
{

namespace builder
{

class Init_SearchTarget_SendGoal_Request_goal
{
public:
  explicit Init_SearchTarget_SendGoal_Request_goal(::messages::action::SearchTarget_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::messages::action::SearchTarget_SendGoal_Request goal(::messages::action::SearchTarget_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::action::SearchTarget_SendGoal_Request msg_;
};

class Init_SearchTarget_SendGoal_Request_goal_id
{
public:
  Init_SearchTarget_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SearchTarget_SendGoal_Request_goal goal_id(::messages::action::SearchTarget_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_SearchTarget_SendGoal_Request_goal(msg_);
  }

private:
  ::messages::action::SearchTarget_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::action::SearchTarget_SendGoal_Request>()
{
  return messages::action::builder::Init_SearchTarget_SendGoal_Request_goal_id();
}

}  // namespace messages


namespace messages
{

namespace action
{

namespace builder
{

class Init_SearchTarget_SendGoal_Response_stamp
{
public:
  explicit Init_SearchTarget_SendGoal_Response_stamp(::messages::action::SearchTarget_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::messages::action::SearchTarget_SendGoal_Response stamp(::messages::action::SearchTarget_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::action::SearchTarget_SendGoal_Response msg_;
};

class Init_SearchTarget_SendGoal_Response_accepted
{
public:
  Init_SearchTarget_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SearchTarget_SendGoal_Response_stamp accepted(::messages::action::SearchTarget_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_SearchTarget_SendGoal_Response_stamp(msg_);
  }

private:
  ::messages::action::SearchTarget_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::action::SearchTarget_SendGoal_Response>()
{
  return messages::action::builder::Init_SearchTarget_SendGoal_Response_accepted();
}

}  // namespace messages


namespace messages
{

namespace action
{

namespace builder
{

class Init_SearchTarget_GetResult_Request_goal_id
{
public:
  Init_SearchTarget_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::messages::action::SearchTarget_GetResult_Request goal_id(::messages::action::SearchTarget_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::action::SearchTarget_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::action::SearchTarget_GetResult_Request>()
{
  return messages::action::builder::Init_SearchTarget_GetResult_Request_goal_id();
}

}  // namespace messages


namespace messages
{

namespace action
{

namespace builder
{

class Init_SearchTarget_GetResult_Response_result
{
public:
  explicit Init_SearchTarget_GetResult_Response_result(::messages::action::SearchTarget_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::messages::action::SearchTarget_GetResult_Response result(::messages::action::SearchTarget_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::action::SearchTarget_GetResult_Response msg_;
};

class Init_SearchTarget_GetResult_Response_status
{
public:
  Init_SearchTarget_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SearchTarget_GetResult_Response_result status(::messages::action::SearchTarget_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_SearchTarget_GetResult_Response_result(msg_);
  }

private:
  ::messages::action::SearchTarget_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::action::SearchTarget_GetResult_Response>()
{
  return messages::action::builder::Init_SearchTarget_GetResult_Response_status();
}

}  // namespace messages


namespace messages
{

namespace action
{

namespace builder
{

class Init_SearchTarget_FeedbackMessage_feedback
{
public:
  explicit Init_SearchTarget_FeedbackMessage_feedback(::messages::action::SearchTarget_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::messages::action::SearchTarget_FeedbackMessage feedback(::messages::action::SearchTarget_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::action::SearchTarget_FeedbackMessage msg_;
};

class Init_SearchTarget_FeedbackMessage_goal_id
{
public:
  Init_SearchTarget_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SearchTarget_FeedbackMessage_feedback goal_id(::messages::action::SearchTarget_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_SearchTarget_FeedbackMessage_feedback(msg_);
  }

private:
  ::messages::action::SearchTarget_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::action::SearchTarget_FeedbackMessage>()
{
  return messages::action::builder::Init_SearchTarget_FeedbackMessage_goal_id();
}

}  // namespace messages

#endif  // MESSAGES__ACTION__DETAIL__SEARCH_TARGET__BUILDER_HPP_
