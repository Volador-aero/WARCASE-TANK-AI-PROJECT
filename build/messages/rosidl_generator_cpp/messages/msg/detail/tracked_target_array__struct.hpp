// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from messages:msg/TrackedTargetArray.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__TRACKED_TARGET_ARRAY__STRUCT_HPP_
#define MESSAGES__MSG__DETAIL__TRACKED_TARGET_ARRAY__STRUCT_HPP_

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
// Member 'targets'
#include "messages/msg/detail/tracked_target__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__messages__msg__TrackedTargetArray __attribute__((deprecated))
#else
# define DEPRECATED__messages__msg__TrackedTargetArray __declspec(deprecated)
#endif

namespace messages
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TrackedTargetArray_
{
  using Type = TrackedTargetArray_<ContainerAllocator>;

  explicit TrackedTargetArray_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->interface_version = 0ul;
    }
  }

  explicit TrackedTargetArray_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->interface_version = 0ul;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _interface_version_type =
    uint32_t;
  _interface_version_type interface_version;
  using _targets_type =
    std::vector<messages::msg::TrackedTarget_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<messages::msg::TrackedTarget_<ContainerAllocator>>>;
  _targets_type targets;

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
  Type & set__targets(
    const std::vector<messages::msg::TrackedTarget_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<messages::msg::TrackedTarget_<ContainerAllocator>>> & _arg)
  {
    this->targets = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    messages::msg::TrackedTargetArray_<ContainerAllocator> *;
  using ConstRawPtr =
    const messages::msg::TrackedTargetArray_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<messages::msg::TrackedTargetArray_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<messages::msg::TrackedTargetArray_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      messages::msg::TrackedTargetArray_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<messages::msg::TrackedTargetArray_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      messages::msg::TrackedTargetArray_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<messages::msg::TrackedTargetArray_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<messages::msg::TrackedTargetArray_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<messages::msg::TrackedTargetArray_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__messages__msg__TrackedTargetArray
    std::shared_ptr<messages::msg::TrackedTargetArray_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__messages__msg__TrackedTargetArray
    std::shared_ptr<messages::msg::TrackedTargetArray_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TrackedTargetArray_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->interface_version != other.interface_version) {
      return false;
    }
    if (this->targets != other.targets) {
      return false;
    }
    return true;
  }
  bool operator!=(const TrackedTargetArray_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TrackedTargetArray_

// alias to use template instance with default allocator
using TrackedTargetArray =
  messages::msg::TrackedTargetArray_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__TRACKED_TARGET_ARRAY__STRUCT_HPP_
