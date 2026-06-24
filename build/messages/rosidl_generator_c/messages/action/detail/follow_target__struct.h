// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from messages:action/FollowTarget.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__ACTION__DETAIL__FOLLOW_TARGET__STRUCT_H_
#define MESSAGES__ACTION__DETAIL__FOLLOW_TARGET__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in action/FollowTarget in the package messages.
typedef struct messages__action__FollowTarget_Goal
{
  uint32_t target_id;
  float desired_distance;
} messages__action__FollowTarget_Goal;

// Struct for a sequence of messages__action__FollowTarget_Goal.
typedef struct messages__action__FollowTarget_Goal__Sequence
{
  messages__action__FollowTarget_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__action__FollowTarget_Goal__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'reason'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/FollowTarget in the package messages.
typedef struct messages__action__FollowTarget_Result
{
  bool success;
  rosidl_runtime_c__String reason;
} messages__action__FollowTarget_Result;

// Struct for a sequence of messages__action__FollowTarget_Result.
typedef struct messages__action__FollowTarget_Result__Sequence
{
  messages__action__FollowTarget_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__action__FollowTarget_Result__Sequence;


// Constants defined in the message

/// Struct defined in action/FollowTarget in the package messages.
typedef struct messages__action__FollowTarget_Feedback
{
  float current_distance;
  float target_speed;
  float tracking_error;
} messages__action__FollowTarget_Feedback;

// Struct for a sequence of messages__action__FollowTarget_Feedback.
typedef struct messages__action__FollowTarget_Feedback__Sequence
{
  messages__action__FollowTarget_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__action__FollowTarget_Feedback__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "messages/action/detail/follow_target__struct.h"

/// Struct defined in action/FollowTarget in the package messages.
typedef struct messages__action__FollowTarget_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  messages__action__FollowTarget_Goal goal;
} messages__action__FollowTarget_SendGoal_Request;

// Struct for a sequence of messages__action__FollowTarget_SendGoal_Request.
typedef struct messages__action__FollowTarget_SendGoal_Request__Sequence
{
  messages__action__FollowTarget_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__action__FollowTarget_SendGoal_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/FollowTarget in the package messages.
typedef struct messages__action__FollowTarget_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} messages__action__FollowTarget_SendGoal_Response;

// Struct for a sequence of messages__action__FollowTarget_SendGoal_Response.
typedef struct messages__action__FollowTarget_SendGoal_Response__Sequence
{
  messages__action__FollowTarget_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__action__FollowTarget_SendGoal_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/FollowTarget in the package messages.
typedef struct messages__action__FollowTarget_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} messages__action__FollowTarget_GetResult_Request;

// Struct for a sequence of messages__action__FollowTarget_GetResult_Request.
typedef struct messages__action__FollowTarget_GetResult_Request__Sequence
{
  messages__action__FollowTarget_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__action__FollowTarget_GetResult_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "messages/action/detail/follow_target__struct.h"

/// Struct defined in action/FollowTarget in the package messages.
typedef struct messages__action__FollowTarget_GetResult_Response
{
  int8_t status;
  messages__action__FollowTarget_Result result;
} messages__action__FollowTarget_GetResult_Response;

// Struct for a sequence of messages__action__FollowTarget_GetResult_Response.
typedef struct messages__action__FollowTarget_GetResult_Response__Sequence
{
  messages__action__FollowTarget_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__action__FollowTarget_GetResult_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "messages/action/detail/follow_target__struct.h"

/// Struct defined in action/FollowTarget in the package messages.
typedef struct messages__action__FollowTarget_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  messages__action__FollowTarget_Feedback feedback;
} messages__action__FollowTarget_FeedbackMessage;

// Struct for a sequence of messages__action__FollowTarget_FeedbackMessage.
typedef struct messages__action__FollowTarget_FeedbackMessage__Sequence
{
  messages__action__FollowTarget_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__action__FollowTarget_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MESSAGES__ACTION__DETAIL__FOLLOW_TARGET__STRUCT_H_
