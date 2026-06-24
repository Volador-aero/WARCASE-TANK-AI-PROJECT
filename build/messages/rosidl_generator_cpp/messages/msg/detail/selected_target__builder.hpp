// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from messages:msg/SelectedTarget.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__SELECTED_TARGET__BUILDER_HPP_
#define MESSAGES__MSG__DETAIL__SELECTED_TARGET__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "messages/msg/detail/selected_target__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace messages
{

namespace msg
{

namespace builder
{

class Init_SelectedTarget_selected_by
{
public:
  explicit Init_SelectedTarget_selected_by(::messages::msg::SelectedTarget & msg)
  : msg_(msg)
  {}
  ::messages::msg::SelectedTarget selected_by(::messages::msg::SelectedTarget::_selected_by_type arg)
  {
    msg_.selected_by = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::msg::SelectedTarget msg_;
};

class Init_SelectedTarget_valid
{
public:
  explicit Init_SelectedTarget_valid(::messages::msg::SelectedTarget & msg)
  : msg_(msg)
  {}
  Init_SelectedTarget_selected_by valid(::messages::msg::SelectedTarget::_valid_type arg)
  {
    msg_.valid = std::move(arg);
    return Init_SelectedTarget_selected_by(msg_);
  }

private:
  ::messages::msg::SelectedTarget msg_;
};

class Init_SelectedTarget_target_id
{
public:
  explicit Init_SelectedTarget_target_id(::messages::msg::SelectedTarget & msg)
  : msg_(msg)
  {}
  Init_SelectedTarget_valid target_id(::messages::msg::SelectedTarget::_target_id_type arg)
  {
    msg_.target_id = std::move(arg);
    return Init_SelectedTarget_valid(msg_);
  }

private:
  ::messages::msg::SelectedTarget msg_;
};

class Init_SelectedTarget_interface_version
{
public:
  explicit Init_SelectedTarget_interface_version(::messages::msg::SelectedTarget & msg)
  : msg_(msg)
  {}
  Init_SelectedTarget_target_id interface_version(::messages::msg::SelectedTarget::_interface_version_type arg)
  {
    msg_.interface_version = std::move(arg);
    return Init_SelectedTarget_target_id(msg_);
  }

private:
  ::messages::msg::SelectedTarget msg_;
};

class Init_SelectedTarget_header
{
public:
  Init_SelectedTarget_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SelectedTarget_interface_version header(::messages::msg::SelectedTarget::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_SelectedTarget_interface_version(msg_);
  }

private:
  ::messages::msg::SelectedTarget msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::msg::SelectedTarget>()
{
  return messages::msg::builder::Init_SelectedTarget_header();
}

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__SELECTED_TARGET__BUILDER_HPP_
