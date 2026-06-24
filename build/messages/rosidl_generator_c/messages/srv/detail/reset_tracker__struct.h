// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from messages:srv/ResetTracker.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__SRV__DETAIL__RESET_TRACKER__STRUCT_H_
#define MESSAGES__SRV__DETAIL__RESET_TRACKER__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/ResetTracker in the package messages.
typedef struct messages__srv__ResetTracker_Request
{
  uint8_t structure_needs_at_least_one_member;
} messages__srv__ResetTracker_Request;

// Struct for a sequence of messages__srv__ResetTracker_Request.
typedef struct messages__srv__ResetTracker_Request__Sequence
{
  messages__srv__ResetTracker_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__srv__ResetTracker_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/ResetTracker in the package messages.
typedef struct messages__srv__ResetTracker_Response
{
  bool success;
  rosidl_runtime_c__String message;
} messages__srv__ResetTracker_Response;

// Struct for a sequence of messages__srv__ResetTracker_Response.
typedef struct messages__srv__ResetTracker_Response__Sequence
{
  messages__srv__ResetTracker_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__srv__ResetTracker_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MESSAGES__SRV__DETAIL__RESET_TRACKER__STRUCT_H_
