// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from px4_interface:msg/TelemetryState.idl
// generated code does not contain a copyright notice

#ifndef PX4_INTERFACE__MSG__DETAIL__TELEMETRY_STATE__BUILDER_HPP_
#define PX4_INTERFACE__MSG__DETAIL__TELEMETRY_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "px4_interface/msg/detail/telemetry_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace px4_interface
{

namespace msg
{

namespace builder
{

class Init_TelemetryState_vehicle_mode
{
public:
  explicit Init_TelemetryState_vehicle_mode(::px4_interface::msg::TelemetryState & msg)
  : msg_(msg)
  {}
  ::px4_interface::msg::TelemetryState vehicle_mode(::px4_interface::msg::TelemetryState::_vehicle_mode_type arg)
  {
    msg_.vehicle_mode = std::move(arg);
    return std::move(msg_);
  }

private:
  ::px4_interface::msg::TelemetryState msg_;
};

class Init_TelemetryState_battery_percentage
{
public:
  explicit Init_TelemetryState_battery_percentage(::px4_interface::msg::TelemetryState & msg)
  : msg_(msg)
  {}
  Init_TelemetryState_vehicle_mode battery_percentage(::px4_interface::msg::TelemetryState::_battery_percentage_type arg)
  {
    msg_.battery_percentage = std::move(arg);
    return Init_TelemetryState_vehicle_mode(msg_);
  }

private:
  ::px4_interface::msg::TelemetryState msg_;
};

class Init_TelemetryState_heading
{
public:
  explicit Init_TelemetryState_heading(::px4_interface::msg::TelemetryState & msg)
  : msg_(msg)
  {}
  Init_TelemetryState_battery_percentage heading(::px4_interface::msg::TelemetryState::_heading_type arg)
  {
    msg_.heading = std::move(arg);
    return Init_TelemetryState_battery_percentage(msg_);
  }

private:
  ::px4_interface::msg::TelemetryState msg_;
};

class Init_TelemetryState_altitude
{
public:
  explicit Init_TelemetryState_altitude(::px4_interface::msg::TelemetryState & msg)
  : msg_(msg)
  {}
  Init_TelemetryState_heading altitude(::px4_interface::msg::TelemetryState::_altitude_type arg)
  {
    msg_.altitude = std::move(arg);
    return Init_TelemetryState_heading(msg_);
  }

private:
  ::px4_interface::msg::TelemetryState msg_;
};

class Init_TelemetryState_velocity
{
public:
  explicit Init_TelemetryState_velocity(::px4_interface::msg::TelemetryState & msg)
  : msg_(msg)
  {}
  Init_TelemetryState_altitude velocity(::px4_interface::msg::TelemetryState::_velocity_type arg)
  {
    msg_.velocity = std::move(arg);
    return Init_TelemetryState_altitude(msg_);
  }

private:
  ::px4_interface::msg::TelemetryState msg_;
};

class Init_TelemetryState_position
{
public:
  explicit Init_TelemetryState_position(::px4_interface::msg::TelemetryState & msg)
  : msg_(msg)
  {}
  Init_TelemetryState_velocity position(::px4_interface::msg::TelemetryState::_position_type arg)
  {
    msg_.position = std::move(arg);
    return Init_TelemetryState_velocity(msg_);
  }

private:
  ::px4_interface::msg::TelemetryState msg_;
};

class Init_TelemetryState_interface_version
{
public:
  explicit Init_TelemetryState_interface_version(::px4_interface::msg::TelemetryState & msg)
  : msg_(msg)
  {}
  Init_TelemetryState_position interface_version(::px4_interface::msg::TelemetryState::_interface_version_type arg)
  {
    msg_.interface_version = std::move(arg);
    return Init_TelemetryState_position(msg_);
  }

private:
  ::px4_interface::msg::TelemetryState msg_;
};

class Init_TelemetryState_header
{
public:
  Init_TelemetryState_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TelemetryState_interface_version header(::px4_interface::msg::TelemetryState::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_TelemetryState_interface_version(msg_);
  }

private:
  ::px4_interface::msg::TelemetryState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::px4_interface::msg::TelemetryState>()
{
  return px4_interface::msg::builder::Init_TelemetryState_header();
}

}  // namespace px4_interface

#endif  // PX4_INTERFACE__MSG__DETAIL__TELEMETRY_STATE__BUILDER_HPP_
