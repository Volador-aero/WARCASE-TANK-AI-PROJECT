// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from messages:msg/Detection.idl
// generated code does not contain a copyright notice
#include "messages/msg/detail/detection__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `source_id`
// Member `class_name`
// Member `frame_id`
#include "rosidl_runtime_c/string_functions.h"
// Member `position_3d`
#include "geometry_msgs/msg/detail/point__functions.h"

bool
messages__msg__Detection__init(messages__msg__Detection * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    messages__msg__Detection__fini(msg);
    return false;
  }
  // interface_version
  // source_id
  if (!rosidl_runtime_c__String__init(&msg->source_id)) {
    messages__msg__Detection__fini(msg);
    return false;
  }
  // class_id
  // class_name
  if (!rosidl_runtime_c__String__init(&msg->class_name)) {
    messages__msg__Detection__fini(msg);
    return false;
  }
  // confidence
  // bbox_center_x
  // bbox_center_y
  // bbox_width
  // bbox_height
  // position_3d
  if (!geometry_msgs__msg__Point__init(&msg->position_3d)) {
    messages__msg__Detection__fini(msg);
    return false;
  }
  // has_position
  // frame_id
  if (!rosidl_runtime_c__String__init(&msg->frame_id)) {
    messages__msg__Detection__fini(msg);
    return false;
  }
  return true;
}

void
messages__msg__Detection__fini(messages__msg__Detection * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // interface_version
  // source_id
  rosidl_runtime_c__String__fini(&msg->source_id);
  // class_id
  // class_name
  rosidl_runtime_c__String__fini(&msg->class_name);
  // confidence
  // bbox_center_x
  // bbox_center_y
  // bbox_width
  // bbox_height
  // position_3d
  geometry_msgs__msg__Point__fini(&msg->position_3d);
  // has_position
  // frame_id
  rosidl_runtime_c__String__fini(&msg->frame_id);
}

bool
messages__msg__Detection__are_equal(const messages__msg__Detection * lhs, const messages__msg__Detection * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // interface_version
  if (lhs->interface_version != rhs->interface_version) {
    return false;
  }
  // source_id
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->source_id), &(rhs->source_id)))
  {
    return false;
  }
  // class_id
  if (lhs->class_id != rhs->class_id) {
    return false;
  }
  // class_name
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->class_name), &(rhs->class_name)))
  {
    return false;
  }
  // confidence
  if (lhs->confidence != rhs->confidence) {
    return false;
  }
  // bbox_center_x
  if (lhs->bbox_center_x != rhs->bbox_center_x) {
    return false;
  }
  // bbox_center_y
  if (lhs->bbox_center_y != rhs->bbox_center_y) {
    return false;
  }
  // bbox_width
  if (lhs->bbox_width != rhs->bbox_width) {
    return false;
  }
  // bbox_height
  if (lhs->bbox_height != rhs->bbox_height) {
    return false;
  }
  // position_3d
  if (!geometry_msgs__msg__Point__are_equal(
      &(lhs->position_3d), &(rhs->position_3d)))
  {
    return false;
  }
  // has_position
  if (lhs->has_position != rhs->has_position) {
    return false;
  }
  // frame_id
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->frame_id), &(rhs->frame_id)))
  {
    return false;
  }
  return true;
}

bool
messages__msg__Detection__copy(
  const messages__msg__Detection * input,
  messages__msg__Detection * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // interface_version
  output->interface_version = input->interface_version;
  // source_id
  if (!rosidl_runtime_c__String__copy(
      &(input->source_id), &(output->source_id)))
  {
    return false;
  }
  // class_id
  output->class_id = input->class_id;
  // class_name
  if (!rosidl_runtime_c__String__copy(
      &(input->class_name), &(output->class_name)))
  {
    return false;
  }
  // confidence
  output->confidence = input->confidence;
  // bbox_center_x
  output->bbox_center_x = input->bbox_center_x;
  // bbox_center_y
  output->bbox_center_y = input->bbox_center_y;
  // bbox_width
  output->bbox_width = input->bbox_width;
  // bbox_height
  output->bbox_height = input->bbox_height;
  // position_3d
  if (!geometry_msgs__msg__Point__copy(
      &(input->position_3d), &(output->position_3d)))
  {
    return false;
  }
  // has_position
  output->has_position = input->has_position;
  // frame_id
  if (!rosidl_runtime_c__String__copy(
      &(input->frame_id), &(output->frame_id)))
  {
    return false;
  }
  return true;
}

messages__msg__Detection *
messages__msg__Detection__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__msg__Detection * msg = (messages__msg__Detection *)allocator.allocate(sizeof(messages__msg__Detection), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(messages__msg__Detection));
  bool success = messages__msg__Detection__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
messages__msg__Detection__destroy(messages__msg__Detection * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    messages__msg__Detection__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
messages__msg__Detection__Sequence__init(messages__msg__Detection__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__msg__Detection * data = NULL;

  if (size) {
    data = (messages__msg__Detection *)allocator.zero_allocate(size, sizeof(messages__msg__Detection), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = messages__msg__Detection__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        messages__msg__Detection__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
messages__msg__Detection__Sequence__fini(messages__msg__Detection__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      messages__msg__Detection__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

messages__msg__Detection__Sequence *
messages__msg__Detection__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__msg__Detection__Sequence * array = (messages__msg__Detection__Sequence *)allocator.allocate(sizeof(messages__msg__Detection__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = messages__msg__Detection__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
messages__msg__Detection__Sequence__destroy(messages__msg__Detection__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    messages__msg__Detection__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
messages__msg__Detection__Sequence__are_equal(const messages__msg__Detection__Sequence * lhs, const messages__msg__Detection__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!messages__msg__Detection__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
messages__msg__Detection__Sequence__copy(
  const messages__msg__Detection__Sequence * input,
  messages__msg__Detection__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(messages__msg__Detection);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    messages__msg__Detection * data =
      (messages__msg__Detection *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!messages__msg__Detection__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          messages__msg__Detection__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!messages__msg__Detection__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
