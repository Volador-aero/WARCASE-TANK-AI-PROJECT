// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from messages:msg/ParameterChange.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__PARAMETER_CHANGE__BUILDER_HPP_
#define MESSAGES__MSG__DETAIL__PARAMETER_CHANGE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "messages/msg/detail/parameter_change__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace messages
{

namespace msg
{

namespace builder
{

class Init_ParameterChange_new_value
{
public:
  explicit Init_ParameterChange_new_value(::messages::msg::ParameterChange & msg)
  : msg_(msg)
  {}
  ::messages::msg::ParameterChange new_value(::messages::msg::ParameterChange::_new_value_type arg)
  {
    msg_.new_value = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::msg::ParameterChange msg_;
};

class Init_ParameterChange_old_value
{
public:
  explicit Init_ParameterChange_old_value(::messages::msg::ParameterChange & msg)
  : msg_(msg)
  {}
  Init_ParameterChange_new_value old_value(::messages::msg::ParameterChange::_old_value_type arg)
  {
    msg_.old_value = std::move(arg);
    return Init_ParameterChange_new_value(msg_);
  }

private:
  ::messages::msg::ParameterChange msg_;
};

class Init_ParameterChange_parameter_name
{
public:
  explicit Init_ParameterChange_parameter_name(::messages::msg::ParameterChange & msg)
  : msg_(msg)
  {}
  Init_ParameterChange_old_value parameter_name(::messages::msg::ParameterChange::_parameter_name_type arg)
  {
    msg_.parameter_name = std::move(arg);
    return Init_ParameterChange_old_value(msg_);
  }

private:
  ::messages::msg::ParameterChange msg_;
};

class Init_ParameterChange_node_name
{
public:
  explicit Init_ParameterChange_node_name(::messages::msg::ParameterChange & msg)
  : msg_(msg)
  {}
  Init_ParameterChange_parameter_name node_name(::messages::msg::ParameterChange::_node_name_type arg)
  {
    msg_.node_name = std::move(arg);
    return Init_ParameterChange_parameter_name(msg_);
  }

private:
  ::messages::msg::ParameterChange msg_;
};

class Init_ParameterChange_interface_version
{
public:
  explicit Init_ParameterChange_interface_version(::messages::msg::ParameterChange & msg)
  : msg_(msg)
  {}
  Init_ParameterChange_node_name interface_version(::messages::msg::ParameterChange::_interface_version_type arg)
  {
    msg_.interface_version = std::move(arg);
    return Init_ParameterChange_node_name(msg_);
  }

private:
  ::messages::msg::ParameterChange msg_;
};

class Init_ParameterChange_header
{
public:
  Init_ParameterChange_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ParameterChange_interface_version header(::messages::msg::ParameterChange::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ParameterChange_interface_version(msg_);
  }

private:
  ::messages::msg::ParameterChange msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::msg::ParameterChange>()
{
  return messages::msg::builder::Init_ParameterChange_header();
}

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__PARAMETER_CHANGE__BUILDER_HPP_
