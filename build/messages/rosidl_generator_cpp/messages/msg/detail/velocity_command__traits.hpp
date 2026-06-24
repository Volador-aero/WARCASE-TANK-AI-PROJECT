// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from messages:msg/VelocityCommand.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__VELOCITY_COMMAND__TRAITS_HPP_
#define MESSAGES__MSG__DETAIL__VELOCITY_COMMAND__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "messages/msg/detail/velocity_command__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace messages
{

namespace msg
{

inline void to_flow_style_yaml(
  const VelocityCommand & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: interface_version
  {
    out << "interface_version: ";
    rosidl_generator_traits::value_to_yaml(msg.interface_version, out);
    out << ", ";
  }

  // member: linear_x
  {
    out << "linear_x: ";
    rosidl_generator_traits::value_to_yaml(msg.linear_x, out);
    out << ", ";
  }

  // member: linear_y
  {
    out << "linear_y: ";
    rosidl_generator_traits::value_to_yaml(msg.linear_y, out);
    out << ", ";
  }

  // member: linear_z
  {
    out << "linear_z: ";
    rosidl_generator_traits::value_to_yaml(msg.linear_z, out);
    out << ", ";
  }

  // member: angular_roll
  {
    out << "angular_roll: ";
    rosidl_generator_traits::value_to_yaml(msg.angular_roll, out);
    out << ", ";
  }

  // member: angular_pitch
  {
    out << "angular_pitch: ";
    rosidl_generator_traits::value_to_yaml(msg.angular_pitch, out);
    out << ", ";
  }

  // member: angular_yaw
  {
    out << "angular_yaw: ";
    rosidl_generator_traits::value_to_yaml(msg.angular_yaw, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const VelocityCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: interface_version
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "interface_version: ";
    rosidl_generator_traits::value_to_yaml(msg.interface_version, out);
    out << "\n";
  }

  // member: linear_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "linear_x: ";
    rosidl_generator_traits::value_to_yaml(msg.linear_x, out);
    out << "\n";
  }

  // member: linear_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "linear_y: ";
    rosidl_generator_traits::value_to_yaml(msg.linear_y, out);
    out << "\n";
  }

  // member: linear_z
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "linear_z: ";
    rosidl_generator_traits::value_to_yaml(msg.linear_z, out);
    out << "\n";
  }

  // member: angular_roll
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "angular_roll: ";
    rosidl_generator_traits::value_to_yaml(msg.angular_roll, out);
    out << "\n";
  }

  // member: angular_pitch
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "angular_pitch: ";
    rosidl_generator_traits::value_to_yaml(msg.angular_pitch, out);
    out << "\n";
  }

  // member: angular_yaw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "angular_yaw: ";
    rosidl_generator_traits::value_to_yaml(msg.angular_yaw, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const VelocityCommand & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace messages

namespace rosidl_generator_traits
{

[[deprecated("use messages::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const messages::msg::VelocityCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  messages::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use messages::msg::to_yaml() instead")]]
inline std::string to_yaml(const messages::msg::VelocityCommand & msg)
{
  return messages::msg::to_yaml(msg);
}

template<>
inline const char * data_type<messages::msg::VelocityCommand>()
{
  return "messages::msg::VelocityCommand";
}

template<>
inline const char * name<messages::msg::VelocityCommand>()
{
  return "messages/msg/VelocityCommand";
}

template<>
struct has_fixed_size<messages::msg::VelocityCommand>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<messages::msg::VelocityCommand>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<messages::msg::VelocityCommand>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // MESSAGES__MSG__DETAIL__VELOCITY_COMMAND__TRAITS_HPP_
