// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from messages:msg/HealthStatus.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__HEALTH_STATUS__STRUCT_HPP_
#define MESSAGES__MSG__DETAIL__HEALTH_STATUS__STRUCT_HPP_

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
# define DEPRECATED__messages__msg__HealthStatus __attribute__((deprecated))
#else
# define DEPRECATED__messages__msg__HealthStatus __declspec(deprecated)
#endif

namespace messages
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct HealthStatus_
{
  using Type = HealthStatus_<ContainerAllocator>;

  explicit HealthStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->interface_version = 0ul;
      this->node_name = "";
      this->alive = false;
      this->fps = 0.0f;
      this->latency_ms = 0.0f;
      this->cpu_usage = 0.0f;
      this->memory_usage = 0.0f;
      this->error_count = 0ul;
    }
  }

  explicit HealthStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    node_name(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->interface_version = 0ul;
      this->node_name = "";
      this->alive = false;
      this->fps = 0.0f;
      this->latency_ms = 0.0f;
      this->cpu_usage = 0.0f;
      this->memory_usage = 0.0f;
      this->error_count = 0ul;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _interface_version_type =
    uint32_t;
  _interface_version_type interface_version;
  using _node_name_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _node_name_type node_name;
  using _alive_type =
    bool;
  _alive_type alive;
  using _fps_type =
    float;
  _fps_type fps;
  using _latency_ms_type =
    float;
  _latency_ms_type latency_ms;
  using _cpu_usage_type =
    float;
  _cpu_usage_type cpu_usage;
  using _memory_usage_type =
    float;
  _memory_usage_type memory_usage;
  using _error_count_type =
    uint32_t;
  _error_count_type error_count;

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
  Type & set__node_name(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->node_name = _arg;
    return *this;
  }
  Type & set__alive(
    const bool & _arg)
  {
    this->alive = _arg;
    return *this;
  }
  Type & set__fps(
    const float & _arg)
  {
    this->fps = _arg;
    return *this;
  }
  Type & set__latency_ms(
    const float & _arg)
  {
    this->latency_ms = _arg;
    return *this;
  }
  Type & set__cpu_usage(
    const float & _arg)
  {
    this->cpu_usage = _arg;
    return *this;
  }
  Type & set__memory_usage(
    const float & _arg)
  {
    this->memory_usage = _arg;
    return *this;
  }
  Type & set__error_count(
    const uint32_t & _arg)
  {
    this->error_count = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    messages::msg::HealthStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const messages::msg::HealthStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<messages::msg::HealthStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<messages::msg::HealthStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      messages::msg::HealthStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<messages::msg::HealthStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      messages::msg::HealthStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<messages::msg::HealthStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<messages::msg::HealthStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<messages::msg::HealthStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__messages__msg__HealthStatus
    std::shared_ptr<messages::msg::HealthStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__messages__msg__HealthStatus
    std::shared_ptr<messages::msg::HealthStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const HealthStatus_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->interface_version != other.interface_version) {
      return false;
    }
    if (this->node_name != other.node_name) {
      return false;
    }
    if (this->alive != other.alive) {
      return false;
    }
    if (this->fps != other.fps) {
      return false;
    }
    if (this->latency_ms != other.latency_ms) {
      return false;
    }
    if (this->cpu_usage != other.cpu_usage) {
      return false;
    }
    if (this->memory_usage != other.memory_usage) {
      return false;
    }
    if (this->error_count != other.error_count) {
      return false;
    }
    return true;
  }
  bool operator!=(const HealthStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct HealthStatus_

// alias to use template instance with default allocator
using HealthStatus =
  messages::msg::HealthStatus_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__HEALTH_STATUS__STRUCT_HPP_
