// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from messages:msg/SearchCommand.idl
// generated code does not contain a copyright notice
#include "messages/msg/detail/search_command__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `last_known_position`
#include "geometry_msgs/msg/detail/point__functions.h"
// Member `last_known_velocity`
#include "geometry_msgs/msg/detail/vector3__functions.h"

bool
messages__msg__SearchCommand__init(messages__msg__SearchCommand * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    messages__msg__SearchCommand__fini(msg);
    return false;
  }
  // interface_version
  // lost_target_id
  // last_known_position
  if (!geometry_msgs__msg__Point__init(&msg->last_known_position)) {
    messages__msg__SearchCommand__fini(msg);
    return false;
  }
  // last_known_velocity
  if (!geometry_msgs__msg__Vector3__init(&msg->last_known_velocity)) {
    messages__msg__SearchCommand__fini(msg);
    return false;
  }
  // search_radius
  // timeout_seconds
  return true;
}

void
messages__msg__SearchCommand__fini(messages__msg__SearchCommand * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // interface_version
  // lost_target_id
  // last_known_position
  geometry_msgs__msg__Point__fini(&msg->last_known_position);
  // last_known_velocity
  geometry_msgs__msg__Vector3__fini(&msg->last_known_velocity);
  // search_radius
  // timeout_seconds
}

bool
messages__msg__SearchCommand__are_equal(const messages__msg__SearchCommand * lhs, const messages__msg__SearchCommand * rhs)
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
  // lost_target_id
  if (lhs->lost_target_id != rhs->lost_target_id) {
    return false;
  }
  // last_known_position
  if (!geometry_msgs__msg__Point__are_equal(
      &(lhs->last_known_position), &(rhs->last_known_position)))
  {
    return false;
  }
  // last_known_velocity
  if (!geometry_msgs__msg__Vector3__are_equal(
      &(lhs->last_known_velocity), &(rhs->last_known_velocity)))
  {
    return false;
  }
  // search_radius
  if (lhs->search_radius != rhs->search_radius) {
    return false;
  }
  // timeout_seconds
  if (lhs->timeout_seconds != rhs->timeout_seconds) {
    return false;
  }
  return true;
}

bool
messages__msg__SearchCommand__copy(
  const messages__msg__SearchCommand * input,
  messages__msg__SearchCommand * output)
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
  // lost_target_id
  output->lost_target_id = input->lost_target_id;
  // last_known_position
  if (!geometry_msgs__msg__Point__copy(
      &(input->last_known_position), &(output->last_known_position)))
  {
    return false;
  }
  // last_known_velocity
  if (!geometry_msgs__msg__Vector3__copy(
      &(input->last_known_velocity), &(output->last_known_velocity)))
  {
    return false;
  }
  // search_radius
  output->search_radius = input->search_radius;
  // timeout_seconds
  output->timeout_seconds = input->timeout_seconds;
  return true;
}

messages__msg__SearchCommand *
messages__msg__SearchCommand__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__msg__SearchCommand * msg = (messages__msg__SearchCommand *)allocator.allocate(sizeof(messages__msg__SearchCommand), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(messages__msg__SearchCommand));
  bool success = messages__msg__SearchCommand__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
messages__msg__SearchCommand__destroy(messages__msg__SearchCommand * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    messages__msg__SearchCommand__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
messages__msg__SearchCommand__Sequence__init(messages__msg__SearchCommand__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__msg__SearchCommand * data = NULL;

  if (size) {
    data = (messages__msg__SearchCommand *)allocator.zero_allocate(size, sizeof(messages__msg__SearchCommand), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = messages__msg__SearchCommand__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        messages__msg__SearchCommand__fini(&data[i - 1]);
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
messages__msg__SearchCommand__Sequence__fini(messages__msg__SearchCommand__Sequence * array)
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
      messages__msg__SearchCommand__fini(&array->data[i]);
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

messages__msg__SearchCommand__Sequence *
messages__msg__SearchCommand__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__msg__SearchCommand__Sequence * array = (messages__msg__SearchCommand__Sequence *)allocator.allocate(sizeof(messages__msg__SearchCommand__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = messages__msg__SearchCommand__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
messages__msg__SearchCommand__Sequence__destroy(messages__msg__SearchCommand__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    messages__msg__SearchCommand__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
messages__msg__SearchCommand__Sequence__are_equal(const messages__msg__SearchCommand__Sequence * lhs, const messages__msg__SearchCommand__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!messages__msg__SearchCommand__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
messages__msg__SearchCommand__Sequence__copy(
  const messages__msg__SearchCommand__Sequence * input,
  messages__msg__SearchCommand__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(messages__msg__SearchCommand);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    messages__msg__SearchCommand * data =
      (messages__msg__SearchCommand *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!messages__msg__SearchCommand__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          messages__msg__SearchCommand__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!messages__msg__SearchCommand__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
