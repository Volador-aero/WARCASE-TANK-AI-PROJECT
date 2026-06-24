// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from messages:msg/ParameterChange.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__PARAMETER_CHANGE__STRUCT_H_
#define MESSAGES__MSG__DETAIL__PARAMETER_CHANGE__STRUCT_H_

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
// Member 'parameter_name'
// Member 'old_value'
// Member 'new_value'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/ParameterChange in the package messages.
typedef struct messages__msg__ParameterChange
{
  std_msgs__msg__Header header;
  uint32_t interface_version;
  rosidl_runtime_c__String node_name;
  rosidl_runtime_c__String parameter_name;
  rosidl_runtime_c__String old_value;
  rosidl_runtime_c__String new_value;
} messages__msg__ParameterChange;

// Struct for a sequence of messages__msg__ParameterChange.
typedef struct messages__msg__ParameterChange__Sequence
{
  messages__msg__ParameterChange * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__msg__ParameterChange__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MESSAGES__MSG__DETAIL__PARAMETER_CHANGE__STRUCT_H_
