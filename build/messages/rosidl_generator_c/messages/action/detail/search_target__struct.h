// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from messages:action/SearchTarget.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__ACTION__DETAIL__SEARCH_TARGET__STRUCT_H_
#define MESSAGES__ACTION__DETAIL__SEARCH_TARGET__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'last_known_position'
#include "geometry_msgs/msg/detail/point__struct.h"

/// Struct defined in action/SearchTarget in the package messages.
typedef struct messages__action__SearchTarget_Goal
{
  uint32_t target_id;
  geometry_msgs__msg__Point last_known_position;
  float radius;
} messages__action__SearchTarget_Goal;

// Struct for a sequence of messages__action__SearchTarget_Goal.
typedef struct messages__action__SearchTarget_Goal__Sequence
{
  messages__action__SearchTarget_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__action__SearchTarget_Goal__Sequence;


// Constants defined in the message

/// Struct defined in action/SearchTarget in the package messages.
typedef struct messages__action__SearchTarget_Result
{
  bool success;
  bool target_reacquired;
} messages__action__SearchTarget_Result;

// Struct for a sequence of messages__action__SearchTarget_Result.
typedef struct messages__action__SearchTarget_Result__Sequence
{
  messages__action__SearchTarget_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__action__SearchTarget_Result__Sequence;


// Constants defined in the message

/// Struct defined in action/SearchTarget in the package messages.
typedef struct messages__action__SearchTarget_Feedback
{
  float elapsed_time;
  float area_covered;
  bool target_found;
} messages__action__SearchTarget_Feedback;

// Struct for a sequence of messages__action__SearchTarget_Feedback.
typedef struct messages__action__SearchTarget_Feedback__Sequence
{
  messages__action__SearchTarget_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__action__SearchTarget_Feedback__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "messages/action/detail/search_target__struct.h"

/// Struct defined in action/SearchTarget in the package messages.
typedef struct messages__action__SearchTarget_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  messages__action__SearchTarget_Goal goal;
} messages__action__SearchTarget_SendGoal_Request;

// Struct for a sequence of messages__action__SearchTarget_SendGoal_Request.
typedef struct messages__action__SearchTarget_SendGoal_Request__Sequence
{
  messages__action__SearchTarget_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__action__SearchTarget_SendGoal_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/SearchTarget in the package messages.
typedef struct messages__action__SearchTarget_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} messages__action__SearchTarget_SendGoal_Response;

// Struct for a sequence of messages__action__SearchTarget_SendGoal_Response.
typedef struct messages__action__SearchTarget_SendGoal_Response__Sequence
{
  messages__action__SearchTarget_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__action__SearchTarget_SendGoal_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/SearchTarget in the package messages.
typedef struct messages__action__SearchTarget_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} messages__action__SearchTarget_GetResult_Request;

// Struct for a sequence of messages__action__SearchTarget_GetResult_Request.
typedef struct messages__action__SearchTarget_GetResult_Request__Sequence
{
  messages__action__SearchTarget_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__action__SearchTarget_GetResult_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "messages/action/detail/search_target__struct.h"

/// Struct defined in action/SearchTarget in the package messages.
typedef struct messages__action__SearchTarget_GetResult_Response
{
  int8_t status;
  messages__action__SearchTarget_Result result;
} messages__action__SearchTarget_GetResult_Response;

// Struct for a sequence of messages__action__SearchTarget_GetResult_Response.
typedef struct messages__action__SearchTarget_GetResult_Response__Sequence
{
  messages__action__SearchTarget_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__action__SearchTarget_GetResult_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "messages/action/detail/search_target__struct.h"

/// Struct defined in action/SearchTarget in the package messages.
typedef struct messages__action__SearchTarget_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  messages__action__SearchTarget_Feedback feedback;
} messages__action__SearchTarget_FeedbackMessage;

// Struct for a sequence of messages__action__SearchTarget_FeedbackMessage.
typedef struct messages__action__SearchTarget_FeedbackMessage__Sequence
{
  messages__action__SearchTarget_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__action__SearchTarget_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MESSAGES__ACTION__DETAIL__SEARCH_TARGET__STRUCT_H_
