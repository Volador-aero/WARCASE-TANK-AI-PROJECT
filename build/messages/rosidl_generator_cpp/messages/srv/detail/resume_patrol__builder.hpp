// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from messages:srv/ResumePatrol.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__SRV__DETAIL__RESUME_PATROL__BUILDER_HPP_
#define MESSAGES__SRV__DETAIL__RESUME_PATROL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "messages/srv/detail/resume_patrol__struct.hpp"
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
auto build<::messages::srv::ResumePatrol_Request>()
{
  return ::messages::srv::ResumePatrol_Request(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace messages


namespace messages
{

namespace srv
{

namespace builder
{

class Init_ResumePatrol_Response_message
{
public:
  explicit Init_ResumePatrol_Response_message(::messages::srv::ResumePatrol_Response & msg)
  : msg_(msg)
  {}
  ::messages::srv::ResumePatrol_Response message(::messages::srv::ResumePatrol_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::srv::ResumePatrol_Response msg_;
};

class Init_ResumePatrol_Response_success
{
public:
  Init_ResumePatrol_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ResumePatrol_Response_message success(::messages::srv::ResumePatrol_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_ResumePatrol_Response_message(msg_);
  }

private:
  ::messages::srv::ResumePatrol_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::srv::ResumePatrol_Response>()
{
  return messages::srv::builder::Init_ResumePatrol_Response_success();
}

}  // namespace messages

#endif  // MESSAGES__SRV__DETAIL__RESUME_PATROL__BUILDER_HPP_
