// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from messages:msg/ParameterChange.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__PARAMETER_CHANGE__TRAITS_HPP_
#define MESSAGES__MSG__DETAIL__PARAMETER_CHANGE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "messages/msg/detail/parameter_change__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace messages
{

namespace msg
{

inline void to_flow_style_yaml(
  const ParameterChange & msg,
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

  // member: node_name
  {
    out << "node_name: ";
    rosidl_generator_traits::value_to_yaml(msg.node_name, out);
    out << ", ";
  }

  // member: parameter_name
  {
    out << "parameter_name: ";
    rosidl_generator_traits::value_to_yaml(msg.parameter_name, out);
    out << ", ";
  }

  // member: old_value
  {
    out << "old_value: ";
    rosidl_generator_traits::value_to_yaml(msg.old_value, out);
    out << ", ";
  }

  // member: new_value
  {
    out << "new_value: ";
    rosidl_generator_traits::value_to_yaml(msg.new_value, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ParameterChange & msg,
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

  // member: node_name
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "node_name: ";
    rosidl_generator_traits::value_to_yaml(msg.node_name, out);
    out << "\n";
  }

  // member: parameter_name
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "parameter_name: ";
    rosidl_generator_traits::value_to_yaml(msg.parameter_name, out);
    out << "\n";
  }

  // member: old_value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "old_value: ";
    rosidl_generator_traits::value_to_yaml(msg.old_value, out);
    out << "\n";
  }

  // member: new_value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "new_value: ";
    rosidl_generator_traits::value_to_yaml(msg.new_value, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ParameterChange & msg, bool use_flow_style = false)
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
  const messages::msg::ParameterChange & msg,
  std::ostream & out, size_t indentation = 0)
{
  messages::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use messages::msg::to_yaml() instead")]]
inline std::string to_yaml(const messages::msg::ParameterChange & msg)
{
  return messages::msg::to_yaml(msg);
}

template<>
inline const char * data_type<messages::msg::ParameterChange>()
{
  return "messages::msg::ParameterChange";
}

template<>
inline const char * name<messages::msg::ParameterChange>()
{
  return "messages/msg/ParameterChange";
}

template<>
struct has_fixed_size<messages::msg::ParameterChange>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<messages::msg::ParameterChange>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<messages::msg::ParameterChange>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // MESSAGES__MSG__DETAIL__PARAMETER_CHANGE__TRAITS_HPP_
