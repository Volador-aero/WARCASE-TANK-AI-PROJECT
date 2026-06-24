// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from messages:msg/Detection.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__DETECTION__STRUCT_H_
#define MESSAGES__MSG__DETAIL__DETECTION__STRUCT_H_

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
// Member 'source_id'
// Member 'class_name'
// Member 'frame_id'
#include "rosidl_runtime_c/string.h"
// Member 'position_3d'
#include "geometry_msgs/msg/detail/point__struct.h"

/// Struct defined in msg/Detection in the package messages.
typedef struct messages__msg__Detection
{
  std_msgs__msg__Header header;
  uint32_t interface_version;
  rosidl_runtime_c__String source_id;
  uint32_t class_id;
  rosidl_runtime_c__String class_name;
  float confidence;
  float bbox_center_x;
  float bbox_center_y;
  float bbox_width;
  float bbox_height;
  geometry_msgs__msg__Point position_3d;
  bool has_position;
  rosidl_runtime_c__String frame_id;
} messages__msg__Detection;

// Struct for a sequence of messages__msg__Detection.
typedef struct messages__msg__Detection__Sequence
{
  messages__msg__Detection * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__msg__Detection__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MESSAGES__MSG__DETAIL__DETECTION__STRUCT_H_
