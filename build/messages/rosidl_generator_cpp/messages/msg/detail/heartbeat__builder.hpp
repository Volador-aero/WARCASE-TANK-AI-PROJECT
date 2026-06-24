// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from messages:msg/Heartbeat.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__HEARTBEAT__BUILDER_HPP_
#define MESSAGES__MSG__DETAIL__HEARTBEAT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "messages/msg/detail/heartbeat__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace messages
{

namespace msg
{

namespace builder
{

class Init_Heartbeat_sequence_number
{
public:
  explicit Init_Heartbeat_sequence_number(::messages::msg::Heartbeat & msg)
  : msg_(msg)
  {}
  ::messages::msg::Heartbeat sequence_number(::messages::msg::Heartbeat::_sequence_number_type arg)
  {
    msg_.sequence_number = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::msg::Heartbeat msg_;
};

class Init_Heartbeat_node_name
{
public:
  explicit Init_Heartbeat_node_name(::messages::msg::Heartbeat & msg)
  : msg_(msg)
  {}
  Init_Heartbeat_sequence_number node_name(::messages::msg::Heartbeat::_node_name_type arg)
  {
    msg_.node_name = std::move(arg);
    return Init_Heartbeat_sequence_number(msg_);
  }

private:
  ::messages::msg::Heartbeat msg_;
};

class Init_Heartbeat_interface_version
{
public:
  explicit Init_Heartbeat_interface_version(::messages::msg::Heartbeat & msg)
  : msg_(msg)
  {}
  Init_Heartbeat_node_name interface_version(::messages::msg::Heartbeat::_interface_version_type arg)
  {
    msg_.interface_version = std::move(arg);
    return Init_Heartbeat_node_name(msg_);
  }

private:
  ::messages::msg::Heartbeat msg_;
};

class Init_Heartbeat_header
{
public:
  Init_Heartbeat_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Heartbeat_interface_version header(::messages::msg::Heartbeat::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_Heartbeat_interface_version(msg_);
  }

private:
  ::messages::msg::Heartbeat msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::msg::Heartbeat>()
{
  return messages::msg::builder::Init_Heartbeat_header();
}

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__HEARTBEAT__BUILDER_HPP_
