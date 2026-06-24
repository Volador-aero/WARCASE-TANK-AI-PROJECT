// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from messages:msg/TargetHistory.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__TARGET_HISTORY__STRUCT_H_
#define MESSAGES__MSG__DETAIL__TARGET_HISTORY__STRUCT_H_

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
// Member 'history'
#include "messages/msg/detail/tracked_target__struct.h"

/// Struct defined in msg/TargetHistory in the package messages.
typedef struct messages__msg__TargetHistory
{
  std_msgs__msg__Header header;
  uint32_t interface_version;
  uint32_t target_id;
  messages__msg__TrackedTarget__Sequence history;
  float total_lifetime;
  bool terminated;
} messages__msg__TargetHistory;

// Struct for a sequence of messages__msg__TargetHistory.
typedef struct messages__msg__TargetHistory__Sequence
{
  messages__msg__TargetHistory * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__msg__TargetHistory__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MESSAGES__MSG__DETAIL__TARGET_HISTORY__STRUCT_H_
