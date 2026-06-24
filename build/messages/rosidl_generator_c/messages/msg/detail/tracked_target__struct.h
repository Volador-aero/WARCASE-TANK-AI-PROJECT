// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from messages:msg/TrackedTarget.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__TRACKED_TARGET__STRUCT_H_
#define MESSAGES__MSG__DETAIL__TRACKED_TARGET__STRUCT_H_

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
// Member 'class_name'
// Member 'frame_id'
// Member 'sensor_source'
#include "rosidl_runtime_c/string.h"
// Member 'position'
#include "geometry_msgs/msg/detail/point__struct.h"
// Member 'velocity'
#include "geometry_msgs/msg/detail/vector3__struct.h"

/// Struct defined in msg/TrackedTarget in the package messages.
typedef struct messages__msg__TrackedTarget
{
  std_msgs__msg__Header header;
  uint32_t interface_version;
  uint32_t target_id;
  uint32_t class_id;
  rosidl_runtime_c__String class_name;
  geometry_msgs__msg__Point position;
  geometry_msgs__msg__Vector3 velocity;
  float confidence;
  float age_seconds;
  bool selected;
  bool destroyed;
  rosidl_runtime_c__String frame_id;
  rosidl_runtime_c__String sensor_source;
  float thermal_confidence;
  float segmentation_confidence;
  float damage_probability;
} messages__msg__TrackedTarget;

// Struct for a sequence of messages__msg__TrackedTarget.
typedef struct messages__msg__TrackedTarget__Sequence
{
  messages__msg__TrackedTarget * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__msg__TrackedTarget__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MESSAGES__MSG__DETAIL__TRACKED_TARGET__STRUCT_H_
