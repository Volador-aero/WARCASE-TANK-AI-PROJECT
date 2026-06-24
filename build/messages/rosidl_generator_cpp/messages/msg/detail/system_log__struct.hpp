// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from messages:msg/SystemLog.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__SYSTEM_LOG__STRUCT_HPP_
#define MESSAGES__MSG__DETAIL__SYSTEM_LOG__STRUCT_HPP_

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
# define DEPRECATED__messages__msg__SystemLog __attribute__((deprecated))
#else
# define DEPRECATED__messages__msg__SystemLog __declspec(deprecated)
#endif

namespace messages
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SystemLog_
{
  using Type = SystemLog_<ContainerAllocator>;

  explicit SystemLog_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->interface_version = 0ul;
      this->severity = 0ul;
      this->node_name = "";
      this->message = "";
    }
  }

  explicit SystemLog_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    node_name(_alloc),
    message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->interface_version = 0ul;
      this->severity = 0ul;
      this->node_name = "";
      this->message = "";
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _interface_version_type =
    uint32_t;
  _interface_version_type interface_version;
  using _severity_type =
    uint32_t;
  _severity_type severity;
  using _node_name_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _node_name_type node_name;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;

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
  Type & set__severity(
    const uint32_t & _arg)
  {
    this->severity = _arg;
    return *this;
  }
  Type & set__node_name(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->node_name = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    messages::msg::SystemLog_<ContainerAllocator> *;
  using ConstRawPtr =
    const messages::msg::SystemLog_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<messages::msg::SystemLog_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<messages::msg::SystemLog_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      messages::msg::SystemLog_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<messages::msg::SystemLog_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      messages::msg::SystemLog_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<messages::msg::SystemLog_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<messages::msg::SystemLog_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<messages::msg::SystemLog_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__messages__msg__SystemLog
    std::shared_ptr<messages::msg::SystemLog_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__messages__msg__SystemLog
    std::shared_ptr<messages::msg::SystemLog_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SystemLog_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->interface_version != other.interface_version) {
      return false;
    }
    if (this->severity != other.severity) {
      return false;
    }
    if (this->node_name != other.node_name) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const SystemLog_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SystemLog_

// alias to use template instance with default allocator
using SystemLog =
  messages::msg::SystemLog_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__SYSTEM_LOG__STRUCT_HPP_
