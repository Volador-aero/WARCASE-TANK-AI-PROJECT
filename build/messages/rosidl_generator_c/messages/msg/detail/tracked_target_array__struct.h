// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from messages:msg/TrackedTargetArray.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__TRACKED_TARGET_ARRAY__STRUCT_H_
#define MESSAGES__MSG__DETAIL__TRACKED_TARGET_ARRAY__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'targets'
#include "messages/msg/detail/tracked_target__struct.h"

/// Struct defined in msg/TrackedTargetArray in the package messages.
typedef struct messages__msg__TrackedTargetArray
{
  std_msgs__msg__Header header;
  uint32_t interface_version;
  messages__msg__TrackedTarget__Sequence targets;
} messages__msg__TrackedTargetArray;

// Struct for a sequence of messages__msg__TrackedTargetArray.
typedef struct messages__msg__TrackedTargetArray__Sequence
{
  messages__msg__TrackedTargetArray * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__msg__TrackedTargetArray__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MESSAGES__MSG__DETAIL__TRACKED_TARGET_ARRAY__STRUCT_H_
