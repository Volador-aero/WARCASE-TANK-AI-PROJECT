// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from messages:action/SearchTarget.idl
// generated code does not contain a copyright notice
#include "messages/action/detail/search_target__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `last_known_position`
#include "geometry_msgs/msg/detail/point__functions.h"

bool
messages__action__SearchTarget_Goal__init(messages__action__SearchTarget_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // target_id
  // last_known_position
  if (!geometry_msgs__msg__Point__init(&msg->last_known_position)) {
    messages__action__SearchTarget_Goal__fini(msg);
    return false;
  }
  // radius
  return true;
}

void
messages__action__SearchTarget_Goal__fini(messages__action__SearchTarget_Goal * msg)
{
  if (!msg) {
    return;
  }
  // target_id
  // last_known_position
  geometry_msgs__msg__Point__fini(&msg->last_known_position);
  // radius
}

bool
messages__action__SearchTarget_Goal__are_equal(const messages__action__SearchTarget_Goal * lhs, const messages__action__SearchTarget_Goal * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // target_id
  if (lhs->target_id != rhs->target_id) {
    return false;
  }
  // last_known_position
  if (!geometry_msgs__msg__Point__are_equal(
      &(lhs->last_known_position), &(rhs->last_known_position)))
  {
    return false;
  }
  // radius
  if (lhs->radius != rhs->radius) {
    return false;
  }
  return true;
}

bool
messages__action__SearchTarget_Goal__copy(
  const messages__action__SearchTarget_Goal * input,
  messages__action__SearchTarget_Goal * output)
{
  if (!input || !output) {
    return false;
  }
  // target_id
  output->target_id = input->target_id;
  // last_known_position
  if (!geometry_msgs__msg__Point__copy(
      &(input->last_known_position), &(output->last_known_position)))
  {
    return false;
  }
  // radius
  output->radius = input->radius;
  return true;
}

messages__action__SearchTarget_Goal *
messages__action__SearchTarget_Goal__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__action__SearchTarget_Goal * msg = (messages__action__SearchTarget_Goal *)allocator.allocate(sizeof(messages__action__SearchTarget_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(messages__action__SearchTarget_Goal));
  bool success = messages__action__SearchTarget_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
messages__action__SearchTarget_Goal__destroy(messages__action__SearchTarget_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    messages__action__SearchTarget_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
messages__action__SearchTarget_Goal__Sequence__init(messages__action__SearchTarget_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__action__SearchTarget_Goal * data = NULL;

  if (size) {
    data = (messages__action__SearchTarget_Goal *)allocator.zero_allocate(size, sizeof(messages__action__SearchTarget_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = messages__action__SearchTarget_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        messages__action__SearchTarget_Goal__fini(&data[i - 1]);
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
messages__action__SearchTarget_Goal__Sequence__fini(messages__action__SearchTarget_Goal__Sequence * array)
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
      messages__action__SearchTarget_Goal__fini(&array->data[i]);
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

messages__action__SearchTarget_Goal__Sequence *
messages__action__SearchTarget_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__action__SearchTarget_Goal__Sequence * array = (messages__action__SearchTarget_Goal__Sequence *)allocator.allocate(sizeof(messages__action__SearchTarget_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = messages__action__SearchTarget_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
messages__action__SearchTarget_Goal__Sequence__destroy(messages__action__SearchTarget_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    messages__action__SearchTarget_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
messages__action__SearchTarget_Goal__Sequence__are_equal(const messages__action__SearchTarget_Goal__Sequence * lhs, const messages__action__SearchTarget_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!messages__action__SearchTarget_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
messages__action__SearchTarget_Goal__Sequence__copy(
  const messages__action__SearchTarget_Goal__Sequence * input,
  messages__action__SearchTarget_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(messages__action__SearchTarget_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    messages__action__SearchTarget_Goal * data =
      (messages__action__SearchTarget_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!messages__action__SearchTarget_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          messages__action__SearchTarget_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!messages__action__SearchTarget_Goal__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
messages__action__SearchTarget_Result__init(messages__action__SearchTarget_Result * msg)
{
  if (!msg) {
    return false;
  }
  // success
  // target_reacquired
  return true;
}

void
messages__action__SearchTarget_Result__fini(messages__action__SearchTarget_Result * msg)
{
  if (!msg) {
    return;
  }
  // success
  // target_reacquired
}

bool
messages__action__SearchTarget_Result__are_equal(const messages__action__SearchTarget_Result * lhs, const messages__action__SearchTarget_Result * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  // target_reacquired
  if (lhs->target_reacquired != rhs->target_reacquired) {
    return false;
  }
  return true;
}

bool
messages__action__SearchTarget_Result__copy(
  const messages__action__SearchTarget_Result * input,
  messages__action__SearchTarget_Result * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  // target_reacquired
  output->target_reacquired = input->target_reacquired;
  return true;
}

messages__action__SearchTarget_Result *
messages__action__SearchTarget_Result__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__action__SearchTarget_Result * msg = (messages__action__SearchTarget_Result *)allocator.allocate(sizeof(messages__action__SearchTarget_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(messages__action__SearchTarget_Result));
  bool success = messages__action__SearchTarget_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
messages__action__SearchTarget_Result__destroy(messages__action__SearchTarget_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    messages__action__SearchTarget_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
messages__action__SearchTarget_Result__Sequence__init(messages__action__SearchTarget_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__action__SearchTarget_Result * data = NULL;

  if (size) {
    data = (messages__action__SearchTarget_Result *)allocator.zero_allocate(size, sizeof(messages__action__SearchTarget_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = messages__action__SearchTarget_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        messages__action__SearchTarget_Result__fini(&data[i - 1]);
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
messages__action__SearchTarget_Result__Sequence__fini(messages__action__SearchTarget_Result__Sequence * array)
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
      messages__action__SearchTarget_Result__fini(&array->data[i]);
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

messages__action__SearchTarget_Result__Sequence *
messages__action__SearchTarget_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__action__SearchTarget_Result__Sequence * array = (messages__action__SearchTarget_Result__Sequence *)allocator.allocate(sizeof(messages__action__SearchTarget_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = messages__action__SearchTarget_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
messages__action__SearchTarget_Result__Sequence__destroy(messages__action__SearchTarget_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    messages__action__SearchTarget_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
messages__action__SearchTarget_Result__Sequence__are_equal(const messages__action__SearchTarget_Result__Sequence * lhs, const messages__action__SearchTarget_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!messages__action__SearchTarget_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
messages__action__SearchTarget_Result__Sequence__copy(
  const messages__action__SearchTarget_Result__Sequence * input,
  messages__action__SearchTarget_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(messages__action__SearchTarget_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    messages__action__SearchTarget_Result * data =
      (messages__action__SearchTarget_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!messages__action__SearchTarget_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          messages__action__SearchTarget_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!messages__action__SearchTarget_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
messages__action__SearchTarget_Feedback__init(messages__action__SearchTarget_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // elapsed_time
  // area_covered
  // target_found
  return true;
}

void
messages__action__SearchTarget_Feedback__fini(messages__action__SearchTarget_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // elapsed_time
  // area_covered
  // target_found
}

bool
messages__action__SearchTarget_Feedback__are_equal(const messages__action__SearchTarget_Feedback * lhs, const messages__action__SearchTarget_Feedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // elapsed_time
  if (lhs->elapsed_time != rhs->elapsed_time) {
    return false;
  }
  // area_covered
  if (lhs->area_covered != rhs->area_covered) {
    return false;
  }
  // target_found
  if (lhs->target_found != rhs->target_found) {
    return false;
  }
  return true;
}

bool
messages__action__SearchTarget_Feedback__copy(
  const messages__action__SearchTarget_Feedback * input,
  messages__action__SearchTarget_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // elapsed_time
  output->elapsed_time = input->elapsed_time;
  // area_covered
  output->area_covered = input->area_covered;
  // target_found
  output->target_found = input->target_found;
  return true;
}

messages__action__SearchTarget_Feedback *
messages__action__SearchTarget_Feedback__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__action__SearchTarget_Feedback * msg = (messages__action__SearchTarget_Feedback *)allocator.allocate(sizeof(messages__action__SearchTarget_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(messages__action__SearchTarget_Feedback));
  bool success = messages__action__SearchTarget_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
messages__action__SearchTarget_Feedback__destroy(messages__action__SearchTarget_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    messages__action__SearchTarget_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
messages__action__SearchTarget_Feedback__Sequence__init(messages__action__SearchTarget_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__action__SearchTarget_Feedback * data = NULL;

  if (size) {
    data = (messages__action__SearchTarget_Feedback *)allocator.zero_allocate(size, sizeof(messages__action__SearchTarget_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = messages__action__SearchTarget_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        messages__action__SearchTarget_Feedback__fini(&data[i - 1]);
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
messages__action__SearchTarget_Feedback__Sequence__fini(messages__action__SearchTarget_Feedback__Sequence * array)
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
      messages__action__SearchTarget_Feedback__fini(&array->data[i]);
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

messages__action__SearchTarget_Feedback__Sequence *
messages__action__SearchTarget_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__action__SearchTarget_Feedback__Sequence * array = (messages__action__SearchTarget_Feedback__Sequence *)allocator.allocate(sizeof(messages__action__SearchTarget_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = messages__action__SearchTarget_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
messages__action__SearchTarget_Feedback__Sequence__destroy(messages__action__SearchTarget_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    messages__action__SearchTarget_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
messages__action__SearchTarget_Feedback__Sequence__are_equal(const messages__action__SearchTarget_Feedback__Sequence * lhs, const messages__action__SearchTarget_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!messages__action__SearchTarget_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
messages__action__SearchTarget_Feedback__Sequence__copy(
  const messages__action__SearchTarget_Feedback__Sequence * input,
  messages__action__SearchTarget_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(messages__action__SearchTarget_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    messages__action__SearchTarget_Feedback * data =
      (messages__action__SearchTarget_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!messages__action__SearchTarget_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          messages__action__SearchTarget_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!messages__action__SearchTarget_Feedback__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
#include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `goal`
// already included above
// #include "messages/action/detail/search_target__functions.h"

bool
messages__action__SearchTarget_SendGoal_Request__init(messages__action__SearchTarget_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    messages__action__SearchTarget_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!messages__action__SearchTarget_Goal__init(&msg->goal)) {
    messages__action__SearchTarget_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
messages__action__SearchTarget_SendGoal_Request__fini(messages__action__SearchTarget_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  messages__action__SearchTarget_Goal__fini(&msg->goal);
}

bool
messages__action__SearchTarget_SendGoal_Request__are_equal(const messages__action__SearchTarget_SendGoal_Request * lhs, const messages__action__SearchTarget_SendGoal_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // goal
  if (!messages__action__SearchTarget_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
messages__action__SearchTarget_SendGoal_Request__copy(
  const messages__action__SearchTarget_SendGoal_Request * input,
  messages__action__SearchTarget_SendGoal_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // goal
  if (!messages__action__SearchTarget_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

messages__action__SearchTarget_SendGoal_Request *
messages__action__SearchTarget_SendGoal_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__action__SearchTarget_SendGoal_Request * msg = (messages__action__SearchTarget_SendGoal_Request *)allocator.allocate(sizeof(messages__action__SearchTarget_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(messages__action__SearchTarget_SendGoal_Request));
  bool success = messages__action__SearchTarget_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
messages__action__SearchTarget_SendGoal_Request__destroy(messages__action__SearchTarget_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    messages__action__SearchTarget_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
messages__action__SearchTarget_SendGoal_Request__Sequence__init(messages__action__SearchTarget_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__action__SearchTarget_SendGoal_Request * data = NULL;

  if (size) {
    data = (messages__action__SearchTarget_SendGoal_Request *)allocator.zero_allocate(size, sizeof(messages__action__SearchTarget_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = messages__action__SearchTarget_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        messages__action__SearchTarget_SendGoal_Request__fini(&data[i - 1]);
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
messages__action__SearchTarget_SendGoal_Request__Sequence__fini(messages__action__SearchTarget_SendGoal_Request__Sequence * array)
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
      messages__action__SearchTarget_SendGoal_Request__fini(&array->data[i]);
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

messages__action__SearchTarget_SendGoal_Request__Sequence *
messages__action__SearchTarget_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__action__SearchTarget_SendGoal_Request__Sequence * array = (messages__action__SearchTarget_SendGoal_Request__Sequence *)allocator.allocate(sizeof(messages__action__SearchTarget_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = messages__action__SearchTarget_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
messages__action__SearchTarget_SendGoal_Request__Sequence__destroy(messages__action__SearchTarget_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    messages__action__SearchTarget_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
messages__action__SearchTarget_SendGoal_Request__Sequence__are_equal(const messages__action__SearchTarget_SendGoal_Request__Sequence * lhs, const messages__action__SearchTarget_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!messages__action__SearchTarget_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
messages__action__SearchTarget_SendGoal_Request__Sequence__copy(
  const messages__action__SearchTarget_SendGoal_Request__Sequence * input,
  messages__action__SearchTarget_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(messages__action__SearchTarget_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    messages__action__SearchTarget_SendGoal_Request * data =
      (messages__action__SearchTarget_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!messages__action__SearchTarget_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          messages__action__SearchTarget_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!messages__action__SearchTarget_SendGoal_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
messages__action__SearchTarget_SendGoal_Response__init(messages__action__SearchTarget_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    messages__action__SearchTarget_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
messages__action__SearchTarget_SendGoal_Response__fini(messages__action__SearchTarget_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
messages__action__SearchTarget_SendGoal_Response__are_equal(const messages__action__SearchTarget_SendGoal_Response * lhs, const messages__action__SearchTarget_SendGoal_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // accepted
  if (lhs->accepted != rhs->accepted) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->stamp), &(rhs->stamp)))
  {
    return false;
  }
  return true;
}

bool
messages__action__SearchTarget_SendGoal_Response__copy(
  const messages__action__SearchTarget_SendGoal_Response * input,
  messages__action__SearchTarget_SendGoal_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // accepted
  output->accepted = input->accepted;
  // stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->stamp), &(output->stamp)))
  {
    return false;
  }
  return true;
}

messages__action__SearchTarget_SendGoal_Response *
messages__action__SearchTarget_SendGoal_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__action__SearchTarget_SendGoal_Response * msg = (messages__action__SearchTarget_SendGoal_Response *)allocator.allocate(sizeof(messages__action__SearchTarget_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(messages__action__SearchTarget_SendGoal_Response));
  bool success = messages__action__SearchTarget_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
messages__action__SearchTarget_SendGoal_Response__destroy(messages__action__SearchTarget_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    messages__action__SearchTarget_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
messages__action__SearchTarget_SendGoal_Response__Sequence__init(messages__action__SearchTarget_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__action__SearchTarget_SendGoal_Response * data = NULL;

  if (size) {
    data = (messages__action__SearchTarget_SendGoal_Response *)allocator.zero_allocate(size, sizeof(messages__action__SearchTarget_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = messages__action__SearchTarget_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        messages__action__SearchTarget_SendGoal_Response__fini(&data[i - 1]);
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
messages__action__SearchTarget_SendGoal_Response__Sequence__fini(messages__action__SearchTarget_SendGoal_Response__Sequence * array)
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
      messages__action__SearchTarget_SendGoal_Response__fini(&array->data[i]);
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

messages__action__SearchTarget_SendGoal_Response__Sequence *
messages__action__SearchTarget_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__action__SearchTarget_SendGoal_Response__Sequence * array = (messages__action__SearchTarget_SendGoal_Response__Sequence *)allocator.allocate(sizeof(messages__action__SearchTarget_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = messages__action__SearchTarget_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
messages__action__SearchTarget_SendGoal_Response__Sequence__destroy(messages__action__SearchTarget_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    messages__action__SearchTarget_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
messages__action__SearchTarget_SendGoal_Response__Sequence__are_equal(const messages__action__SearchTarget_SendGoal_Response__Sequence * lhs, const messages__action__SearchTarget_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!messages__action__SearchTarget_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
messages__action__SearchTarget_SendGoal_Response__Sequence__copy(
  const messages__action__SearchTarget_SendGoal_Response__Sequence * input,
  messages__action__SearchTarget_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(messages__action__SearchTarget_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    messages__action__SearchTarget_SendGoal_Response * data =
      (messages__action__SearchTarget_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!messages__action__SearchTarget_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          messages__action__SearchTarget_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!messages__action__SearchTarget_SendGoal_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"

bool
messages__action__SearchTarget_GetResult_Request__init(messages__action__SearchTarget_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    messages__action__SearchTarget_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
messages__action__SearchTarget_GetResult_Request__fini(messages__action__SearchTarget_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
messages__action__SearchTarget_GetResult_Request__are_equal(const messages__action__SearchTarget_GetResult_Request * lhs, const messages__action__SearchTarget_GetResult_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  return true;
}

bool
messages__action__SearchTarget_GetResult_Request__copy(
  const messages__action__SearchTarget_GetResult_Request * input,
  messages__action__SearchTarget_GetResult_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  return true;
}

messages__action__SearchTarget_GetResult_Request *
messages__action__SearchTarget_GetResult_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__action__SearchTarget_GetResult_Request * msg = (messages__action__SearchTarget_GetResult_Request *)allocator.allocate(sizeof(messages__action__SearchTarget_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(messages__action__SearchTarget_GetResult_Request));
  bool success = messages__action__SearchTarget_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
messages__action__SearchTarget_GetResult_Request__destroy(messages__action__SearchTarget_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    messages__action__SearchTarget_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
messages__action__SearchTarget_GetResult_Request__Sequence__init(messages__action__SearchTarget_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__action__SearchTarget_GetResult_Request * data = NULL;

  if (size) {
    data = (messages__action__SearchTarget_GetResult_Request *)allocator.zero_allocate(size, sizeof(messages__action__SearchTarget_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = messages__action__SearchTarget_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        messages__action__SearchTarget_GetResult_Request__fini(&data[i - 1]);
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
messages__action__SearchTarget_GetResult_Request__Sequence__fini(messages__action__SearchTarget_GetResult_Request__Sequence * array)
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
      messages__action__SearchTarget_GetResult_Request__fini(&array->data[i]);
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

messages__action__SearchTarget_GetResult_Request__Sequence *
messages__action__SearchTarget_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__action__SearchTarget_GetResult_Request__Sequence * array = (messages__action__SearchTarget_GetResult_Request__Sequence *)allocator.allocate(sizeof(messages__action__SearchTarget_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = messages__action__SearchTarget_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
messages__action__SearchTarget_GetResult_Request__Sequence__destroy(messages__action__SearchTarget_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    messages__action__SearchTarget_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
messages__action__SearchTarget_GetResult_Request__Sequence__are_equal(const messages__action__SearchTarget_GetResult_Request__Sequence * lhs, const messages__action__SearchTarget_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!messages__action__SearchTarget_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
messages__action__SearchTarget_GetResult_Request__Sequence__copy(
  const messages__action__SearchTarget_GetResult_Request__Sequence * input,
  messages__action__SearchTarget_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(messages__action__SearchTarget_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    messages__action__SearchTarget_GetResult_Request * data =
      (messages__action__SearchTarget_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!messages__action__SearchTarget_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          messages__action__SearchTarget_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!messages__action__SearchTarget_GetResult_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `result`
// already included above
// #include "messages/action/detail/search_target__functions.h"

bool
messages__action__SearchTarget_GetResult_Response__init(messages__action__SearchTarget_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!messages__action__SearchTarget_Result__init(&msg->result)) {
    messages__action__SearchTarget_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
messages__action__SearchTarget_GetResult_Response__fini(messages__action__SearchTarget_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  messages__action__SearchTarget_Result__fini(&msg->result);
}

bool
messages__action__SearchTarget_GetResult_Response__are_equal(const messages__action__SearchTarget_GetResult_Response * lhs, const messages__action__SearchTarget_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!messages__action__SearchTarget_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
messages__action__SearchTarget_GetResult_Response__copy(
  const messages__action__SearchTarget_GetResult_Response * input,
  messages__action__SearchTarget_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!messages__action__SearchTarget_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

messages__action__SearchTarget_GetResult_Response *
messages__action__SearchTarget_GetResult_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__action__SearchTarget_GetResult_Response * msg = (messages__action__SearchTarget_GetResult_Response *)allocator.allocate(sizeof(messages__action__SearchTarget_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(messages__action__SearchTarget_GetResult_Response));
  bool success = messages__action__SearchTarget_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
messages__action__SearchTarget_GetResult_Response__destroy(messages__action__SearchTarget_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    messages__action__SearchTarget_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
messages__action__SearchTarget_GetResult_Response__Sequence__init(messages__action__SearchTarget_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__action__SearchTarget_GetResult_Response * data = NULL;

  if (size) {
    data = (messages__action__SearchTarget_GetResult_Response *)allocator.zero_allocate(size, sizeof(messages__action__SearchTarget_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = messages__action__SearchTarget_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        messages__action__SearchTarget_GetResult_Response__fini(&data[i - 1]);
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
messages__action__SearchTarget_GetResult_Response__Sequence__fini(messages__action__SearchTarget_GetResult_Response__Sequence * array)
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
      messages__action__SearchTarget_GetResult_Response__fini(&array->data[i]);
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

messages__action__SearchTarget_GetResult_Response__Sequence *
messages__action__SearchTarget_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__action__SearchTarget_GetResult_Response__Sequence * array = (messages__action__SearchTarget_GetResult_Response__Sequence *)allocator.allocate(sizeof(messages__action__SearchTarget_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = messages__action__SearchTarget_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
messages__action__SearchTarget_GetResult_Response__Sequence__destroy(messages__action__SearchTarget_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    messages__action__SearchTarget_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
messages__action__SearchTarget_GetResult_Response__Sequence__are_equal(const messages__action__SearchTarget_GetResult_Response__Sequence * lhs, const messages__action__SearchTarget_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!messages__action__SearchTarget_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
messages__action__SearchTarget_GetResult_Response__Sequence__copy(
  const messages__action__SearchTarget_GetResult_Response__Sequence * input,
  messages__action__SearchTarget_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(messages__action__SearchTarget_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    messages__action__SearchTarget_GetResult_Response * data =
      (messages__action__SearchTarget_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!messages__action__SearchTarget_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          messages__action__SearchTarget_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!messages__action__SearchTarget_GetResult_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `feedback`
// already included above
// #include "messages/action/detail/search_target__functions.h"

bool
messages__action__SearchTarget_FeedbackMessage__init(messages__action__SearchTarget_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    messages__action__SearchTarget_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!messages__action__SearchTarget_Feedback__init(&msg->feedback)) {
    messages__action__SearchTarget_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
messages__action__SearchTarget_FeedbackMessage__fini(messages__action__SearchTarget_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  messages__action__SearchTarget_Feedback__fini(&msg->feedback);
}

bool
messages__action__SearchTarget_FeedbackMessage__are_equal(const messages__action__SearchTarget_FeedbackMessage * lhs, const messages__action__SearchTarget_FeedbackMessage * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // feedback
  if (!messages__action__SearchTarget_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
messages__action__SearchTarget_FeedbackMessage__copy(
  const messages__action__SearchTarget_FeedbackMessage * input,
  messages__action__SearchTarget_FeedbackMessage * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // feedback
  if (!messages__action__SearchTarget_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

messages__action__SearchTarget_FeedbackMessage *
messages__action__SearchTarget_FeedbackMessage__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__action__SearchTarget_FeedbackMessage * msg = (messages__action__SearchTarget_FeedbackMessage *)allocator.allocate(sizeof(messages__action__SearchTarget_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(messages__action__SearchTarget_FeedbackMessage));
  bool success = messages__action__SearchTarget_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
messages__action__SearchTarget_FeedbackMessage__destroy(messages__action__SearchTarget_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    messages__action__SearchTarget_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
messages__action__SearchTarget_FeedbackMessage__Sequence__init(messages__action__SearchTarget_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__action__SearchTarget_FeedbackMessage * data = NULL;

  if (size) {
    data = (messages__action__SearchTarget_FeedbackMessage *)allocator.zero_allocate(size, sizeof(messages__action__SearchTarget_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = messages__action__SearchTarget_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        messages__action__SearchTarget_FeedbackMessage__fini(&data[i - 1]);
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
messages__action__SearchTarget_FeedbackMessage__Sequence__fini(messages__action__SearchTarget_FeedbackMessage__Sequence * array)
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
      messages__action__SearchTarget_FeedbackMessage__fini(&array->data[i]);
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

messages__action__SearchTarget_FeedbackMessage__Sequence *
messages__action__SearchTarget_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  messages__action__SearchTarget_FeedbackMessage__Sequence * array = (messages__action__SearchTarget_FeedbackMessage__Sequence *)allocator.allocate(sizeof(messages__action__SearchTarget_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = messages__action__SearchTarget_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
messages__action__SearchTarget_FeedbackMessage__Sequence__destroy(messages__action__SearchTarget_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    messages__action__SearchTarget_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
messages__action__SearchTarget_FeedbackMessage__Sequence__are_equal(const messages__action__SearchTarget_FeedbackMessage__Sequence * lhs, const messages__action__SearchTarget_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!messages__action__SearchTarget_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
messages__action__SearchTarget_FeedbackMessage__Sequence__copy(
  const messages__action__SearchTarget_FeedbackMessage__Sequence * input,
  messages__action__SearchTarget_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(messages__action__SearchTarget_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    messages__action__SearchTarget_FeedbackMessage * data =
      (messages__action__SearchTarget_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!messages__action__SearchTarget_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          messages__action__SearchTarget_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!messages__action__SearchTarget_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
