// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from messages:srv/SelectTarget.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__SRV__DETAIL__SELECT_TARGET__STRUCT_H_
#define MESSAGES__SRV__DETAIL__SELECT_TARGET__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/SelectTarget in the package messages.
typedef struct messages__srv__SelectTarget_Request
{
  uint32_t target_id;
} messages__srv__SelectTarget_Request;

// Struct for a sequence of messages__srv__SelectTarget_Request.
typedef struct messages__srv__SelectTarget_Request__Sequence
{
  messages__srv__SelectTarget_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__srv__SelectTarget_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SelectTarget in the package messages.
typedef struct messages__srv__SelectTarget_Response
{
  bool success;
  rosidl_runtime_c__String message;
} messages__srv__SelectTarget_Response;

// Struct for a sequence of messages__srv__SelectTarget_Response.
typedef struct messages__srv__SelectTarget_Response__Sequence
{
  messages__srv__SelectTarget_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__srv__SelectTarget_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MESSAGES__SRV__DETAIL__SELECT_TARGET__STRUCT_H_
