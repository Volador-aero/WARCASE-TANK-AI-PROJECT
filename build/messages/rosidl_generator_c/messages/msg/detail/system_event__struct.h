// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from messages:msg/SystemEvent.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__SYSTEM_EVENT__STRUCT_H_
#define MESSAGES__MSG__DETAIL__SYSTEM_EVENT__STRUCT_H_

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
// Member 'source_node'
// Member 'description'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/SystemEvent in the package messages.
typedef struct messages__msg__SystemEvent
{
  std_msgs__msg__Header header;
  uint32_t interface_version;
  uint32_t event_type;
  uint32_t target_id;
  rosidl_runtime_c__String source_node;
  rosidl_runtime_c__String description;
} messages__msg__SystemEvent;

// Struct for a sequence of messages__msg__SystemEvent.
typedef struct messages__msg__SystemEvent__Sequence
{
  messages__msg__SystemEvent * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__msg__SystemEvent__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MESSAGES__MSG__DETAIL__SYSTEM_EVENT__STRUCT_H_
