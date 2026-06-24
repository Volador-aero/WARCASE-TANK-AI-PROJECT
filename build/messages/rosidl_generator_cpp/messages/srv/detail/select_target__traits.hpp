// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from messages:srv/SelectTarget.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__SRV__DETAIL__SELECT_TARGET__TRAITS_HPP_
#define MESSAGES__SRV__DETAIL__SELECT_TARGET__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "messages/srv/detail/select_target__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace messages
{

namespace srv
{

inline void to_flow_style_yaml(
  const SelectTarget_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: target_id
  {
    out << "target_id: ";
    rosidl_generator_traits::value_to_yaml(msg.target_id, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SelectTarget_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: target_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_id: ";
    rosidl_generator_traits::value_to_yaml(msg.target_id, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SelectTarget_Request & msg, bool use_flow_style = false)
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
  const messages::srv::SelectTarget_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  messages::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use messages::srv::to_yaml() instead")]]
inline std::string to_yaml(const messages::srv::SelectTarget_Request & msg)
{
  return messages::srv::to_yaml(msg);
}

template<>
inline const char * data_type<messages::srv::SelectTarget_Request>()
{
  return "messages::srv::SelectTarget_Request";
}

template<>
inline const char * name<messages::srv::SelectTarget_Request>()
{
  return "messages/srv/SelectTarget_Request";
}

template<>
struct has_fixed_size<messages::srv::SelectTarget_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<messages::srv::SelectTarget_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<messages::srv::SelectTarget_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace messages
{

namespace srv
{

inline void to_flow_style_yaml(
  const SelectTarget_Response & msg,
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
  const SelectTarget_Response & msg,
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

inline std::string to_yaml(const SelectTarget_Response & msg, bool use_flow_style = false)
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
  const messages::srv::SelectTarget_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  messages::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use messages::srv::to_yaml() instead")]]
inline std::string to_yaml(const messages::srv::SelectTarget_Response & msg)
{
  return messages::srv::to_yaml(msg);
}

template<>
inline const char * data_type<messages::srv::SelectTarget_Response>()
{
  return "messages::srv::SelectTarget_Response";
}

template<>
inline const char * name<messages::srv::SelectTarget_Response>()
{
  return "messages/srv/SelectTarget_Response";
}

template<>
struct has_fixed_size<messages::srv::SelectTarget_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<messages::srv::SelectTarget_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<messages::srv::SelectTarget_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<messages::srv::SelectTarget>()
{
  return "messages::srv::SelectTarget";
}

template<>
inline const char * name<messages::srv::SelectTarget>()
{
  return "messages/srv/SelectTarget";
}

template<>
struct has_fixed_size<messages::srv::SelectTarget>
  : std::integral_constant<
    bool,
    has_fixed_size<messages::srv::SelectTarget_Request>::value &&
    has_fixed_size<messages::srv::SelectTarget_Response>::value
  >
{
};

template<>
struct has_bounded_size<messages::srv::SelectTarget>
  : std::integral_constant<
    bool,
    has_bounded_size<messages::srv::SelectTarget_Request>::value &&
    has_bounded_size<messages::srv::SelectTarget_Response>::value
  >
{
};

template<>
struct is_service<messages::srv::SelectTarget>
  : std::true_type
{
};

template<>
struct is_service_request<messages::srv::SelectTarget_Request>
  : std::true_type
{
};

template<>
struct is_service_response<messages::srv::SelectTarget_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // MESSAGES__SRV__DETAIL__SELECT_TARGET__TRAITS_HPP_
