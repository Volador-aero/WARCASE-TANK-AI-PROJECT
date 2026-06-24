// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from messages:msg/SystemLog.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__SYSTEM_LOG__BUILDER_HPP_
#define MESSAGES__MSG__DETAIL__SYSTEM_LOG__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "messages/msg/detail/system_log__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace messages
{

namespace msg
{

namespace builder
{

class Init_SystemLog_message
{
public:
  explicit Init_SystemLog_message(::messages::msg::SystemLog & msg)
  : msg_(msg)
  {}
  ::messages::msg::SystemLog message(::messages::msg::SystemLog::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::msg::SystemLog msg_;
};

class Init_SystemLog_node_name
{
public:
  explicit Init_SystemLog_node_name(::messages::msg::SystemLog & msg)
  : msg_(msg)
  {}
  Init_SystemLog_message node_name(::messages::msg::SystemLog::_node_name_type arg)
  {
    msg_.node_name = std::move(arg);
    return Init_SystemLog_message(msg_);
  }

private:
  ::messages::msg::SystemLog msg_;
};

class Init_SystemLog_severity
{
public:
  explicit Init_SystemLog_severity(::messages::msg::SystemLog & msg)
  : msg_(msg)
  {}
  Init_SystemLog_node_name severity(::messages::msg::SystemLog::_severity_type arg)
  {
    msg_.severity = std::move(arg);
    return Init_SystemLog_node_name(msg_);
  }

private:
  ::messages::msg::SystemLog msg_;
};

class Init_SystemLog_interface_version
{
public:
  explicit Init_SystemLog_interface_version(::messages::msg::SystemLog & msg)
  : msg_(msg)
  {}
  Init_SystemLog_severity interface_version(::messages::msg::SystemLog::_interface_version_type arg)
  {
    msg_.interface_version = std::move(arg);
    return Init_SystemLog_severity(msg_);
  }

private:
  ::messages::msg::SystemLog msg_;
};

class Init_SystemLog_header
{
public:
  Init_SystemLog_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SystemLog_interface_version header(::messages::msg::SystemLog::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_SystemLog_interface_version(msg_);
  }

private:
  ::messages::msg::SystemLog msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::msg::SystemLog>()
{
  return messages::msg::builder::Init_SystemLog_header();
}

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__SYSTEM_LOG__BUILDER_HPP_
