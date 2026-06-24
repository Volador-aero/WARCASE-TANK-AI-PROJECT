// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from messages:action/SearchTarget.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__ACTION__DETAIL__SEARCH_TARGET__TRAITS_HPP_
#define MESSAGES__ACTION__DETAIL__SEARCH_TARGET__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "messages/action/detail/search_target__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'last_known_position'
#include "geometry_msgs/msg/detail/point__traits.hpp"

namespace messages
{

namespace action
{

inline void to_flow_style_yaml(
  const SearchTarget_Goal & msg,
  std::ostream & out)
{
  out << "{";
  // member: target_id
  {
    out << "target_id: ";
    rosidl_generator_traits::value_to_yaml(msg.target_id, out);
    out << ", ";
  }

  // member: last_known_position
  {
    out << "last_known_position: ";
    to_flow_style_yaml(msg.last_known_position, out);
    out << ", ";
  }

  // member: radius
  {
    out << "radius: ";
    rosidl_generator_traits::value_to_yaml(msg.radius, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SearchTarget_Goal & msg,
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

  // member: last_known_position
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "last_known_position:\n";
    to_block_style_yaml(msg.last_known_position, out, indentation + 2);
  }

  // member: radius
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "radius: ";
    rosidl_generator_traits::value_to_yaml(msg.radius, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SearchTarget_Goal & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace messages

namespace rosidl_generator_traits
{

[[deprecated("use messages::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const messages::action::SearchTarget_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  messages::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use messages::action::to_yaml() instead")]]
inline std::string to_yaml(const messages::action::SearchTarget_Goal & msg)
{
  return messages::action::to_yaml(msg);
}

template<>
inline const char * data_type<messages::action::SearchTarget_Goal>()
{
  return "messages::action::SearchTarget_Goal";
}

template<>
inline const char * name<messages::action::SearchTarget_Goal>()
{
  return "messages/action/SearchTarget_Goal";
}

template<>
struct has_fixed_size<messages::action::SearchTarget_Goal>
  : std::integral_constant<bool, has_fixed_size<geometry_msgs::msg::Point>::value> {};

template<>
struct has_bounded_size<messages::action::SearchTarget_Goal>
  : std::integral_constant<bool, has_bounded_size<geometry_msgs::msg::Point>::value> {};

template<>
struct is_message<messages::action::SearchTarget_Goal>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace messages
{

namespace action
{

inline void to_flow_style_yaml(
  const SearchTarget_Result & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: target_reacquired
  {
    out << "target_reacquired: ";
    rosidl_generator_traits::value_to_yaml(msg.target_reacquired, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SearchTarget_Result & msg,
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

  // member: target_reacquired
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_reacquired: ";
    rosidl_generator_traits::value_to_yaml(msg.target_reacquired, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SearchTarget_Result & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace messages

namespace rosidl_generator_traits
{

[[deprecated("use messages::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const messages::action::SearchTarget_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  messages::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use messages::action::to_yaml() instead")]]
inline std::string to_yaml(const messages::action::SearchTarget_Result & msg)
{
  return messages::action::to_yaml(msg);
}

template<>
inline const char * data_type<messages::action::SearchTarget_Result>()
{
  return "messages::action::SearchTarget_Result";
}

template<>
inline const char * name<messages::action::SearchTarget_Result>()
{
  return "messages/action/SearchTarget_Result";
}

template<>
struct has_fixed_size<messages::action::SearchTarget_Result>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<messages::action::SearchTarget_Result>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<messages::action::SearchTarget_Result>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace messages
{

namespace action
{

inline void to_flow_style_yaml(
  const SearchTarget_Feedback & msg,
  std::ostream & out)
{
  out << "{";
  // member: elapsed_time
  {
    out << "elapsed_time: ";
    rosidl_generator_traits::value_to_yaml(msg.elapsed_time, out);
    out << ", ";
  }

  // member: area_covered
  {
    out << "area_covered: ";
    rosidl_generator_traits::value_to_yaml(msg.area_covered, out);
    out << ", ";
  }

  // member: target_found
  {
    out << "target_found: ";
    rosidl_generator_traits::value_to_yaml(msg.target_found, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SearchTarget_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: elapsed_time
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "elapsed_time: ";
    rosidl_generator_traits::value_to_yaml(msg.elapsed_time, out);
    out << "\n";
  }

  // member: area_covered
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "area_covered: ";
    rosidl_generator_traits::value_to_yaml(msg.area_covered, out);
    out << "\n";
  }

  // member: target_found
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_found: ";
    rosidl_generator_traits::value_to_yaml(msg.target_found, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SearchTarget_Feedback & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace messages

namespace rosidl_generator_traits
{

[[deprecated("use messages::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const messages::action::SearchTarget_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  messages::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use messages::action::to_yaml() instead")]]
inline std::string to_yaml(const messages::action::SearchTarget_Feedback & msg)
{
  return messages::action::to_yaml(msg);
}

template<>
inline const char * data_type<messages::action::SearchTarget_Feedback>()
{
  return "messages::action::SearchTarget_Feedback";
}

template<>
inline const char * name<messages::action::SearchTarget_Feedback>()
{
  return "messages/action/SearchTarget_Feedback";
}

template<>
struct has_fixed_size<messages::action::SearchTarget_Feedback>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<messages::action::SearchTarget_Feedback>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<messages::action::SearchTarget_Feedback>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'goal'
#include "messages/action/detail/search_target__traits.hpp"

namespace messages
{

namespace action
{

inline void to_flow_style_yaml(
  const SearchTarget_SendGoal_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: goal
  {
    out << "goal: ";
    to_flow_style_yaml(msg.goal, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SearchTarget_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: goal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal:\n";
    to_block_style_yaml(msg.goal, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SearchTarget_SendGoal_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace messages

namespace rosidl_generator_traits
{

[[deprecated("use messages::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const messages::action::SearchTarget_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  messages::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use messages::action::to_yaml() instead")]]
inline std::string to_yaml(const messages::action::SearchTarget_SendGoal_Request & msg)
{
  return messages::action::to_yaml(msg);
}

template<>
inline const char * data_type<messages::action::SearchTarget_SendGoal_Request>()
{
  return "messages::action::SearchTarget_SendGoal_Request";
}

template<>
inline const char * name<messages::action::SearchTarget_SendGoal_Request>()
{
  return "messages/action/SearchTarget_SendGoal_Request";
}

template<>
struct has_fixed_size<messages::action::SearchTarget_SendGoal_Request>
  : std::integral_constant<bool, has_fixed_size<messages::action::SearchTarget_Goal>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<messages::action::SearchTarget_SendGoal_Request>
  : std::integral_constant<bool, has_bounded_size<messages::action::SearchTarget_Goal>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<messages::action::SearchTarget_SendGoal_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace messages
{

namespace action
{

inline void to_flow_style_yaml(
  const SearchTarget_SendGoal_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: accepted
  {
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << ", ";
  }

  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SearchTarget_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: accepted
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << "\n";
  }

  // member: stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stamp:\n";
    to_block_style_yaml(msg.stamp, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SearchTarget_SendGoal_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace messages

namespace rosidl_generator_traits
{

[[deprecated("use messages::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const messages::action::SearchTarget_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  messages::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use messages::action::to_yaml() instead")]]
inline std::string to_yaml(const messages::action::SearchTarget_SendGoal_Response & msg)
{
  return messages::action::to_yaml(msg);
}

template<>
inline const char * data_type<messages::action::SearchTarget_SendGoal_Response>()
{
  return "messages::action::SearchTarget_SendGoal_Response";
}

template<>
inline const char * name<messages::action::SearchTarget_SendGoal_Response>()
{
  return "messages/action/SearchTarget_SendGoal_Response";
}

template<>
struct has_fixed_size<messages::action::SearchTarget_SendGoal_Response>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<messages::action::SearchTarget_SendGoal_Response>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<messages::action::SearchTarget_SendGoal_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<messages::action::SearchTarget_SendGoal>()
{
  return "messages::action::SearchTarget_SendGoal";
}

template<>
inline const char * name<messages::action::SearchTarget_SendGoal>()
{
  return "messages/action/SearchTarget_SendGoal";
}

template<>
struct has_fixed_size<messages::action::SearchTarget_SendGoal>
  : std::integral_constant<
    bool,
    has_fixed_size<messages::action::SearchTarget_SendGoal_Request>::value &&
    has_fixed_size<messages::action::SearchTarget_SendGoal_Response>::value
  >
{
};

template<>
struct has_bounded_size<messages::action::SearchTarget_SendGoal>
  : std::integral_constant<
    bool,
    has_bounded_size<messages::action::SearchTarget_SendGoal_Request>::value &&
    has_bounded_size<messages::action::SearchTarget_SendGoal_Response>::value
  >
{
};

template<>
struct is_service<messages::action::SearchTarget_SendGoal>
  : std::true_type
{
};

template<>
struct is_service_request<messages::action::SearchTarget_SendGoal_Request>
  : std::true_type
{
};

template<>
struct is_service_response<messages::action::SearchTarget_SendGoal_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"

namespace messages
{

namespace action
{

inline void to_flow_style_yaml(
  const SearchTarget_GetResult_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SearchTarget_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SearchTarget_GetResult_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace messages

namespace rosidl_generator_traits
{

[[deprecated("use messages::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const messages::action::SearchTarget_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  messages::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use messages::action::to_yaml() instead")]]
inline std::string to_yaml(const messages::action::SearchTarget_GetResult_Request & msg)
{
  return messages::action::to_yaml(msg);
}

template<>
inline const char * data_type<messages::action::SearchTarget_GetResult_Request>()
{
  return "messages::action::SearchTarget_GetResult_Request";
}

template<>
inline const char * name<messages::action::SearchTarget_GetResult_Request>()
{
  return "messages/action/SearchTarget_GetResult_Request";
}

template<>
struct has_fixed_size<messages::action::SearchTarget_GetResult_Request>
  : std::integral_constant<bool, has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<messages::action::SearchTarget_GetResult_Request>
  : std::integral_constant<bool, has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<messages::action::SearchTarget_GetResult_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'result'
// already included above
// #include "messages/action/detail/search_target__traits.hpp"

namespace messages
{

namespace action
{

inline void to_flow_style_yaml(
  const SearchTarget_GetResult_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: status
  {
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << ", ";
  }

  // member: result
  {
    out << "result: ";
    to_flow_style_yaml(msg.result, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SearchTarget_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << "\n";
  }

  // member: result
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "result:\n";
    to_block_style_yaml(msg.result, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SearchTarget_GetResult_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace messages

namespace rosidl_generator_traits
{

[[deprecated("use messages::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const messages::action::SearchTarget_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  messages::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use messages::action::to_yaml() instead")]]
inline std::string to_yaml(const messages::action::SearchTarget_GetResult_Response & msg)
{
  return messages::action::to_yaml(msg);
}

template<>
inline const char * data_type<messages::action::SearchTarget_GetResult_Response>()
{
  return "messages::action::SearchTarget_GetResult_Response";
}

template<>
inline const char * name<messages::action::SearchTarget_GetResult_Response>()
{
  return "messages/action/SearchTarget_GetResult_Response";
}

template<>
struct has_fixed_size<messages::action::SearchTarget_GetResult_Response>
  : std::integral_constant<bool, has_fixed_size<messages::action::SearchTarget_Result>::value> {};

template<>
struct has_bounded_size<messages::action::SearchTarget_GetResult_Response>
  : std::integral_constant<bool, has_bounded_size<messages::action::SearchTarget_Result>::value> {};

template<>
struct is_message<messages::action::SearchTarget_GetResult_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<messages::action::SearchTarget_GetResult>()
{
  return "messages::action::SearchTarget_GetResult";
}

template<>
inline const char * name<messages::action::SearchTarget_GetResult>()
{
  return "messages/action/SearchTarget_GetResult";
}

template<>
struct has_fixed_size<messages::action::SearchTarget_GetResult>
  : std::integral_constant<
    bool,
    has_fixed_size<messages::action::SearchTarget_GetResult_Request>::value &&
    has_fixed_size<messages::action::SearchTarget_GetResult_Response>::value
  >
{
};

template<>
struct has_bounded_size<messages::action::SearchTarget_GetResult>
  : std::integral_constant<
    bool,
    has_bounded_size<messages::action::SearchTarget_GetResult_Request>::value &&
    has_bounded_size<messages::action::SearchTarget_GetResult_Response>::value
  >
{
};

template<>
struct is_service<messages::action::SearchTarget_GetResult>
  : std::true_type
{
};

template<>
struct is_service_request<messages::action::SearchTarget_GetResult_Request>
  : std::true_type
{
};

template<>
struct is_service_response<messages::action::SearchTarget_GetResult_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'feedback'
// already included above
// #include "messages/action/detail/search_target__traits.hpp"

namespace messages
{

namespace action
{

inline void to_flow_style_yaml(
  const SearchTarget_FeedbackMessage & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: feedback
  {
    out << "feedback: ";
    to_flow_style_yaml(msg.feedback, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SearchTarget_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: feedback
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "feedback:\n";
    to_block_style_yaml(msg.feedback, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SearchTarget_FeedbackMessage & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace messages

namespace rosidl_generator_traits
{

[[deprecated("use messages::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const messages::action::SearchTarget_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  messages::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use messages::action::to_yaml() instead")]]
inline std::string to_yaml(const messages::action::SearchTarget_FeedbackMessage & msg)
{
  return messages::action::to_yaml(msg);
}

template<>
inline const char * data_type<messages::action::SearchTarget_FeedbackMessage>()
{
  return "messages::action::SearchTarget_FeedbackMessage";
}

template<>
inline const char * name<messages::action::SearchTarget_FeedbackMessage>()
{
  return "messages/action/SearchTarget_FeedbackMessage";
}

template<>
struct has_fixed_size<messages::action::SearchTarget_FeedbackMessage>
  : std::integral_constant<bool, has_fixed_size<messages::action::SearchTarget_Feedback>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<messages::action::SearchTarget_FeedbackMessage>
  : std::integral_constant<bool, has_bounded_size<messages::action::SearchTarget_Feedback>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<messages::action::SearchTarget_FeedbackMessage>
  : std::true_type {};

}  // namespace rosidl_generator_traits


namespace rosidl_generator_traits
{

template<>
struct is_action<messages::action::SearchTarget>
  : std::true_type
{
};

template<>
struct is_action_goal<messages::action::SearchTarget_Goal>
  : std::true_type
{
};

template<>
struct is_action_result<messages::action::SearchTarget_Result>
  : std::true_type
{
};

template<>
struct is_action_feedback<messages::action::SearchTarget_Feedback>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits


#endif  // MESSAGES__ACTION__DETAIL__SEARCH_TARGET__TRAITS_HPP_
