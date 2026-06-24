// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from messages:msg/SearchCommand.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__SEARCH_COMMAND__TRAITS_HPP_
#define MESSAGES__MSG__DETAIL__SEARCH_COMMAND__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "messages/msg/detail/search_command__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'last_known_position'
#include "geometry_msgs/msg/detail/point__traits.hpp"
// Member 'last_known_velocity'
#include "geometry_msgs/msg/detail/vector3__traits.hpp"

namespace messages
{

namespace msg
{

inline void to_flow_style_yaml(
  const SearchCommand & msg,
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

  // member: lost_target_id
  {
    out << "lost_target_id: ";
    rosidl_generator_traits::value_to_yaml(msg.lost_target_id, out);
    out << ", ";
  }

  // member: last_known_position
  {
    out << "last_known_position: ";
    to_flow_style_yaml(msg.last_known_position, out);
    out << ", ";
  }

  // member: last_known_velocity
  {
    out << "last_known_velocity: ";
    to_flow_style_yaml(msg.last_known_velocity, out);
    out << ", ";
  }

  // member: search_radius
  {
    out << "search_radius: ";
    rosidl_generator_traits::value_to_yaml(msg.search_radius, out);
    out << ", ";
  }

  // member: timeout_seconds
  {
    out << "timeout_seconds: ";
    rosidl_generator_traits::value_to_yaml(msg.timeout_seconds, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SearchCommand & msg,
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

  // member: lost_target_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lost_target_id: ";
    rosidl_generator_traits::value_to_yaml(msg.lost_target_id, out);
    out << "\n";
  }

  // member: last_known_position
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "last_known_position:\n";
    to_block_style_yaml(msg.last_known_position, out, indentation + 2);
  }

  // member: last_known_velocity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "last_known_velocity:\n";
    to_block_style_yaml(msg.last_known_velocity, out, indentation + 2);
  }

  // member: search_radius
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "search_radius: ";
    rosidl_generator_traits::value_to_yaml(msg.search_radius, out);
    out << "\n";
  }

  // member: timeout_seconds
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "timeout_seconds: ";
    rosidl_generator_traits::value_to_yaml(msg.timeout_seconds, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SearchCommand & msg, bool use_flow_style = false)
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
  const messages::msg::SearchCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  messages::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use messages::msg::to_yaml() instead")]]
inline std::string to_yaml(const messages::msg::SearchCommand & msg)
{
  return messages::msg::to_yaml(msg);
}

template<>
inline const char * data_type<messages::msg::SearchCommand>()
{
  return "messages::msg::SearchCommand";
}

template<>
inline const char * name<messages::msg::SearchCommand>()
{
  return "messages/msg/SearchCommand";
}

template<>
struct has_fixed_size<messages::msg::SearchCommand>
  : std::integral_constant<bool, has_fixed_size<geometry_msgs::msg::Point>::value && has_fixed_size<geometry_msgs::msg::Vector3>::value && has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<messages::msg::SearchCommand>
  : std::integral_constant<bool, has_bounded_size<geometry_msgs::msg::Point>::value && has_bounded_size<geometry_msgs::msg::Vector3>::value && has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<messages::msg::SearchCommand>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // MESSAGES__MSG__DETAIL__SEARCH_COMMAND__TRAITS_HPP_
