// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from messages:msg/TrackedTarget.idl
// generated code does not contain a copyright notice
#include "messages/msg/detail/tracked_target__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `class_name`
// Member `frame_id`
// Member `sensor_source`
#include "rosidl_runtime_c/string_functions.h"
// Member `position`
#include "geometry_msgs/msg/detail/point__functions.h"
// Member `velocity`
#include "geometry_msgs/msg/detail/vector3__functions.h"

bool
messages__msg__TrackedTarget__init(messages__msg__TrackedTarget * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    messages__msg__TrackedTarget__fini(msg);
    return false;
  }
  // interface_version
  // target_id
  // class_id
  // class_name
  if (!rosidl_runtime_c__String__init(&msg->class_name)) {
    messages__msg__TrackedTarget__fini(msg);
    return false;
  }
  // position
  if (!geometry_msgs__msg__Point__init(&msg->position)) {
    messages__msg__TrackedTarget__fini(msg);
    return false;
  }
  // velocity
  if (!geometry_msgs__msg__Vector3__init(&msg->velocity)) {
    messages__msg__TrackedTarget__fini(msg);
    return false;
  }
  // confidence
  // age_seconds
  // selected
  // destroyed
  // frame_id
  if (!rosidl_runtime_c__String__init(&msg->frame_id)) {
    messages__msg__TrackedTarget__fini(msg);
    return false;
  }
  // sensor_source
  if (!rosidl_runtime_c__String__init(&msg->sensor_source)) {
    messages__msg__TrackedTarget__fini(msg);
    return false;
  }
  // thermal_confidence
  // segmentation_confidence
  // damage_probability
  return true;
}

void
messages__msg__TrackedTarget__fini(messages__msg__TrackedTarget * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // interface_version
  // target_id
  // class_id
  // class_name
  rosidl_runtime_c__String__fini(&msg->class_name);
  // position
  geometry_msgs__msg__Point__fini(&msg->position);
  // velocity
  geometry_msgs__msg__Vector3__fini(&msg->velocity);
  // confidence
  // age_seconds
  // selected
  // destroyed
  // frame_id
  rosidl_runtime_c__String__fini(&msg->frame_id);
  // sensor_source
  rosidl_runtime_c__String__fini(&msg->sensor_source);
  // thermal_confidence
  // segmentation_confidence
  // damage_probability
}

bool
messages__msg__TrackedTarget__are_equal(const messages__msg__TrackedTarget * lhs, const messages__msg__TrackedTarget * rhs)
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
  // target_id
  if (lhs->target_id != rhs->target_id) {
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
  // position
  if (!geometry_msgs__msg__Point__are_equal(
      &(lhs->position), &(rhs->position)))
  {
    return false;
  }
  // velocity
  if (!geometry_msgs__msg__Vector3__are_equal(
      &(lhs->velocity), &(rhs->velocity)))
  {
    return false;
  }
  // confidence
  if (lhs->confidence != rhs->confidence) {
    return false;
  }
  // age_seconds
  if (lhs->age_seconds != rhs->age_seconds) {
    return false;
  }
  // selected
  if (lhs->selected != rhs->selected) {
    return false;
  }
  // destroyed
  if (lhs->destroyed != rhs->destroyed) {
    return false;
  }
  // frame_id
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->frame_id), &(rhs->frame_id)))
  {
    return false;
  }
  // sensor_source
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->sensor_source), &(rhs->sensor_source)))
  {
    return false;
  }
  // thermal_confidence
  if (lhs->thermal_confidence != rhs->thermal_confidence) {
    return false;
  }
  // segmentation_confidence
  if (lhs->segmentation_confidence != rhs->segmentation_confidence) {
    return false;
  }
  // damage_probability
  if (lhs->damage_probability != rhs->damage_probability) {
    return false;
  }
  return true;
}

bool
messages__msg__TrackedTarget__copy(
  const messages__msg__TrackedTarget * input,
  messages__msg__TrackedTarget * output)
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
  // target_id
  output->target_id = input->target_id;
  // class_id
  output->class_id = input->class_id;
  // class_name
  if (!rosidl_runtime_c__String__copy(
      &(input->class_name), &(output->class_name)))
  {
    return false;
  }
  // position
  if (!geometry_msgs__msg__Point__copy(
      &(input->position), &(output->position)))
  {
    return false;
  }
  // velocity
  if (!geometry_msgs__msg__Vector3__copy(
      &(input->velocity), &(output->velocity)))
  {
    return false;
  }
  // confidence
  output->confidence = input->confidence;
  // age_seconds
  output->age_seconds = input->age_seconds;
  // selected
  output->selected = input->selected;
  // destroyed
  output->destroyed = input->destroyed;
  // frame_id
  if (!rosidl_runtime_c__String__copy(
      &(input->frame_id), &(output->frame_id)))
  {
    return false;
  }
  // sensor_source
  if (!rosidl_runtime_c__String__copy(
      &(input->sensor_source), &(output->sensor_source)))
  {
    return false;
  }
  // thermal_confidence
  output->thermal_confidence = input->thermal_confidence;
  // segmentation_confidence
  output->segmentation_confidence = input->segmentation_confidence;
  // damage_probability
  output->damage_probability = input->damage_probability;
  return true;
}

messages__msg__TrackedTarget *
messages__msg__TrackedTarget__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__msg__TrackedTarget * msg = (messages__msg__TrackedTarget *)allocator.allocate(sizeof(messages__msg__TrackedTarget), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(messages__msg__TrackedTarget));
  bool success = messages__msg__TrackedTarget__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
messages__msg__TrackedTarget__destroy(messages__msg__TrackedTarget * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    messages__msg__TrackedTarget__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
messages__msg__TrackedTarget__Sequence__init(messages__msg__TrackedTarget__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__msg__TrackedTarget * data = NULL;

  if (size) {
    data = (messages__msg__TrackedTarget *)allocator.zero_allocate(size, sizeof(messages__msg__TrackedTarget), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = messages__msg__TrackedTarget__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        messages__msg__TrackedTarget__fini(&data[i - 1]);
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
messages__msg__TrackedTarget__Sequence__fini(messages__msg__TrackedTarget__Sequence * array)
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
      messages__msg__TrackedTarget__fini(&array->data[i]);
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

messages__msg__TrackedTarget__Sequence *
messages__msg__TrackedTarget__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__msg__TrackedTarget__Sequence * array = (messages__msg__TrackedTarget__Sequence *)allocator.allocate(sizeof(messages__msg__TrackedTarget__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = messages__msg__TrackedTarget__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
messages__msg__TrackedTarget__Sequence__destroy(messages__msg__TrackedTarget__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    messages__msg__TrackedTarget__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
messages__msg__TrackedTarget__Sequence__are_equal(const messages__msg__TrackedTarget__Sequence * lhs, const messages__msg__TrackedTarget__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!messages__msg__TrackedTarget__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
messages__msg__TrackedTarget__Sequence__copy(
  const messages__msg__TrackedTarget__Sequence * input,
  messages__msg__TrackedTarget__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(messages__msg__TrackedTarget);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    messages__msg__TrackedTarget * data =
      (messages__msg__TrackedTarget *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!messages__msg__TrackedTarget__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          messages__msg__TrackedTarget__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!messages__msg__TrackedTarget__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
