// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from messages:msg/SearchCommand.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__SEARCH_COMMAND__STRUCT_H_
#define MESSAGES__MSG__DETAIL__SEARCH_COMMAND__STRUCT_H_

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
// Member 'last_known_position'
#include "geometry_msgs/msg/detail/point__struct.h"
// Member 'last_known_velocity'
#include "geometry_msgs/msg/detail/vector3__struct.h"

/// Struct defined in msg/SearchCommand in the package messages.
typedef struct messages__msg__SearchCommand
{
  std_msgs__msg__Header header;
  uint32_t interface_version;
  uint32_t lost_target_id;
  geometry_msgs__msg__Point last_known_position;
  geometry_msgs__msg__Vector3 last_known_velocity;
  float search_radius;
  float timeout_seconds;
} messages__msg__SearchCommand;

// Struct for a sequence of messages__msg__SearchCommand.
typedef struct messages__msg__SearchCommand__Sequence
{
  messages__msg__SearchCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__msg__SearchCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MESSAGES__MSG__DETAIL__SEARCH_COMMAND__STRUCT_H_
