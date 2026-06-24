// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from messages:msg/SelectedTarget.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__SELECTED_TARGET__STRUCT_H_
#define MESSAGES__MSG__DETAIL__SELECTED_TARGET__STRUCT_H_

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
// Member 'selected_by'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/SelectedTarget in the package messages.
typedef struct messages__msg__SelectedTarget
{
  std_msgs__msg__Header header;
  uint32_t interface_version;
  uint32_t target_id;
  bool valid;
  rosidl_runtime_c__String selected_by;
} messages__msg__SelectedTarget;

// Struct for a sequence of messages__msg__SelectedTarget.
typedef struct messages__msg__SelectedTarget__Sequence
{
  messages__msg__SelectedTarget * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__msg__SelectedTarget__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MESSAGES__MSG__DETAIL__SELECTED_TARGET__STRUCT_H_
