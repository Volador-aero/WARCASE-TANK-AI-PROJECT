// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from messages:msg/TrackedTarget.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__TRACKED_TARGET__TRAITS_HPP_
#define MESSAGES__MSG__DETAIL__TRACKED_TARGET__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "messages/msg/detail/tracked_target__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'position'
#include "geometry_msgs/msg/detail/point__traits.hpp"
// Member 'velocity'
#include "geometry_msgs/msg/detail/vector3__traits.hpp"

namespace messages
{

namespace msg
{

inline void to_flow_style_yaml(
  const TrackedTarget & msg,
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

  // member: class_id
  {
    out << "class_id: ";
    rosidl_generator_traits::value_to_yaml(msg.class_id, out);
    out << ", ";
  }

  // member: class_name
  {
    out << "class_name: ";
    rosidl_generator_traits::value_to_yaml(msg.class_name, out);
    out << ", ";
  }

  // member: position
  {
    out << "position: ";
    to_flow_style_yaml(msg.position, out);
    out << ", ";
  }

  // member: velocity
  {
    out << "velocity: ";
    to_flow_style_yaml(msg.velocity, out);
    out << ", ";
  }

  // member: confidence
  {
    out << "confidence: ";
    rosidl_generator_traits::value_to_yaml(msg.confidence, out);
    out << ", ";
  }

  // member: age_seconds
  {
    out << "age_seconds: ";
    rosidl_generator_traits::value_to_yaml(msg.age_seconds, out);
    out << ", ";
  }

  // member: selected
  {
    out << "selected: ";
    rosidl_generator_traits::value_to_yaml(msg.selected, out);
    out << ", ";
  }

  // member: destroyed
  {
    out << "destroyed: ";
    rosidl_generator_traits::value_to_yaml(msg.destroyed, out);
    out << ", ";
  }

  // member: frame_id
  {
    out << "frame_id: ";
    rosidl_generator_traits::value_to_yaml(msg.frame_id, out);
    out << ", ";
  }

  // member: sensor_source
  {
    out << "sensor_source: ";
    rosidl_generator_traits::value_to_yaml(msg.sensor_source, out);
    out << ", ";
  }

  // member: thermal_confidence
  {
    out << "thermal_confidence: ";
    rosidl_generator_traits::value_to_yaml(msg.thermal_confidence, out);
    out << ", ";
  }

  // member: segmentation_confidence
  {
    out << "segmentation_confidence: ";
    rosidl_generator_traits::value_to_yaml(msg.segmentation_confidence, out);
    out << ", ";
  }

  // member: damage_probability
  {
    out << "damage_probability: ";
    rosidl_generator_traits::value_to_yaml(msg.damage_probability, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TrackedTarget & msg,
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

  // member: class_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "class_id: ";
    rosidl_generator_traits::value_to_yaml(msg.class_id, out);
    out << "\n";
  }

  // member: class_name
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "class_name: ";
    rosidl_generator_traits::value_to_yaml(msg.class_name, out);
    out << "\n";
  }

  // member: position
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "position:\n";
    to_block_style_yaml(msg.position, out, indentation + 2);
  }

  // member: velocity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "velocity:\n";
    to_block_style_yaml(msg.velocity, out, indentation + 2);
  }

  // member: confidence
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "confidence: ";
    rosidl_generator_traits::value_to_yaml(msg.confidence, out);
    out << "\n";
  }

  // member: age_seconds
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "age_seconds: ";
    rosidl_generator_traits::value_to_yaml(msg.age_seconds, out);
    out << "\n";
  }

  // member: selected
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "selected: ";
    rosidl_generator_traits::value_to_yaml(msg.selected, out);
    out << "\n";
  }

  // member: destroyed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "destroyed: ";
    rosidl_generator_traits::value_to_yaml(msg.destroyed, out);
    out << "\n";
  }

  // member: frame_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "frame_id: ";
    rosidl_generator_traits::value_to_yaml(msg.frame_id, out);
    out << "\n";
  }

  // member: sensor_source
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "sensor_source: ";
    rosidl_generator_traits::value_to_yaml(msg.sensor_source, out);
    out << "\n";
  }

  // member: thermal_confidence
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "thermal_confidence: ";
    rosidl_generator_traits::value_to_yaml(msg.thermal_confidence, out);
    out << "\n";
  }

  // member: segmentation_confidence
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "segmentation_confidence: ";
    rosidl_generator_traits::value_to_yaml(msg.segmentation_confidence, out);
    out << "\n";
  }

  // member: damage_probability
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "damage_probability: ";
    rosidl_generator_traits::value_to_yaml(msg.damage_probability, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TrackedTarget & msg, bool use_flow_style = false)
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
  const messages::msg::TrackedTarget & msg,
  std::ostream & out, size_t indentation = 0)
{
  messages::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use messages::msg::to_yaml() instead")]]
inline std::string to_yaml(const messages::msg::TrackedTarget & msg)
{
  return messages::msg::to_yaml(msg);
}

template<>
inline const char * data_type<messages::msg::TrackedTarget>()
{
  return "messages::msg::TrackedTarget";
}

template<>
inline const char * name<messages::msg::TrackedTarget>()
{
  return "messages/msg/TrackedTarget";
}

template<>
struct has_fixed_size<messages::msg::TrackedTarget>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<messages::msg::TrackedTarget>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<messages::msg::TrackedTarget>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // MESSAGES__MSG__DETAIL__TRACKED_TARGET__TRAITS_HPP_
