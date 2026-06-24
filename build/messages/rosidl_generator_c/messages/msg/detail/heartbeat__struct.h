// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from messages:msg/Heartbeat.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__HEARTBEAT__STRUCT_H_
#define MESSAGES__MSG__DETAIL__HEARTBEAT__STRUCT_H_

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
// Member 'node_name'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/Heartbeat in the package messages.
typedef struct messages__msg__Heartbeat
{
  std_msgs__msg__Header header;
  uint32_t interface_version;
  rosidl_runtime_c__String node_name;
  uint64_t sequence_number;
} messages__msg__Heartbeat;

// Struct for a sequence of messages__msg__Heartbeat.
typedef struct messages__msg__Heartbeat__Sequence
{
  messages__msg__Heartbeat * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__msg__Heartbeat__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MESSAGES__MSG__DETAIL__HEARTBEAT__STRUCT_H_
