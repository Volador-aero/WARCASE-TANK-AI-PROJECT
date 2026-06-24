// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from messages:msg/SelectedTarget.idl
// generated code does not contain a copyright notice
#include "messages/msg/detail/selected_target__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `selected_by`
#include "rosidl_runtime_c/string_functions.h"

bool
messages__msg__SelectedTarget__init(messages__msg__SelectedTarget * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    messages__msg__SelectedTarget__fini(msg);
    return false;
  }
  // interface_version
  // target_id
  // valid
  // selected_by
  if (!rosidl_runtime_c__String__init(&msg->selected_by)) {
    messages__msg__SelectedTarget__fini(msg);
    return false;
  }
  return true;
}

void
messages__msg__SelectedTarget__fini(messages__msg__SelectedTarget * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // interface_version
  // target_id
  // valid
  // selected_by
  rosidl_runtime_c__String__fini(&msg->selected_by);
}

bool
messages__msg__SelectedTarget__are_equal(const messages__msg__SelectedTarget * lhs, const messages__msg__SelectedTarget * rhs)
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
  // valid
  if (lhs->valid != rhs->valid) {
    return false;
  }
  // selected_by
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->selected_by), &(rhs->selected_by)))
  {
    return false;
  }
  return true;
}

bool
messages__msg__SelectedTarget__copy(
  const messages__msg__SelectedTarget * input,
  messages__msg__SelectedTarget * output)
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
  // valid
  output->valid = input->valid;
  // selected_by
  if (!rosidl_runtime_c__String__copy(
      &(input->selected_by), &(output->selected_by)))
  {
    return false;
  }
  return true;
}

messages__msg__SelectedTarget *
messages__msg__SelectedTarget__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__msg__SelectedTarget * msg = (messages__msg__SelectedTarget *)allocator.allocate(sizeof(messages__msg__SelectedTarget), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(messages__msg__SelectedTarget));
  bool success = messages__msg__SelectedTarget__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
messages__msg__SelectedTarget__destroy(messages__msg__SelectedTarget * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    messages__msg__SelectedTarget__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
messages__msg__SelectedTarget__Sequence__init(messages__msg__SelectedTarget__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__msg__SelectedTarget * data = NULL;

  if (size) {
    data = (messages__msg__SelectedTarget *)allocator.zero_allocate(size, sizeof(messages__msg__SelectedTarget), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = messages__msg__SelectedTarget__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        messages__msg__SelectedTarget__fini(&data[i - 1]);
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
messages__msg__SelectedTarget__Sequence__fini(messages__msg__SelectedTarget__Sequence * array)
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
      messages__msg__SelectedTarget__fini(&array->data[i]);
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

messages__msg__SelectedTarget__Sequence *
messages__msg__SelectedTarget__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__msg__SelectedTarget__Sequence * array = (messages__msg__SelectedTarget__Sequence *)allocator.allocate(sizeof(messages__msg__SelectedTarget__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = messages__msg__SelectedTarget__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
messages__msg__SelectedTarget__Sequence__destroy(messages__msg__SelectedTarget__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    messages__msg__SelectedTarget__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
messages__msg__SelectedTarget__Sequence__are_equal(const messages__msg__SelectedTarget__Sequence * lhs, const messages__msg__SelectedTarget__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!messages__msg__SelectedTarget__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
messages__msg__SelectedTarget__Sequence__copy(
  const messages__msg__SelectedTarget__Sequence * input,
  messages__msg__SelectedTarget__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(messages__msg__SelectedTarget);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    messages__msg__SelectedTarget * data =
      (messages__msg__SelectedTarget *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!messages__msg__SelectedTarget__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          messages__msg__SelectedTarget__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!messages__msg__SelectedTarget__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
