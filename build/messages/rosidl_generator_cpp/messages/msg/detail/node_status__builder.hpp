// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from messages:msg/NodeStatus.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__NODE_STATUS__BUILDER_HPP_
#define MESSAGES__MSG__DETAIL__NODE_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "messages/msg/detail/node_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace messages
{

namespace msg
{

namespace builder
{

class Init_NodeStatus_lifecycle_state
{
public:
  explicit Init_NodeStatus_lifecycle_state(::messages::msg::NodeStatus & msg)
  : msg_(msg)
  {}
  ::messages::msg::NodeStatus lifecycle_state(::messages::msg::NodeStatus::_lifecycle_state_type arg)
  {
    msg_.lifecycle_state = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::msg::NodeStatus msg_;
};

class Init_NodeStatus_node_name
{
public:
  explicit Init_NodeStatus_node_name(::messages::msg::NodeStatus & msg)
  : msg_(msg)
  {}
  Init_NodeStatus_lifecycle_state node_name(::messages::msg::NodeStatus::_node_name_type arg)
  {
    msg_.node_name = std::move(arg);
    return Init_NodeStatus_lifecycle_state(msg_);
  }

private:
  ::messages::msg::NodeStatus msg_;
};

class Init_NodeStatus_interface_version
{
public:
  explicit Init_NodeStatus_interface_version(::messages::msg::NodeStatus & msg)
  : msg_(msg)
  {}
  Init_NodeStatus_node_name interface_version(::messages::msg::NodeStatus::_interface_version_type arg)
  {
    msg_.interface_version = std::move(arg);
    return Init_NodeStatus_node_name(msg_);
  }

private:
  ::messages::msg::NodeStatus msg_;
};

class Init_NodeStatus_header
{
public:
  Init_NodeStatus_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_NodeStatus_interface_version header(::messages::msg::NodeStatus::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_NodeStatus_interface_version(msg_);
  }

private:
  ::messages::msg::NodeStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::msg::NodeStatus>()
{
  return messages::msg::builder::Init_NodeStatus_header();
}

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__NODE_STATUS__BUILDER_HPP_
