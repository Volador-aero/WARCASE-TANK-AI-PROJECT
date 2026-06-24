// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from messages:srv/ResetTracker.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__SRV__DETAIL__RESET_TRACKER__BUILDER_HPP_
#define MESSAGES__SRV__DETAIL__RESET_TRACKER__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "messages/srv/detail/reset_tracker__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace messages
{

namespace srv
{


}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::srv::ResetTracker_Request>()
{
  return ::messages::srv::ResetTracker_Request(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace messages


namespace messages
{

namespace srv
{

namespace builder
{

class Init_ResetTracker_Response_message
{
public:
  explicit Init_ResetTracker_Response_message(::messages::srv::ResetTracker_Response & msg)
  : msg_(msg)
  {}
  ::messages::srv::ResetTracker_Response message(::messages::srv::ResetTracker_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::srv::ResetTracker_Response msg_;
};

class Init_ResetTracker_Response_success
{
public:
  Init_ResetTracker_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ResetTracker_Response_message success(::messages::srv::ResetTracker_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_ResetTracker_Response_message(msg_);
  }

private:
  ::messages::srv::ResetTracker_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::srv::ResetTracker_Response>()
{
  return messages::srv::builder::Init_ResetTracker_Response_success();
}

}  // namespace messages

#endif  // MESSAGES__SRV__DETAIL__RESET_TRACKER__BUILDER_HPP_
