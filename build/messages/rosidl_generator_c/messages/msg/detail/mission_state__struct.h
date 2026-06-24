// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from messages:msg/MissionState.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__MISSION_STATE__STRUCT_H_
#define MESSAGES__MSG__DETAIL__MISSION_STATE__STRUCT_H_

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
// Member 'state_entry_time'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in msg/MissionState in the package messages.
typedef struct messages__msg__MissionState
{
  std_msgs__msg__Header header;
  uint32_t interface_version;
  uint32_t current_state;
  uint32_t previous_state;
  builtin_interfaces__msg__Time state_entry_time;
} messages__msg__MissionState;

// Struct for a sequence of messages__msg__MissionState.
typedef struct messages__msg__MissionState__Sequence
{
  messages__msg__MissionState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__msg__MissionState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MESSAGES__MSG__DETAIL__MISSION_STATE__STRUCT_H_
