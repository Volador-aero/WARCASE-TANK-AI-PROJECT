// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from messages:msg/TargetHistory.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "messages/msg/detail/target_history__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace messages
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void TargetHistory_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) messages::msg::TargetHistory(_init);
}

void TargetHistory_fini_function(void * message_memory)
{
  auto typed_message = static_cast<messages::msg::TargetHistory *>(message_memory);
  typed_message->~TargetHistory();
}

size_t size_function__TargetHistory__history(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<messages::msg::TrackedTarget> *>(untyped_member);
  return member->size();
}

const void * get_const_function__TargetHistory__history(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<messages::msg::TrackedTarget> *>(untyped_member);
  return &member[index];
}

void * get_function__TargetHistory__history(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<messages::msg::TrackedTarget> *>(untyped_member);
  return &member[index];
}

void fetch_function__TargetHistory__history(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const messages::msg::TrackedTarget *>(
    get_const_function__TargetHistory__history(untyped_member, index));
  auto & value = *reinterpret_cast<messages::msg::TrackedTarget *>(untyped_value);
  value = item;
}

void assign_function__TargetHistory__history(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<messages::msg::TrackedTarget *>(
    get_function__TargetHistory__history(untyped_member, index));
  const auto & value = *reinterpret_cast<const messages::msg::TrackedTarget *>(untyped_value);
  item = value;
}

void resize_function__TargetHistory__history(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<messages::msg::TrackedTarget> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember TargetHistory_message_member_array[6] = {
  {
    "header",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Header>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(messages::msg::TargetHistory, header),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "interface_version",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(messages::msg::TargetHistory, interface_version),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "target_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(messages::msg::TargetHistory, target_id),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "history",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<messages::msg::TrackedTarget>(),  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(messages::msg::TargetHistory, history),  // bytes offset in struct
    nullptr,  // default value
    size_function__TargetHistory__history,  // size() function pointer
    get_const_function__TargetHistory__history,  // get_const(index) function pointer
    get_function__TargetHistory__history,  // get(index) function pointer
    fetch_function__TargetHistory__history,  // fetch(index, &value) function pointer
    assign_function__TargetHistory__history,  // assign(index, value) function pointer
    resize_function__TargetHistory__history  // resize(index) function pointer
  },
  {
    "total_lifetime",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(messages::msg::TargetHistory, total_lifetime),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "terminated",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(messages::msg::TargetHistory, terminated),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers TargetHistory_message_members = {
  "messages::msg",  // message namespace
  "TargetHistory",  // message name
  6,  // number of fields
  sizeof(messages::msg::TargetHistory),
  TargetHistory_message_member_array,  // message members
  TargetHistory_init_function,  // function to initialize message memory (memory has to be allocated)
  TargetHistory_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t TargetHistory_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &TargetHistory_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace messages


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<messages::msg::TargetHistory>()
{
  return &::messages::msg::rosidl_typesupport_introspection_cpp::TargetHistory_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, messages, msg, TargetHistory)() {
  return &::messages::msg::rosidl_typesupport_introspection_cpp::TargetHistory_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
