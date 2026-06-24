// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from messages:msg/SelectedTarget.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__SELECTED_TARGET__TRAITS_HPP_
#define MESSAGES__MSG__DETAIL__SELECTED_TARGET__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "messages/msg/detail/selected_target__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace messages
{

namespace msg
{

inline void to_flow_style_yaml(
  const SelectedTarget & msg,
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

  // member: target_id
  {
    out << "target_id: ";
    rosidl_generator_traits::value_to_yaml(msg.target_id, out);
    out << ", ";
  }

  // member: valid
  {
    out << "valid: ";
    rosidl_generator_traits::value_to_yaml(msg.valid, out);
    out << ", ";
  }

  // member: selected_by
  {
    out << "selected_by: ";
    rosidl_generator_traits::value_to_yaml(msg.selected_by, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SelectedTarget & msg,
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

  // member: target_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_id: ";
    rosidl_generator_traits::value_to_yaml(msg.target_id, out);
    out << "\n";
  }

  // member: valid
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "valid: ";
    rosidl_generator_traits::value_to_yaml(msg.valid, out);
    out << "\n";
  }

  // member: selected_by
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "selected_by: ";
    rosidl_generator_traits::value_to_yaml(msg.selected_by, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SelectedTarget & msg, bool use_flow_style = false)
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
  const messages::msg::SelectedTarget & msg,
  std::ostream & out, size_t indentation = 0)
{
  messages::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use messages::msg::to_yaml() instead")]]
inline std::string to_yaml(const messages::msg::SelectedTarget & msg)
{
  return messages::msg::to_yaml(msg);
}

template<>
inline const char * data_type<messages::msg::SelectedTarget>()
{
  return "messages::msg::SelectedTarget";
}

template<>
inline const char * name<messages::msg::SelectedTarget>()
{
  return "messages/msg/SelectedTarget";
}

template<>
struct has_fixed_size<messages::msg::SelectedTarget>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<messages::msg::SelectedTarget>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<messages::msg::SelectedTarget>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // MESSAGES__MSG__DETAIL__SELECTED_TARGET__TRAITS_HPP_
