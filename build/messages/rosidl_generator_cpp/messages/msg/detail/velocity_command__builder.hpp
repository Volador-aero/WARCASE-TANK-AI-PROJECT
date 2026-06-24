// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from messages:msg/VelocityCommand.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__VELOCITY_COMMAND__BUILDER_HPP_
#define MESSAGES__MSG__DETAIL__VELOCITY_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "messages/msg/detail/velocity_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace messages
{

namespace msg
{

namespace builder
{

class Init_VelocityCommand_angular_yaw
{
public:
  explicit Init_VelocityCommand_angular_yaw(::messages::msg::VelocityCommand & msg)
  : msg_(msg)
  {}
  ::messages::msg::VelocityCommand angular_yaw(::messages::msg::VelocityCommand::_angular_yaw_type arg)
  {
    msg_.angular_yaw = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::msg::VelocityCommand msg_;
};

class Init_VelocityCommand_angular_pitch
{
public:
  explicit Init_VelocityCommand_angular_pitch(::messages::msg::VelocityCommand & msg)
  : msg_(msg)
  {}
  Init_VelocityCommand_angular_yaw angular_pitch(::messages::msg::VelocityCommand::_angular_pitch_type arg)
  {
    msg_.angular_pitch = std::move(arg);
    return Init_VelocityCommand_angular_yaw(msg_);
  }

private:
  ::messages::msg::VelocityCommand msg_;
};

class Init_VelocityCommand_angular_roll
{
public:
  explicit Init_VelocityCommand_angular_roll(::messages::msg::VelocityCommand & msg)
  : msg_(msg)
  {}
  Init_VelocityCommand_angular_pitch angular_roll(::messages::msg::VelocityCommand::_angular_roll_type arg)
  {
    msg_.angular_roll = std::move(arg);
    return Init_VelocityCommand_angular_pitch(msg_);
  }

private:
  ::messages::msg::VelocityCommand msg_;
};

class Init_VelocityCommand_linear_z
{
public:
  explicit Init_VelocityCommand_linear_z(::messages::msg::VelocityCommand & msg)
  : msg_(msg)
  {}
  Init_VelocityCommand_angular_roll linear_z(::messages::msg::VelocityCommand::_linear_z_type arg)
  {
    msg_.linear_z = std::move(arg);
    return Init_VelocityCommand_angular_roll(msg_);
  }

private:
  ::messages::msg::VelocityCommand msg_;
};

class Init_VelocityCommand_linear_y
{
public:
  explicit Init_VelocityCommand_linear_y(::messages::msg::VelocityCommand & msg)
  : msg_(msg)
  {}
  Init_VelocityCommand_linear_z linear_y(::messages::msg::VelocityCommand::_linear_y_type arg)
  {
    msg_.linear_y = std::move(arg);
    return Init_VelocityCommand_linear_z(msg_);
  }

private:
  ::messages::msg::VelocityCommand msg_;
};

class Init_VelocityCommand_linear_x
{
public:
  explicit Init_VelocityCommand_linear_x(::messages::msg::VelocityCommand & msg)
  : msg_(msg)
  {}
  Init_VelocityCommand_linear_y linear_x(::messages::msg::VelocityCommand::_linear_x_type arg)
  {
    msg_.linear_x = std::move(arg);
    return Init_VelocityCommand_linear_y(msg_);
  }

private:
  ::messages::msg::VelocityCommand msg_;
};

class Init_VelocityCommand_interface_version
{
public:
  explicit Init_VelocityCommand_interface_version(::messages::msg::VelocityCommand & msg)
  : msg_(msg)
  {}
  Init_VelocityCommand_linear_x interface_version(::messages::msg::VelocityCommand::_interface_version_type arg)
  {
    msg_.interface_version = std::move(arg);
    return Init_VelocityCommand_linear_x(msg_);
  }

private:
  ::messages::msg::VelocityCommand msg_;
};

class Init_VelocityCommand_header
{
public:
  Init_VelocityCommand_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_VelocityCommand_interface_version header(::messages::msg::VelocityCommand::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_VelocityCommand_interface_version(msg_);
  }

private:
  ::messages::msg::VelocityCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::msg::VelocityCommand>()
{
  return messages::msg::builder::Init_VelocityCommand_header();
}

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__VELOCITY_COMMAND__BUILDER_HPP_
