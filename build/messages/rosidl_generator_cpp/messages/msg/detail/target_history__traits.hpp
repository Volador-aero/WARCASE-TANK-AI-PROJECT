// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from messages:msg/TargetHistory.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__TARGET_HISTORY__TRAITS_HPP_
#define MESSAGES__MSG__DETAIL__TARGET_HISTORY__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "messages/msg/detail/target_history__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'history'
#include "messages/msg/detail/tracked_target__traits.hpp"

namespace messages
{

namespace msg
{

inline void to_flow_style_yaml(
  const TargetHistory & msg,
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

  // member: history
  {
    if (msg.history.size() == 0) {
      out << "history: []";
    } else {
      out << "history: [";
      size_t pending_items = msg.history.size();
      for (auto item : msg.history) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: total_lifetime
  {
    out << "total_lifetime: ";
    rosidl_generator_traits::value_to_yaml(msg.total_lifetime, out);
    out << ", ";
  }

  // member: terminated
  {
    out << "terminated: ";
    rosidl_generator_traits::value_to_yaml(msg.terminated, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TargetHistory & msg,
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

  // member: history
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.history.size() == 0) {
      out << "history: []\n";
    } else {
      out << "history:\n";
      for (auto item : msg.history) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: total_lifetime
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "total_lifetime: ";
    rosidl_generator_traits::value_to_yaml(msg.total_lifetime, out);
    out << "\n";
  }

  // member: terminated
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "terminated: ";
    rosidl_generator_traits::value_to_yaml(msg.terminated, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TargetHistory & msg, bool use_flow_style = false)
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
  const messages::msg::TargetHistory & msg,
  std::ostream & out, size_t indentation = 0)
{
  messages::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use messages::msg::to_yaml() instead")]]
inline std::string to_yaml(const messages::msg::TargetHistory & msg)
{
  return messages::msg::to_yaml(msg);
}

template<>
inline const char * data_type<messages::msg::TargetHistory>()
{
  return "messages::msg::TargetHistory";
}

template<>
inline const char * name<messages::msg::TargetHistory>()
{
  return "messages/msg/TargetHistory";
}

template<>
struct has_fixed_size<messages::msg::TargetHistory>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<messages::msg::TargetHistory>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<messages::msg::TargetHistory>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // MESSAGES__MSG__DETAIL__TARGET_HISTORY__TRAITS_HPP_
