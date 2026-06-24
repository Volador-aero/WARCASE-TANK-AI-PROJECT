// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from px4_interface:msg/TelemetryState.idl
// generated code does not contain a copyright notice

#ifndef PX4_INTERFACE__MSG__DETAIL__TELEMETRY_STATE__STRUCT_H_
#define PX4_INTERFACE__MSG__DETAIL__TELEMETRY_STATE__STRUCT_H_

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
// Member 'position'
#include "geometry_msgs/msg/detail/point__struct.h"
// Member 'velocity'
#include "geometry_msgs/msg/detail/vector3__struct.h"
// Member 'vehicle_mode'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/TelemetryState in the package px4_interface.
typedef struct px4_interface__msg__TelemetryState
{
  std_msgs__msg__Header header;
  uint32_t interface_version;
  geometry_msgs__msg__Point position;
  geometry_msgs__msg__Vector3 velocity;
  float altitude;
  float heading;
  float battery_percentage;
  rosidl_runtime_c__String vehicle_mode;
} px4_interface__msg__TelemetryState;

// Struct for a sequence of px4_interface__msg__TelemetryState.
typedef struct px4_interface__msg__TelemetryState__Sequence
{
  px4_interface__msg__TelemetryState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} px4_interface__msg__TelemetryState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PX4_INTERFACE__MSG__DETAIL__TELEMETRY_STATE__STRUCT_H_
