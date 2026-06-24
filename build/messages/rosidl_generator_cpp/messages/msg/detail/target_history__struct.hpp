// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from messages:msg/TargetHistory.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__TARGET_HISTORY__STRUCT_HPP_
#define MESSAGES__MSG__DETAIL__TARGET_HISTORY__STRUCT_HPP_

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
// Member 'history'
#include "messages/msg/detail/tracked_target__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__messages__msg__TargetHistory __attribute__((deprecated))
#else
# define DEPRECATED__messages__msg__TargetHistory __declspec(deprecated)
#endif

namespace messages
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TargetHistory_
{
  using Type = TargetHistory_<ContainerAllocator>;

  explicit TargetHistory_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->interface_version = 0ul;
      this->target_id = 0ul;
      this->total_lifetime = 0.0f;
      this->terminated = false;
    }
  }

  explicit TargetHistory_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->interface_version = 0ul;
      this->target_id = 0ul;
      this->total_lifetime = 0.0f;
      this->terminated = false;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _interface_version_type =
    uint32_t;
  _interface_version_type interface_version;
  using _target_id_type =
    uint32_t;
  _target_id_type target_id;
  using _history_type =
    std::vector<messages::msg::TrackedTarget_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<messages::msg::TrackedTarget_<ContainerAllocator>>>;
  _history_type history;
  using _total_lifetime_type =
    float;
  _total_lifetime_type total_lifetime;
  using _terminated_type =
    bool;
  _terminated_type terminated;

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
  Type & set__target_id(
    const uint32_t & _arg)
  {
    this->target_id = _arg;
    return *this;
  }
  Type & set__history(
    const std::vector<messages::msg::TrackedTarget_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<messages::msg::TrackedTarget_<ContainerAllocator>>> & _arg)
  {
    this->history = _arg;
    return *this;
  }
  Type & set__total_lifetime(
    const float & _arg)
  {
    this->total_lifetime = _arg;
    return *this;
  }
  Type & set__terminated(
    const bool & _arg)
  {
    this->terminated = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    messages::msg::TargetHistory_<ContainerAllocator> *;
  using ConstRawPtr =
    const messages::msg::TargetHistory_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<messages::msg::TargetHistory_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<messages::msg::TargetHistory_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      messages::msg::TargetHistory_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<messages::msg::TargetHistory_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      messages::msg::TargetHistory_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<messages::msg::TargetHistory_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<messages::msg::TargetHistory_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<messages::msg::TargetHistory_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__messages__msg__TargetHistory
    std::shared_ptr<messages::msg::TargetHistory_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__messages__msg__TargetHistory
    std::shared_ptr<messages::msg::TargetHistory_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TargetHistory_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->interface_version != other.interface_version) {
      return false;
    }
    if (this->target_id != other.target_id) {
      return false;
    }
    if (this->history != other.history) {
      return false;
    }
    if (this->total_lifetime != other.total_lifetime) {
      return false;
    }
    if (this->terminated != other.terminated) {
      return false;
    }
    return true;
  }
  bool operator!=(const TargetHistory_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TargetHistory_

// alias to use template instance with default allocator
using TargetHistory =
  messages::msg::TargetHistory_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__TARGET_HISTORY__STRUCT_HPP_
