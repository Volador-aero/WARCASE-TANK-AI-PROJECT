// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from messages:action/FollowTarget.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__ACTION__DETAIL__FOLLOW_TARGET__BUILDER_HPP_
#define MESSAGES__ACTION__DETAIL__FOLLOW_TARGET__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "messages/action/detail/follow_target__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace messages
{

namespace action
{

namespace builder
{

class Init_FollowTarget_Goal_desired_distance
{
public:
  explicit Init_FollowTarget_Goal_desired_distance(::messages::action::FollowTarget_Goal & msg)
  : msg_(msg)
  {}
  ::messages::action::FollowTarget_Goal desired_distance(::messages::action::FollowTarget_Goal::_desired_distance_type arg)
  {
    msg_.desired_distance = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::action::FollowTarget_Goal msg_;
};

class Init_FollowTarget_Goal_target_id
{
public:
  Init_FollowTarget_Goal_target_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FollowTarget_Goal_desired_distance target_id(::messages::action::FollowTarget_Goal::_target_id_type arg)
  {
    msg_.target_id = std::move(arg);
    return Init_FollowTarget_Goal_desired_distance(msg_);
  }

private:
  ::messages::action::FollowTarget_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::action::FollowTarget_Goal>()
{
  return messages::action::builder::Init_FollowTarget_Goal_target_id();
}

}  // namespace messages


namespace messages
{

namespace action
{

namespace builder
{

class Init_FollowTarget_Result_reason
{
public:
  explicit Init_FollowTarget_Result_reason(::messages::action::FollowTarget_Result & msg)
  : msg_(msg)
  {}
  ::messages::action::FollowTarget_Result reason(::messages::action::FollowTarget_Result::_reason_type arg)
  {
    msg_.reason = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::action::FollowTarget_Result msg_;
};

class Init_FollowTarget_Result_success
{
public:
  Init_FollowTarget_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FollowTarget_Result_reason success(::messages::action::FollowTarget_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_FollowTarget_Result_reason(msg_);
  }

private:
  ::messages::action::FollowTarget_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::action::FollowTarget_Result>()
{
  return messages::action::builder::Init_FollowTarget_Result_success();
}

}  // namespace messages


namespace messages
{

namespace action
{

namespace builder
{

class Init_FollowTarget_Feedback_tracking_error
{
public:
  explicit Init_FollowTarget_Feedback_tracking_error(::messages::action::FollowTarget_Feedback & msg)
  : msg_(msg)
  {}
  ::messages::action::FollowTarget_Feedback tracking_error(::messages::action::FollowTarget_Feedback::_tracking_error_type arg)
  {
    msg_.tracking_error = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::action::FollowTarget_Feedback msg_;
};

class Init_FollowTarget_Feedback_target_speed
{
public:
  explicit Init_FollowTarget_Feedback_target_speed(::messages::action::FollowTarget_Feedback & msg)
  : msg_(msg)
  {}
  Init_FollowTarget_Feedback_tracking_error target_speed(::messages::action::FollowTarget_Feedback::_target_speed_type arg)
  {
    msg_.target_speed = std::move(arg);
    return Init_FollowTarget_Feedback_tracking_error(msg_);
  }

private:
  ::messages::action::FollowTarget_Feedback msg_;
};

class Init_FollowTarget_Feedback_current_distance
{
public:
  Init_FollowTarget_Feedback_current_distance()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FollowTarget_Feedback_target_speed current_distance(::messages::action::FollowTarget_Feedback::_current_distance_type arg)
  {
    msg_.current_distance = std::move(arg);
    return Init_FollowTarget_Feedback_target_speed(msg_);
  }

private:
  ::messages::action::FollowTarget_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::action::FollowTarget_Feedback>()
{
  return messages::action::builder::Init_FollowTarget_Feedback_current_distance();
}

}  // namespace messages


namespace messages
{

namespace action
{

namespace builder
{

class Init_FollowTarget_SendGoal_Request_goal
{
public:
  explicit Init_FollowTarget_SendGoal_Request_goal(::messages::action::FollowTarget_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::messages::action::FollowTarget_SendGoal_Request goal(::messages::action::FollowTarget_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::action::FollowTarget_SendGoal_Request msg_;
};

class Init_FollowTarget_SendGoal_Request_goal_id
{
public:
  Init_FollowTarget_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FollowTarget_SendGoal_Request_goal goal_id(::messages::action::FollowTarget_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_FollowTarget_SendGoal_Request_goal(msg_);
  }

private:
  ::messages::action::FollowTarget_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::action::FollowTarget_SendGoal_Request>()
{
  return messages::action::builder::Init_FollowTarget_SendGoal_Request_goal_id();
}

}  // namespace messages


namespace messages
{

namespace action
{

namespace builder
{

class Init_FollowTarget_SendGoal_Response_stamp
{
public:
  explicit Init_FollowTarget_SendGoal_Response_stamp(::messages::action::FollowTarget_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::messages::action::FollowTarget_SendGoal_Response stamp(::messages::action::FollowTarget_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::action::FollowTarget_SendGoal_Response msg_;
};

class Init_FollowTarget_SendGoal_Response_accepted
{
public:
  Init_FollowTarget_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FollowTarget_SendGoal_Response_stamp accepted(::messages::action::FollowTarget_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_FollowTarget_SendGoal_Response_stamp(msg_);
  }

private:
  ::messages::action::FollowTarget_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::action::FollowTarget_SendGoal_Response>()
{
  return messages::action::builder::Init_FollowTarget_SendGoal_Response_accepted();
}

}  // namespace messages


namespace messages
{

namespace action
{

namespace builder
{

class Init_FollowTarget_GetResult_Request_goal_id
{
public:
  Init_FollowTarget_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::messages::action::FollowTarget_GetResult_Request goal_id(::messages::action::FollowTarget_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::action::FollowTarget_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::action::FollowTarget_GetResult_Request>()
{
  return messages::action::builder::Init_FollowTarget_GetResult_Request_goal_id();
}

}  // namespace messages


namespace messages
{

namespace action
{

namespace builder
{

class Init_FollowTarget_GetResult_Response_result
{
public:
  explicit Init_FollowTarget_GetResult_Response_result(::messages::action::FollowTarget_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::messages::action::FollowTarget_GetResult_Response result(::messages::action::FollowTarget_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::action::FollowTarget_GetResult_Response msg_;
};

class Init_FollowTarget_GetResult_Response_status
{
public:
  Init_FollowTarget_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FollowTarget_GetResult_Response_result status(::messages::action::FollowTarget_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_FollowTarget_GetResult_Response_result(msg_);
  }

private:
  ::messages::action::FollowTarget_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::action::FollowTarget_GetResult_Response>()
{
  return messages::action::builder::Init_FollowTarget_GetResult_Response_status();
}

}  // namespace messages


namespace messages
{

namespace action
{

namespace builder
{

class Init_FollowTarget_FeedbackMessage_feedback
{
public:
  explicit Init_FollowTarget_FeedbackMessage_feedback(::messages::action::FollowTarget_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::messages::action::FollowTarget_FeedbackMessage feedback(::messages::action::FollowTarget_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::action::FollowTarget_FeedbackMessage msg_;
};

class Init_FollowTarget_FeedbackMessage_goal_id
{
public:
  Init_FollowTarget_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FollowTarget_FeedbackMessage_feedback goal_id(::messages::action::FollowTarget_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_FollowTarget_FeedbackMessage_feedback(msg_);
  }

private:
  ::messages::action::FollowTarget_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::action::FollowTarget_FeedbackMessage>()
{
  return messages::action::builder::Init_FollowTarget_FeedbackMessage_goal_id();
}

}  // namespace messages

#endif  // MESSAGES__ACTION__DETAIL__FOLLOW_TARGET__BUILDER_HPP_
