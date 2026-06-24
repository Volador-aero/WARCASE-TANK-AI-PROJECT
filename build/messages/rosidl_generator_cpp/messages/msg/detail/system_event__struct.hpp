// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from messages:msg/SystemEvent.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__SYSTEM_EVENT__STRUCT_HPP_
#define MESSAGES__MSG__DETAIL__SYSTEM_EVENT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__messages__msg__SystemEvent __attribute__((deprecated))
#else
# define DEPRECATED__messages__msg__SystemEvent __declspec(deprecated)
#endif

namespace messages
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SystemEvent_
{
  using Type = SystemEvent_<ContainerAllocator>;

  explicit SystemEvent_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->interface_version = 0ul;
      this->event_type = 0ul;
      this->target_id = 0ul;
      this->source_node = "";
      this->description = "";
    }
  }

  explicit SystemEvent_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    source_node(_alloc),
    description(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->interface_version = 0ul;
      this->event_type = 0ul;
      this->target_id = 0ul;
      this->source_node = "";
      this->description = "";
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _interface_version_type =
    uint32_t;
  _interface_version_type interface_version;
  using _event_type_type =
    uint32_t;
  _event_type_type event_type;
  using _target_id_type =
    uint32_t;
  _target_id_type target_id;
  using _source_node_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _source_node_type source_node;
  using _description_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _description_type description;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__interface_version(
    const uint32_t & _arg)
  {
    this->interface_version = _arg;
    return *this;
  }
  Type & set__event_type(
    const uint32_t & _arg)
  {
    this->event_type = _arg;
    return *this;
  }
  Type & set__target_id(
    const uint32_t & _arg)
  {
    this->target_id = _arg;
    return *this;
  }
  Type & set__source_node(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->source_node = _arg;
    return *this;
  }
  Type & set__description(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->description = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    messages::msg::SystemEvent_<ContainerAllocator> *;
  using ConstRawPtr =
    const messages::msg::SystemEvent_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<messages::msg::SystemEvent_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<messages::msg::SystemEvent_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      messages::msg::SystemEvent_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<messages::msg::SystemEvent_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      messages::msg::SystemEvent_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<messages::msg::SystemEvent_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<messages::msg::SystemEvent_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<messages::msg::SystemEvent_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__messages__msg__SystemEvent
    std::shared_ptr<messages::msg::SystemEvent_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__messages__msg__SystemEvent
    std::shared_ptr<messages::msg::SystemEvent_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SystemEvent_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->interface_version != other.interface_version) {
      return false;
    }
    if (this->event_type != other.event_type) {
      return false;
    }
    if (this->target_id != other.target_id) {
      return false;
    }
    if (this->source_node != other.source_node) {
      return false;
    }
    if (this->description != other.description) {
      return false;
    }
    return true;
  }
  bool operator!=(const SystemEvent_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SystemEvent_

// alias to use template instance with default allocator
using SystemEvent =
  messages::msg::SystemEvent_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__SYSTEM_EVENT__STRUCT_HPP_
