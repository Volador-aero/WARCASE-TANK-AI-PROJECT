// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from messages:msg/DetectionArray.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__DETECTION_ARRAY__STRUCT_H_
#define MESSAGES__MSG__DETAIL__DETECTION_ARRAY__STRUCT_H_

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
// Member 'detections'
#include "messages/msg/detail/detection__struct.h"

/// Struct defined in msg/DetectionArray in the package messages.
typedef struct messages__msg__DetectionArray
{
  std_msgs__msg__Header header;
  uint32_t interface_version;
  messages__msg__Detection__Sequence detections;
} messages__msg__DetectionArray;

// Struct for a sequence of messages__msg__DetectionArray.
typedef struct messages__msg__DetectionArray__Sequence
{
  messages__msg__DetectionArray * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} messages__msg__DetectionArray__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MESSAGES__MSG__DETAIL__DETECTION_ARRAY__STRUCT_H_
