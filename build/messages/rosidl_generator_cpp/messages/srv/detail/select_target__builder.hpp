// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from messages:srv/SelectTarget.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__SRV__DETAIL__SELECT_TARGET__BUILDER_HPP_
#define MESSAGES__SRV__DETAIL__SELECT_TARGET__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "messages/srv/detail/select_target__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace messages
{

namespace srv
{

namespace builder
{

class Init_SelectTarget_Request_target_id
{
public:
  Init_SelectTarget_Request_target_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::messages::srv::SelectTarget_Request target_id(::messages::srv::SelectTarget_Request::_target_id_type arg)
  {
    msg_.target_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::srv::SelectTarget_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::srv::SelectTarget_Request>()
{
  return messages::srv::builder::Init_SelectTarget_Request_target_id();
}

}  // namespace messages


namespace messages
{

namespace srv
{

namespace builder
{

class Init_SelectTarget_Response_message
{
public:
  explicit Init_SelectTarget_Response_message(::messages::srv::SelectTarget_Response & msg)
  : msg_(msg)
  {}
  ::messages::srv::SelectTarget_Response message(::messages::srv::SelectTarget_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::srv::SelectTarget_Response msg_;
};

class Init_SelectTarget_Response_success
{
public:
  Init_SelectTarget_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SelectTarget_Response_message success(::messages::srv::SelectTarget_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_SelectTarget_Response_message(msg_);
  }

private:
  ::messages::srv::SelectTarget_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::srv::SelectTarget_Response>()
{
  return messages::srv::builder::Init_SelectTarget_Response_success();
}

}  // namespace messages

#endif  // MESSAGES__SRV__DETAIL__SELECT_TARGET__BUILDER_HPP_
