// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from messages:msg/MissionState.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__MISSION_STATE__STRUCT_HPP_
#define MESSAGES__MSG__DETAIL__MISSION_STATE__STRUCT_HPP_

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
// Member 'state_entry_time'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__messages__msg__MissionState __attribute__((deprecated))
#else
# define DEPRECATED__messages__msg__MissionState __declspec(deprecated)
#endif

namespace messages
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct MissionState_
{
  using Type = MissionState_<ContainerAllocator>;

  explicit MissionState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    state_entry_time(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->interface_version = 0ul;
      this->current_state = 0ul;
      this->previous_state = 0ul;
    }
  }

  explicit MissionState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    state_entry_time(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->interface_version = 0ul;
      this->current_state = 0ul;
      this->previous_state = 0ul;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _interface_version_type =
    uint32_t;
  _interface_version_type interface_version;
  using _current_state_type =
    uint32_t;
  _current_state_type current_state;
  using _previous_state_type =
    uint32_t;
  _previous_state_type previous_state;
  using _state_entry_time_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _state_entry_time_type state_entry_time;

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
  Type & set__current_state(
    const uint32_t & _arg)
  {
    this->current_state = _arg;
    return *this;
  }
  Type & set__previous_state(
    const uint32_t & _arg)
  {
    this->previous_state = _arg;
    return *this;
  }
  Type & set__state_entry_time(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->state_entry_time = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    messages::msg::MissionState_<ContainerAllocator> *;
  using ConstRawPtr =
    const messages::msg::MissionState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<messages::msg::MissionState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<messages::msg::MissionState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      messages::msg::MissionState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<messages::msg::MissionState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      messages::msg::MissionState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<messages::msg::MissionState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<messages::msg::MissionState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<messages::msg::MissionState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__messages__msg__MissionState
    std::shared_ptr<messages::msg::MissionState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__messages__msg__MissionState
    std::shared_ptr<messages::msg::MissionState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MissionState_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->interface_version != other.interface_version) {
      return false;
    }
    if (this->current_state != other.current_state) {
      return false;
    }
    if (this->previous_state != other.previous_state) {
      return false;
    }
    if (this->state_entry_time != other.state_entry_time) {
      return false;
    }
    return true;
  }
  bool operator!=(const MissionState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MissionState_

// alias to use template instance with default allocator
using MissionState =
  messages::msg::MissionState_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__MISSION_STATE__STRUCT_HPP_
