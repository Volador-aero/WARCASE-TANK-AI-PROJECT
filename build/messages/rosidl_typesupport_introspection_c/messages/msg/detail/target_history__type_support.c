// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from messages:msg/TargetHistory.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "messages/msg/detail/target_history__rosidl_typesupport_introspection_c.h"
#include "messages/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "messages/msg/detail/target_history__functions.h"
#include "messages/msg/detail/target_history__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `history`
#include "messages/msg/tracked_target.h"
// Member `history`
#include "messages/msg/detail/tracked_target__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void messages__msg__TargetHistory__rosidl_typesupport_introspection_c__TargetHistory_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  messages__msg__TargetHistory__init(message_memory);
}

void messages__msg__TargetHistory__rosidl_typesupport_introspection_c__TargetHistory_fini_function(void * message_memory)
{
  messages__msg__TargetHistory__fini(message_memory);
}

size_t messages__msg__TargetHistory__rosidl_typesupport_introspection_c__size_function__TargetHistory__history(
  const void * untyped_member)
{
  const messages__msg__TrackedTarget__Sequence * member =
    (const messages__msg__TrackedTarget__Sequence *)(untyped_member);
  return member->size;
}

const void * messages__msg__TargetHistory__rosidl_typesupport_introspection_c__get_const_function__TargetHistory__history(
  const void * untyped_member, size_t index)
{
  const messages__msg__TrackedTarget__Sequence * member =
    (const messages__msg__TrackedTarget__Sequence *)(untyped_member);
  return &member->data[index];
}

void * messages__msg__TargetHistory__rosidl_typesupport_introspection_c__get_function__TargetHistory__history(
  void * untyped_member, size_t index)
{
  messages__msg__TrackedTarget__Sequence * member =
    (messages__msg__TrackedTarget__Sequence *)(untyped_member);
  return &member->data[index];
}

void messages__msg__TargetHistory__rosidl_typesupport_introspection_c__fetch_function__TargetHistory__history(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const messages__msg__TrackedTarget * item =
    ((const messages__msg__TrackedTarget *)
    messages__msg__TargetHistory__rosidl_typesupport_introspection_c__get_const_function__TargetHistory__history(untyped_member, index));
  messages__msg__TrackedTarget * value =
    (messages__msg__TrackedTarget *)(untyped_value);
  *value = *item;
}

void messages__msg__TargetHistory__rosidl_typesupport_introspection_c__assign_function__TargetHistory__history(
  void * untyped_member, size_t index, const void * untyped_value)
{
  messages__msg__TrackedTarget * item =
    ((messages__msg__TrackedTarget *)
    messages__msg__TargetHistory__rosidl_typesupport_introspection_c__get_function__TargetHistory__history(untyped_member, index));
  const messages__msg__TrackedTarget * value =
    (const messages__msg__TrackedTarget *)(untyped_value);
  *item = *value;
}

bool messages__msg__TargetHistory__rosidl_typesupport_introspection_c__resize_function__TargetHistory__history(
  void * untyped_member, size_t size)
{
  messages__msg__TrackedTarget__Sequence * member =
    (messages__msg__TrackedTarget__Sequence *)(untyped_member);
  messages__msg__TrackedTarget__Sequence__fini(member);
  return messages__msg__TrackedTarget__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember messages__msg__TargetHistory__rosidl_typesupport_introspection_c__TargetHistory_message_member_array[6] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(messages__msg__TargetHistory, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "interface_version",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(messages__msg__TargetHistory, interface_version),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "target_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(messages__msg__TargetHistory, target_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "history",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(messages__msg__TargetHistory, history),  // bytes offset in struct
    NULL,  // default value
    messages__msg__TargetHistory__rosidl_typesupport_introspection_c__size_function__TargetHistory__history,  // size() function pointer
    messages__msg__TargetHistory__rosidl_typesupport_introspection_c__get_const_function__TargetHistory__history,  // get_const(index) function pointer
    messages__msg__TargetHistory__rosidl_typesupport_introspection_c__get_function__TargetHistory__history,  // get(index) function pointer
    messages__msg__TargetHistory__rosidl_typesupport_introspection_c__fetch_function__TargetHistory__history,  // fetch(index, &value) function pointer
    messages__msg__TargetHistory__rosidl_typesupport_introspection_c__assign_function__TargetHistory__history,  // assign(index, value) function pointer
    messages__msg__TargetHistory__rosidl_typesupport_introspection_c__resize_function__TargetHistory__history  // resize(index) function pointer
  },
  {
    "total_lifetime",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(messages__msg__TargetHistory, total_lifetime),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "terminated",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(messages__msg__TargetHistory, terminated),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers messages__msg__TargetHistory__rosidl_typesupport_introspection_c__TargetHistory_message_members = {
  "messages__msg",  // message namespace
  "TargetHistory",  // message name
  6,  // number of fields
  sizeof(messages__msg__TargetHistory),
  messages__msg__TargetHistory__rosidl_typesupport_introspection_c__TargetHistory_message_member_array,  // message members
  messages__msg__TargetHistory__rosidl_typesupport_introspection_c__TargetHistory_init_function,  // function to initialize message memory (memory has to be allocated)
  messages__msg__TargetHistory__rosidl_typesupport_introspection_c__TargetHistory_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t messages__msg__TargetHistory__rosidl_typesupport_introspection_c__TargetHistory_message_type_support_handle = {
  0,
  &messages__msg__TargetHistory__rosidl_typesupport_introspection_c__TargetHistory_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_messages
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, messages, msg, TargetHistory)() {
  messages__msg__TargetHistory__rosidl_typesupport_introspection_c__TargetHistory_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  messages__msg__TargetHistory__rosidl_typesupport_introspection_c__TargetHistory_message_member_array[3].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, messages, msg, TrackedTarget)();
  if (!messages__msg__TargetHistory__rosidl_typesupport_introspection_c__TargetHistory_message_type_support_handle.typesupport_identifier) {
    messages__msg__TargetHistory__rosidl_typesupport_introspection_c__TargetHistory_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &messages__msg__TargetHistory__rosidl_typesupport_introspection_c__TargetHistory_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
