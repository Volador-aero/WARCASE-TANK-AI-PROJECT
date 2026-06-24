// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from messages:msg/DetectionArray.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__DETECTION_ARRAY__BUILDER_HPP_
#define MESSAGES__MSG__DETAIL__DETECTION_ARRAY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "messages/msg/detail/detection_array__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace messages
{

namespace msg
{

namespace builder
{

class Init_DetectionArray_detections
{
public:
  explicit Init_DetectionArray_detections(::messages::msg::DetectionArray & msg)
  : msg_(msg)
  {}
  ::messages::msg::DetectionArray detections(::messages::msg::DetectionArray::_detections_type arg)
  {
    msg_.detections = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::msg::DetectionArray msg_;
};

class Init_DetectionArray_interface_version
{
public:
  explicit Init_DetectionArray_interface_version(::messages::msg::DetectionArray & msg)
  : msg_(msg)
  {}
  Init_DetectionArray_detections interface_version(::messages::msg::DetectionArray::_interface_version_type arg)
  {
    msg_.interface_version = std::move(arg);
    return Init_DetectionArray_detections(msg_);
  }

private:
  ::messages::msg::DetectionArray msg_;
};

class Init_DetectionArray_header
{
public:
  Init_DetectionArray_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DetectionArray_interface_version header(::messages::msg::DetectionArray::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_DetectionArray_interface_version(msg_);
  }

private:
  ::messages::msg::DetectionArray msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::msg::DetectionArray>()
{
  return messages::msg::builder::Init_DetectionArray_header();
}

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__DETECTION_ARRAY__BUILDER_HPP_
