// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from messages:msg/TrackedTargetArray.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__TRACKED_TARGET_ARRAY__BUILDER_HPP_
#define MESSAGES__MSG__DETAIL__TRACKED_TARGET_ARRAY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "messages/msg/detail/tracked_target_array__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace messages
{

namespace msg
{

namespace builder
{

class Init_TrackedTargetArray_targets
{
public:
  explicit Init_TrackedTargetArray_targets(::messages::msg::TrackedTargetArray & msg)
  : msg_(msg)
  {}
  ::messages::msg::TrackedTargetArray targets(::messages::msg::TrackedTargetArray::_targets_type arg)
  {
    msg_.targets = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::msg::TrackedTargetArray msg_;
};

class Init_TrackedTargetArray_interface_version
{
public:
  explicit Init_TrackedTargetArray_interface_version(::messages::msg::TrackedTargetArray & msg)
  : msg_(msg)
  {}
  Init_TrackedTargetArray_targets interface_version(::messages::msg::TrackedTargetArray::_interface_version_type arg)
  {
    msg_.interface_version = std::move(arg);
    return Init_TrackedTargetArray_targets(msg_);
  }

private:
  ::messages::msg::TrackedTargetArray msg_;
};

class Init_TrackedTargetArray_header
{
public:
  Init_TrackedTargetArray_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TrackedTargetArray_interface_version header(::messages::msg::TrackedTargetArray::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_TrackedTargetArray_interface_version(msg_);
  }

private:
  ::messages::msg::TrackedTargetArray msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::msg::TrackedTargetArray>()
{
  return messages::msg::builder::Init_TrackedTargetArray_header();
}

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__TRACKED_TARGET_ARRAY__BUILDER_HPP_
