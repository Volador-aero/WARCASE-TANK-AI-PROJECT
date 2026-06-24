// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from messages:msg/TrackedTarget.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__TRACKED_TARGET__BUILDER_HPP_
#define MESSAGES__MSG__DETAIL__TRACKED_TARGET__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "messages/msg/detail/tracked_target__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace messages
{

namespace msg
{

namespace builder
{

class Init_TrackedTarget_damage_probability
{
public:
  explicit Init_TrackedTarget_damage_probability(::messages::msg::TrackedTarget & msg)
  : msg_(msg)
  {}
  ::messages::msg::TrackedTarget damage_probability(::messages::msg::TrackedTarget::_damage_probability_type arg)
  {
    msg_.damage_probability = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::msg::TrackedTarget msg_;
};

class Init_TrackedTarget_segmentation_confidence
{
public:
  explicit Init_TrackedTarget_segmentation_confidence(::messages::msg::TrackedTarget & msg)
  : msg_(msg)
  {}
  Init_TrackedTarget_damage_probability segmentation_confidence(::messages::msg::TrackedTarget::_segmentation_confidence_type arg)
  {
    msg_.segmentation_confidence = std::move(arg);
    return Init_TrackedTarget_damage_probability(msg_);
  }

private:
  ::messages::msg::TrackedTarget msg_;
};

class Init_TrackedTarget_thermal_confidence
{
public:
  explicit Init_TrackedTarget_thermal_confidence(::messages::msg::TrackedTarget & msg)
  : msg_(msg)
  {}
  Init_TrackedTarget_segmentation_confidence thermal_confidence(::messages::msg::TrackedTarget::_thermal_confidence_type arg)
  {
    msg_.thermal_confidence = std::move(arg);
    return Init_TrackedTarget_segmentation_confidence(msg_);
  }

private:
  ::messages::msg::TrackedTarget msg_;
};

class Init_TrackedTarget_sensor_source
{
public:
  explicit Init_TrackedTarget_sensor_source(::messages::msg::TrackedTarget & msg)
  : msg_(msg)
  {}
  Init_TrackedTarget_thermal_confidence sensor_source(::messages::msg::TrackedTarget::_sensor_source_type arg)
  {
    msg_.sensor_source = std::move(arg);
    return Init_TrackedTarget_thermal_confidence(msg_);
  }

private:
  ::messages::msg::TrackedTarget msg_;
};

class Init_TrackedTarget_frame_id
{
public:
  explicit Init_TrackedTarget_frame_id(::messages::msg::TrackedTarget & msg)
  : msg_(msg)
  {}
  Init_TrackedTarget_sensor_source frame_id(::messages::msg::TrackedTarget::_frame_id_type arg)
  {
    msg_.frame_id = std::move(arg);
    return Init_TrackedTarget_sensor_source(msg_);
  }

private:
  ::messages::msg::TrackedTarget msg_;
};

class Init_TrackedTarget_destroyed
{
public:
  explicit Init_TrackedTarget_destroyed(::messages::msg::TrackedTarget & msg)
  : msg_(msg)
  {}
  Init_TrackedTarget_frame_id destroyed(::messages::msg::TrackedTarget::_destroyed_type arg)
  {
    msg_.destroyed = std::move(arg);
    return Init_TrackedTarget_frame_id(msg_);
  }

private:
  ::messages::msg::TrackedTarget msg_;
};

class Init_TrackedTarget_selected
{
public:
  explicit Init_TrackedTarget_selected(::messages::msg::TrackedTarget & msg)
  : msg_(msg)
  {}
  Init_TrackedTarget_destroyed selected(::messages::msg::TrackedTarget::_selected_type arg)
  {
    msg_.selected = std::move(arg);
    return Init_TrackedTarget_destroyed(msg_);
  }

private:
  ::messages::msg::TrackedTarget msg_;
};

class Init_TrackedTarget_age_seconds
{
public:
  explicit Init_TrackedTarget_age_seconds(::messages::msg::TrackedTarget & msg)
  : msg_(msg)
  {}
  Init_TrackedTarget_selected age_seconds(::messages::msg::TrackedTarget::_age_seconds_type arg)
  {
    msg_.age_seconds = std::move(arg);
    return Init_TrackedTarget_selected(msg_);
  }

private:
  ::messages::msg::TrackedTarget msg_;
};

class Init_TrackedTarget_confidence
{
public:
  explicit Init_TrackedTarget_confidence(::messages::msg::TrackedTarget & msg)
  : msg_(msg)
  {}
  Init_TrackedTarget_age_seconds confidence(::messages::msg::TrackedTarget::_confidence_type arg)
  {
    msg_.confidence = std::move(arg);
    return Init_TrackedTarget_age_seconds(msg_);
  }

private:
  ::messages::msg::TrackedTarget msg_;
};

class Init_TrackedTarget_velocity
{
public:
  explicit Init_TrackedTarget_velocity(::messages::msg::TrackedTarget & msg)
  : msg_(msg)
  {}
  Init_TrackedTarget_confidence velocity(::messages::msg::TrackedTarget::_velocity_type arg)
  {
    msg_.velocity = std::move(arg);
    return Init_TrackedTarget_confidence(msg_);
  }

private:
  ::messages::msg::TrackedTarget msg_;
};

class Init_TrackedTarget_position
{
public:
  explicit Init_TrackedTarget_position(::messages::msg::TrackedTarget & msg)
  : msg_(msg)
  {}
  Init_TrackedTarget_velocity position(::messages::msg::TrackedTarget::_position_type arg)
  {
    msg_.position = std::move(arg);
    return Init_TrackedTarget_velocity(msg_);
  }

private:
  ::messages::msg::TrackedTarget msg_;
};

class Init_TrackedTarget_class_name
{
public:
  explicit Init_TrackedTarget_class_name(::messages::msg::TrackedTarget & msg)
  : msg_(msg)
  {}
  Init_TrackedTarget_position class_name(::messages::msg::TrackedTarget::_class_name_type arg)
  {
    msg_.class_name = std::move(arg);
    return Init_TrackedTarget_position(msg_);
  }

private:
  ::messages::msg::TrackedTarget msg_;
};

class Init_TrackedTarget_class_id
{
public:
  explicit Init_TrackedTarget_class_id(::messages::msg::TrackedTarget & msg)
  : msg_(msg)
  {}
  Init_TrackedTarget_class_name class_id(::messages::msg::TrackedTarget::_class_id_type arg)
  {
    msg_.class_id = std::move(arg);
    return Init_TrackedTarget_class_name(msg_);
  }

private:
  ::messages::msg::TrackedTarget msg_;
};

class Init_TrackedTarget_target_id
{
public:
  explicit Init_TrackedTarget_target_id(::messages::msg::TrackedTarget & msg)
  : msg_(msg)
  {}
  Init_TrackedTarget_class_id target_id(::messages::msg::TrackedTarget::_target_id_type arg)
  {
    msg_.target_id = std::move(arg);
    return Init_TrackedTarget_class_id(msg_);
  }

private:
  ::messages::msg::TrackedTarget msg_;
};

class Init_TrackedTarget_interface_version
{
public:
  explicit Init_TrackedTarget_interface_version(::messages::msg::TrackedTarget & msg)
  : msg_(msg)
  {}
  Init_TrackedTarget_target_id interface_version(::messages::msg::TrackedTarget::_interface_version_type arg)
  {
    msg_.interface_version = std::move(arg);
    return Init_TrackedTarget_target_id(msg_);
  }

private:
  ::messages::msg::TrackedTarget msg_;
};

class Init_TrackedTarget_header
{
public:
  Init_TrackedTarget_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TrackedTarget_interface_version header(::messages::msg::TrackedTarget::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_TrackedTarget_interface_version(msg_);
  }

private:
  ::messages::msg::TrackedTarget msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::msg::TrackedTarget>()
{
  return messages::msg::builder::Init_TrackedTarget_header();
}

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__TRACKED_TARGET__BUILDER_HPP_
