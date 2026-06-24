// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from messages:srv/CancelSearch.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__SRV__DETAIL__CANCEL_SEARCH__BUILDER_HPP_
#define MESSAGES__SRV__DETAIL__CANCEL_SEARCH__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "messages/srv/detail/cancel_search__struct.hpp"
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
auto build<::messages::srv::CancelSearch_Request>()
{
  return ::messages::srv::CancelSearch_Request(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace messages


namespace messages
{

namespace srv
{

namespace builder
{

class Init_CancelSearch_Response_message
{
public:
  explicit Init_CancelSearch_Response_message(::messages::srv::CancelSearch_Response & msg)
  : msg_(msg)
  {}
  ::messages::srv::CancelSearch_Response message(::messages::srv::CancelSearch_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::srv::CancelSearch_Response msg_;
};

class Init_CancelSearch_Response_success
{
public:
  Init_CancelSearch_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CancelSearch_Response_message success(::messages::srv::CancelSearch_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_CancelSearch_Response_message(msg_);
  }

private:
  ::messages::srv::CancelSearch_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::srv::CancelSearch_Response>()
{
  return messages::srv::builder::Init_CancelSearch_Response_success();
}

}  // namespace messages

#endif  // MESSAGES__SRV__DETAIL__CANCEL_SEARCH__BUILDER_HPP_
