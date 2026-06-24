// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from messages:msg/ParameterChange.idl
// generated code does not contain a copyright notice
#include "messages/msg/detail/parameter_change__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `node_name`
// Member `parameter_name`
// Member `old_value`
// Member `new_value`
#include "rosidl_runtime_c/string_functions.h"

bool
messages__msg__ParameterChange__init(messages__msg__ParameterChange * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    messages__msg__ParameterChange__fini(msg);
    return false;
  }
  // interface_version
  // node_name
  if (!rosidl_runtime_c__String__init(&msg->node_name)) {
    messages__msg__ParameterChange__fini(msg);
    return false;
  }
  // parameter_name
  if (!rosidl_runtime_c__String__init(&msg->parameter_name)) {
    messages__msg__ParameterChange__fini(msg);
    return false;
  }
  // old_value
  if (!rosidl_runtime_c__String__init(&msg->old_value)) {
    messages__msg__ParameterChange__fini(msg);
    return false;
  }
  // new_value
  if (!rosidl_runtime_c__String__init(&msg->new_value)) {
    messages__msg__ParameterChange__fini(msg);
    return false;
  }
  return true;
}

void
messages__msg__ParameterChange__fini(messages__msg__ParameterChange * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // interface_version
  // node_name
  rosidl_runtime_c__String__fini(&msg->node_name);
  // parameter_name
  rosidl_runtime_c__String__fini(&msg->parameter_name);
  // old_value
  rosidl_runtime_c__String__fini(&msg->old_value);
  // new_value
  rosidl_runtime_c__String__fini(&msg->new_value);
}

bool
messages__msg__ParameterChange__are_equal(const messages__msg__ParameterChange * lhs, const messages__msg__ParameterChange * rhs)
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
  // node_name
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->node_name), &(rhs->node_name)))
  {
    return false;
  }
  // parameter_name
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->parameter_name), &(rhs->parameter_name)))
  {
    return false;
  }
  // old_value
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->old_value), &(rhs->old_value)))
  {
    return false;
  }
  // new_value
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->new_value), &(rhs->new_value)))
  {
    return false;
  }
  return true;
}

bool
messages__msg__ParameterChange__copy(
  const messages__msg__ParameterChange * input,
  messages__msg__ParameterChange * output)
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
  // node_name
  if (!rosidl_runtime_c__String__copy(
      &(input->node_name), &(output->node_name)))
  {
    return false;
  }
  // parameter_name
  if (!rosidl_runtime_c__String__copy(
      &(input->parameter_name), &(output->parameter_name)))
  {
    return false;
  }
  // old_value
  if (!rosidl_runtime_c__String__copy(
      &(input->old_value), &(output->old_value)))
  {
    return false;
  }
  // new_value
  if (!rosidl_runtime_c__String__copy(
      &(input->new_value), &(output->new_value)))
  {
    return false;
  }
  return true;
}

messages__msg__ParameterChange *
messages__msg__ParameterChange__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__msg__ParameterChange * msg = (messages__msg__ParameterChange *)allocator.allocate(sizeof(messages__msg__ParameterChange), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(messages__msg__ParameterChange));
  bool success = messages__msg__ParameterChange__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
messages__msg__ParameterChange__destroy(messages__msg__ParameterChange * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    messages__msg__ParameterChange__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
messages__msg__ParameterChange__Sequence__init(messages__msg__ParameterChange__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__msg__ParameterChange * data = NULL;

  if (size) {
    data = (messages__msg__ParameterChange *)allocator.zero_allocate(size, sizeof(messages__msg__ParameterChange), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = messages__msg__ParameterChange__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        messages__msg__ParameterChange__fini(&data[i - 1]);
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
messages__msg__ParameterChange__Sequence__fini(messages__msg__ParameterChange__Sequence * array)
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
      messages__msg__ParameterChange__fini(&array->data[i]);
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

messages__msg__ParameterChange__Sequence *
messages__msg__ParameterChange__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__msg__ParameterChange__Sequence * array = (messages__msg__ParameterChange__Sequence *)allocator.allocate(sizeof(messages__msg__ParameterChange__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = messages__msg__ParameterChange__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
messages__msg__ParameterChange__Sequence__destroy(messages__msg__ParameterChange__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    messages__msg__ParameterChange__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
messages__msg__ParameterChange__Sequence__are_equal(const messages__msg__ParameterChange__Sequence * lhs, const messages__msg__ParameterChange__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!messages__msg__ParameterChange__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
messages__msg__ParameterChange__Sequence__copy(
  const messages__msg__ParameterChange__Sequence * input,
  messages__msg__ParameterChange__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(messages__msg__ParameterChange);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    messages__msg__ParameterChange * data =
      (messages__msg__ParameterChange *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!messages__msg__ParameterChange__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          messages__msg__ParameterChange__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!messages__msg__ParameterChange__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
