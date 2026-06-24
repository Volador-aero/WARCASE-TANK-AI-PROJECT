// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from messages:msg/SystemEvent.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__SYSTEM_EVENT__BUILDER_HPP_
#define MESSAGES__MSG__DETAIL__SYSTEM_EVENT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "messages/msg/detail/system_event__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace messages
{

namespace msg
{

namespace builder
{

class Init_SystemEvent_description
{
public:
  explicit Init_SystemEvent_description(::messages::msg::SystemEvent & msg)
  : msg_(msg)
  {}
  ::messages::msg::SystemEvent description(::messages::msg::SystemEvent::_description_type arg)
  {
    msg_.description = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::msg::SystemEvent msg_;
};

class Init_SystemEvent_source_node
{
public:
  explicit Init_SystemEvent_source_node(::messages::msg::SystemEvent & msg)
  : msg_(msg)
  {}
  Init_SystemEvent_description source_node(::messages::msg::SystemEvent::_source_node_type arg)
  {
    msg_.source_node = std::move(arg);
    return Init_SystemEvent_description(msg_);
  }

private:
  ::messages::msg::SystemEvent msg_;
};

class Init_SystemEvent_target_id
{
public:
  explicit Init_SystemEvent_target_id(::messages::msg::SystemEvent & msg)
  : msg_(msg)
  {}
  Init_SystemEvent_source_node target_id(::messages::msg::SystemEvent::_target_id_type arg)
  {
    msg_.target_id = std::move(arg);
    return Init_SystemEvent_source_node(msg_);
  }

private:
  ::messages::msg::SystemEvent msg_;
};

class Init_SystemEvent_event_type
{
public:
  explicit Init_SystemEvent_event_type(::messages::msg::SystemEvent & msg)
  : msg_(msg)
  {}
  Init_SystemEvent_target_id event_type(::messages::msg::SystemEvent::_event_type_type arg)
  {
    msg_.event_type = std::move(arg);
    return Init_SystemEvent_target_id(msg_);
  }

private:
  ::messages::msg::SystemEvent msg_;
};

class Init_SystemEvent_interface_version
{
public:
  explicit Init_SystemEvent_interface_version(::messages::msg::SystemEvent & msg)
  : msg_(msg)
  {}
  Init_SystemEvent_event_type interface_version(::messages::msg::SystemEvent::_interface_version_type arg)
  {
    msg_.interface_version = std::move(arg);
    return Init_SystemEvent_event_type(msg_);
  }

private:
  ::messages::msg::SystemEvent msg_;
};

class Init_SystemEvent_header
{
public:
  Init_SystemEvent_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SystemEvent_interface_version header(::messages::msg::SystemEvent::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_SystemEvent_interface_version(msg_);
  }

private:
  ::messages::msg::SystemEvent msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::msg::SystemEvent>()
{
  return messages::msg::builder::Init_SystemEvent_header();
}

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__SYSTEM_EVENT__BUILDER_HPP_
