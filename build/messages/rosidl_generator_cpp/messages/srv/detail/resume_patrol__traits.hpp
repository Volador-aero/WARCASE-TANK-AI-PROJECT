// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from messages:srv/ResumePatrol.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__SRV__DETAIL__RESUME_PATROL__TRAITS_HPP_
#define MESSAGES__SRV__DETAIL__RESUME_PATROL__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "messages/srv/detail/resume_patrol__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace messages
{

namespace srv
{

inline void to_flow_style_yaml(
  const ResumePatrol_Request & msg,
  std::ostream & out)
{
  (void)msg;
  out << "null";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ResumePatrol_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  (void)msg;
  (void)indentation;
  out << "null\n";
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ResumePatrol_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace messages

namespace rosidl_generator_traits
{

[[deprecated("use messages::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const messages::srv::ResumePatrol_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  messages::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use messages::srv::to_yaml() instead")]]
inline std::string to_yaml(const messages::srv::ResumePatrol_Request & msg)
{
  return messages::srv::to_yaml(msg);
}

template<>
inline const char * data_type<messages::srv::ResumePatrol_Request>()
{
  return "messages::srv::ResumePatrol_Request";
}

template<>
inline const char * name<messages::srv::ResumePatrol_Request>()
{
  return "messages/srv/ResumePatrol_Request";
}

template<>
struct has_fixed_size<messages::srv::ResumePatrol_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<messages::srv::ResumePatrol_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<messages::srv::ResumePatrol_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace messages
{

namespace srv
{

inline void to_flow_style_yaml(
  const ResumePatrol_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ResumePatrol_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << "\n";
  }

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ResumePatrol_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace messages

namespace rosidl_generator_traits
{

[[deprecated("use messages::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const messages::srv::ResumePatrol_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  messages::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use messages::srv::to_yaml() instead")]]
inline std::string to_yaml(const messages::srv::ResumePatrol_Response & msg)
{
  return messages::srv::to_yaml(msg);
}

template<>
inline const char * data_type<messages::srv::ResumePatrol_Response>()
{
  return "messages::srv::ResumePatrol_Response";
}

template<>
inline const char * name<messages::srv::ResumePatrol_Response>()
{
  return "messages/srv/ResumePatrol_Response";
}

template<>
struct has_fixed_size<messages::srv::ResumePatrol_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<messages::srv::ResumePatrol_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<messages::srv::ResumePatrol_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<messages::srv::ResumePatrol>()
{
  return "messages::srv::ResumePatrol";
}

template<>
inline const char * name<messages::srv::ResumePatrol>()
{
  return "messages/srv/ResumePatrol";
}

template<>
struct has_fixed_size<messages::srv::ResumePatrol>
  : std::integral_constant<
    bool,
    has_fixed_size<messages::srv::ResumePatrol_Request>::value &&
    has_fixed_size<messages::srv::ResumePatrol_Response>::value
  >
{
};

template<>
struct has_bounded_size<messages::srv::ResumePatrol>
  : std::integral_constant<
    bool,
    has_bounded_size<messages::srv::ResumePatrol_Request>::value &&
    has_bounded_size<messages::srv::ResumePatrol_Response>::value
  >
{
};

template<>
struct is_service<messages::srv::ResumePatrol>
  : std::true_type
{
};

template<>
struct is_service_request<messages::srv::ResumePatrol_Request>
  : std::true_type
{
};

template<>
struct is_service_response<messages::srv::ResumePatrol_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // MESSAGES__SRV__DETAIL__RESUME_PATROL__TRAITS_HPP_
