// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from messages:msg/Detection.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__DETECTION__BUILDER_HPP_
#define MESSAGES__MSG__DETAIL__DETECTION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "messages/msg/detail/detection__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace messages
{

namespace msg
{

namespace builder
{

class Init_Detection_frame_id
{
public:
  explicit Init_Detection_frame_id(::messages::msg::Detection & msg)
  : msg_(msg)
  {}
  ::messages::msg::Detection frame_id(::messages::msg::Detection::_frame_id_type arg)
  {
    msg_.frame_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::msg::Detection msg_;
};

class Init_Detection_has_position
{
public:
  explicit Init_Detection_has_position(::messages::msg::Detection & msg)
  : msg_(msg)
  {}
  Init_Detection_frame_id has_position(::messages::msg::Detection::_has_position_type arg)
  {
    msg_.has_position = std::move(arg);
    return Init_Detection_frame_id(msg_);
  }

private:
  ::messages::msg::Detection msg_;
};

class Init_Detection_position_3d
{
public:
  explicit Init_Detection_position_3d(::messages::msg::Detection & msg)
  : msg_(msg)
  {}
  Init_Detection_has_position position_3d(::messages::msg::Detection::_position_3d_type arg)
  {
    msg_.position_3d = std::move(arg);
    return Init_Detection_has_position(msg_);
  }

private:
  ::messages::msg::Detection msg_;
};

class Init_Detection_bbox_height
{
public:
  explicit Init_Detection_bbox_height(::messages::msg::Detection & msg)
  : msg_(msg)
  {}
  Init_Detection_position_3d bbox_height(::messages::msg::Detection::_bbox_height_type arg)
  {
    msg_.bbox_height = std::move(arg);
    return Init_Detection_position_3d(msg_);
  }

private:
  ::messages::msg::Detection msg_;
};

class Init_Detection_bbox_width
{
public:
  explicit Init_Detection_bbox_width(::messages::msg::Detection & msg)
  : msg_(msg)
  {}
  Init_Detection_bbox_height bbox_width(::messages::msg::Detection::_bbox_width_type arg)
  {
    msg_.bbox_width = std::move(arg);
    return Init_Detection_bbox_height(msg_);
  }

private:
  ::messages::msg::Detection msg_;
};

class Init_Detection_bbox_center_y
{
public:
  explicit Init_Detection_bbox_center_y(::messages::msg::Detection & msg)
  : msg_(msg)
  {}
  Init_Detection_bbox_width bbox_center_y(::messages::msg::Detection::_bbox_center_y_type arg)
  {
    msg_.bbox_center_y = std::move(arg);
    return Init_Detection_bbox_width(msg_);
  }

private:
  ::messages::msg::Detection msg_;
};

class Init_Detection_bbox_center_x
{
public:
  explicit Init_Detection_bbox_center_x(::messages::msg::Detection & msg)
  : msg_(msg)
  {}
  Init_Detection_bbox_center_y bbox_center_x(::messages::msg::Detection::_bbox_center_x_type arg)
  {
    msg_.bbox_center_x = std::move(arg);
    return Init_Detection_bbox_center_y(msg_);
  }

private:
  ::messages::msg::Detection msg_;
};

class Init_Detection_confidence
{
public:
  explicit Init_Detection_confidence(::messages::msg::Detection & msg)
  : msg_(msg)
  {}
  Init_Detection_bbox_center_x confidence(::messages::msg::Detection::_confidence_type arg)
  {
    msg_.confidence = std::move(arg);
    return Init_Detection_bbox_center_x(msg_);
  }

private:
  ::messages::msg::Detection msg_;
};

class Init_Detection_class_name
{
public:
  explicit Init_Detection_class_name(::messages::msg::Detection & msg)
  : msg_(msg)
  {}
  Init_Detection_confidence class_name(::messages::msg::Detection::_class_name_type arg)
  {
    msg_.class_name = std::move(arg);
    return Init_Detection_confidence(msg_);
  }

private:
  ::messages::msg::Detection msg_;
};

class Init_Detection_class_id
{
public:
  explicit Init_Detection_class_id(::messages::msg::Detection & msg)
  : msg_(msg)
  {}
  Init_Detection_class_name class_id(::messages::msg::Detection::_class_id_type arg)
  {
    msg_.class_id = std::move(arg);
    return Init_Detection_class_name(msg_);
  }

private:
  ::messages::msg::Detection msg_;
};

class Init_Detection_source_id
{
public:
  explicit Init_Detection_source_id(::messages::msg::Detection & msg)
  : msg_(msg)
  {}
  Init_Detection_class_id source_id(::messages::msg::Detection::_source_id_type arg)
  {
    msg_.source_id = std::move(arg);
    return Init_Detection_class_id(msg_);
  }

private:
  ::messages::msg::Detection msg_;
};

class Init_Detection_interface_version
{
public:
  explicit Init_Detection_interface_version(::messages::msg::Detection & msg)
  : msg_(msg)
  {}
  Init_Detection_source_id interface_version(::messages::msg::Detection::_interface_version_type arg)
  {
    msg_.interface_version = std::move(arg);
    return Init_Detection_source_id(msg_);
  }

private:
  ::messages::msg::Detection msg_;
};

class Init_Detection_header
{
public:
  Init_Detection_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Detection_interface_version header(::messages::msg::Detection::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_Detection_interface_version(msg_);
  }

private:
  ::messages::msg::Detection msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::msg::Detection>()
{
  return messages::msg::builder::Init_Detection_header();
}

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__DETECTION__BUILDER_HPP_
