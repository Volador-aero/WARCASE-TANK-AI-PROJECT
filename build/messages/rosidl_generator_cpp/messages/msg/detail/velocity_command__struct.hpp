// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from messages:msg/VelocityCommand.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__VELOCITY_COMMAND__STRUCT_HPP_
#define MESSAGES__MSG__DETAIL__VELOCITY_COMMAND__STRUCT_HPP_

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
# define DEPRECATED__messages__msg__VelocityCommand __attribute__((deprecated))
#else
# define DEPRECATED__messages__msg__VelocityCommand __declspec(deprecated)
#endif

namespace messages
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct VelocityCommand_
{
  using Type = VelocityCommand_<ContainerAllocator>;

  explicit VelocityCommand_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->interface_version = 0ul;
      this->linear_x = 0.0f;
      this->linear_y = 0.0f;
      this->linear_z = 0.0f;
      this->angular_roll = 0.0f;
      this->angular_pitch = 0.0f;
      this->angular_yaw = 0.0f;
    }
  }

  explicit VelocityCommand_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->interface_version = 0ul;
      this->linear_x = 0.0f;
      this->linear_y = 0.0f;
      this->linear_z = 0.0f;
      this->angular_roll = 0.0f;
      this->angular_pitch = 0.0f;
      this->angular_yaw = 0.0f;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _interface_version_type =
    uint32_t;
  _interface_version_type interface_version;
  using _linear_x_type =
    float;
  _linear_x_type linear_x;
  using _linear_y_type =
    float;
  _linear_y_type linear_y;
  using _linear_z_type =
    float;
  _linear_z_type linear_z;
  using _angular_roll_type =
    float;
  _angular_roll_type angular_roll;
  using _angular_pitch_type =
    float;
  _angular_pitch_type angular_pitch;
  using _angular_yaw_type =
    float;
  _angular_yaw_type angular_yaw;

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
  Type & set__linear_x(
    const float & _arg)
  {
    this->linear_x = _arg;
    return *this;
  }
  Type & set__linear_y(
    const float & _arg)
  {
    this->linear_y = _arg;
    return *this;
  }
  Type & set__linear_z(
    const float & _arg)
  {
    this->linear_z = _arg;
    return *this;
  }
  Type & set__angular_roll(
    const float & _arg)
  {
    this->angular_roll = _arg;
    return *this;
  }
  Type & set__angular_pitch(
    const float & _arg)
  {
    this->angular_pitch = _arg;
    return *this;
  }
  Type & set__angular_yaw(
    const float & _arg)
  {
    this->angular_yaw = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    messages::msg::VelocityCommand_<ContainerAllocator> *;
  using ConstRawPtr =
    const messages::msg::VelocityCommand_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<messages::msg::VelocityCommand_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<messages::msg::VelocityCommand_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      messages::msg::VelocityCommand_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<messages::msg::VelocityCommand_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      messages::msg::VelocityCommand_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<messages::msg::VelocityCommand_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<messages::msg::VelocityCommand_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<messages::msg::VelocityCommand_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__messages__msg__VelocityCommand
    std::shared_ptr<messages::msg::VelocityCommand_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__messages__msg__VelocityCommand
    std::shared_ptr<messages::msg::VelocityCommand_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const VelocityCommand_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->interface_version != other.interface_version) {
      return false;
    }
    if (this->linear_x != other.linear_x) {
      return false;
    }
    if (this->linear_y != other.linear_y) {
      return false;
    }
    if (this->linear_z != other.linear_z) {
      return false;
    }
    if (this->angular_roll != other.angular_roll) {
      return false;
    }
    if (this->angular_pitch != other.angular_pitch) {
      return false;
    }
    if (this->angular_yaw != other.angular_yaw) {
      return false;
    }
    return true;
  }
  bool operator!=(const VelocityCommand_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct VelocityCommand_

// alias to use template instance with default allocator
using VelocityCommand =
  messages::msg::VelocityCommand_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__VELOCITY_COMMAND__STRUCT_HPP_
