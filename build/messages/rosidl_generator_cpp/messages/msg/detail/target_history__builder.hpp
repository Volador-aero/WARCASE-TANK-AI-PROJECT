// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from messages:msg/TargetHistory.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__TARGET_HISTORY__BUILDER_HPP_
#define MESSAGES__MSG__DETAIL__TARGET_HISTORY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "messages/msg/detail/target_history__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace messages
{

namespace msg
{

namespace builder
{

class Init_TargetHistory_terminated
{
public:
  explicit Init_TargetHistory_terminated(::messages::msg::TargetHistory & msg)
  : msg_(msg)
  {}
  ::messages::msg::TargetHistory terminated(::messages::msg::TargetHistory::_terminated_type arg)
  {
    msg_.terminated = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::msg::TargetHistory msg_;
};

class Init_TargetHistory_total_lifetime
{
public:
  explicit Init_TargetHistory_total_lifetime(::messages::msg::TargetHistory & msg)
  : msg_(msg)
  {}
  Init_TargetHistory_terminated total_lifetime(::messages::msg::TargetHistory::_total_lifetime_type arg)
  {
    msg_.total_lifetime = std::move(arg);
    return Init_TargetHistory_terminated(msg_);
  }

private:
  ::messages::msg::TargetHistory msg_;
};

class Init_TargetHistory_history
{
public:
  explicit Init_TargetHistory_history(::messages::msg::TargetHistory & msg)
  : msg_(msg)
  {}
  Init_TargetHistory_total_lifetime history(::messages::msg::TargetHistory::_history_type arg)
  {
    msg_.history = std::move(arg);
    return Init_TargetHistory_total_lifetime(msg_);
  }

private:
  ::messages::msg::TargetHistory msg_;
};

class Init_TargetHistory_target_id
{
public:
  explicit Init_TargetHistory_target_id(::messages::msg::TargetHistory & msg)
  : msg_(msg)
  {}
  Init_TargetHistory_history target_id(::messages::msg::TargetHistory::_target_id_type arg)
  {
    msg_.target_id = std::move(arg);
    return Init_TargetHistory_history(msg_);
  }

private:
  ::messages::msg::TargetHistory msg_;
};

class Init_TargetHistory_interface_version
{
public:
  explicit Init_TargetHistory_interface_version(::messages::msg::TargetHistory & msg)
  : msg_(msg)
  {}
  Init_TargetHistory_target_id interface_version(::messages::msg::TargetHistory::_interface_version_type arg)
  {
    msg_.interface_version = std::move(arg);
    return Init_TargetHistory_target_id(msg_);
  }

private:
  ::messages::msg::TargetHistory msg_;
};

class Init_TargetHistory_header
{
public:
  Init_TargetHistory_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TargetHistory_interface_version header(::messages::msg::TargetHistory::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_TargetHistory_interface_version(msg_);
  }

private:
  ::messages::msg::TargetHistory msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::msg::TargetHistory>()
{
  return messages::msg::builder::Init_TargetHistory_header();
}

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__TARGET_HISTORY__BUILDER_HPP_
