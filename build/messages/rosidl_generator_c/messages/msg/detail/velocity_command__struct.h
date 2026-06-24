// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from messages:msg/VelocityCommand.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__VELOCITY_COMMAND__STRUCT_H_
#define MESSAGES__MSG__DETAIL__VELOCITY_COMMAND__STRUCT_H_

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

/// Struct defined in msg/VelocityCommand in the package messages.
typedef struct messages__msg__VelocityCommand
{
  std_msgs__msg__Header header;
  uint32_t interface_version;
  float linear_x;
  float linear_y;
  float linear_z;
  float angular_roll;
  float angular_pitch;
  float angular_yaw;
} messages__msg__VelocityCommand;

// Struct for a sequence of messages__msg__VelocityCommand.
typedef struct messages__msg__VelocityCommand__Sequence
{
  messages__msg__VelocityCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__msg__VelocityCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MESSAGES__MSG__DETAIL__VELOCITY_COMMAND__STRUCT_H_
