// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from messages:msg/SearchCommand.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__SEARCH_COMMAND__STRUCT_HPP_
#define MESSAGES__MSG__DETAIL__SEARCH_COMMAND__STRUCT_HPP_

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
// Member 'last_known_position'
#include "geometry_msgs/msg/detail/point__struct.hpp"
// Member 'last_known_velocity'
#include "geometry_msgs/msg/detail/vector3__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__messages__msg__SearchCommand __attribute__((deprecated))
#else
# define DEPRECATED__messages__msg__SearchCommand __declspec(deprecated)
#endif

namespace messages
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SearchCommand_
{
  using Type = SearchCommand_<ContainerAllocator>;

  explicit SearchCommand_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    last_known_position(_init),
    last_known_velocity(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->interface_version = 0ul;
      this->lost_target_id = 0ul;
      this->search_radius = 0.0f;
      this->timeout_seconds = 0.0f;
    }
  }

  explicit SearchCommand_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    last_known_position(_alloc, _init),
    last_known_velocity(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->interface_version = 0ul;
      this->lost_target_id = 0ul;
      this->search_radius = 0.0f;
      this->timeout_seconds = 0.0f;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _interface_version_type =
    uint32_t;
  _interface_version_type interface_version;
  using _lost_target_id_type =
    uint32_t;
  _lost_target_id_type lost_target_id;
  using _last_known_position_type =
    geometry_msgs::msg::Point_<ContainerAllocator>;
  _last_known_position_type last_known_position;
  using _last_known_velocity_type =
    geometry_msgs::msg::Vector3_<ContainerAllocator>;
  _last_known_velocity_type last_known_velocity;
  using _search_radius_type =
    float;
  _search_radius_type search_radius;
  using _timeout_seconds_type =
    float;
  _timeout_seconds_type timeout_seconds;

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
  Type & set__lost_target_id(
    const uint32_t & _arg)
  {
    this->lost_target_id = _arg;
    return *this;
  }
  Type & set__last_known_position(
    const geometry_msgs::msg::Point_<ContainerAllocator> & _arg)
  {
    this->last_known_position = _arg;
    return *this;
  }
  Type & set__last_known_velocity(
    const geometry_msgs::msg::Vector3_<ContainerAllocator> & _arg)
  {
    this->last_known_velocity = _arg;
    return *this;
  }
  Type & set__search_radius(
    const float & _arg)
  {
    this->search_radius = _arg;
    return *this;
  }
  Type & set__timeout_seconds(
    const float & _arg)
  {
    this->timeout_seconds = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    messages::msg::SearchCommand_<ContainerAllocator> *;
  using ConstRawPtr =
    const messages::msg::SearchCommand_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<messages::msg::SearchCommand_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<messages::msg::SearchCommand_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      messages::msg::SearchCommand_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<messages::msg::SearchCommand_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      messages::msg::SearchCommand_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<messages::msg::SearchCommand_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<messages::msg::SearchCommand_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<messages::msg::SearchCommand_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__messages__msg__SearchCommand
    std::shared_ptr<messages::msg::SearchCommand_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__messages__msg__SearchCommand
    std::shared_ptr<messages::msg::SearchCommand_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SearchCommand_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->interface_version != other.interface_version) {
      return false;
    }
    if (this->lost_target_id != other.lost_target_id) {
      return false;
    }
    if (this->last_known_position != other.last_known_position) {
      return false;
    }
    if (this->last_known_velocity != other.last_known_velocity) {
      return false;
    }
    if (this->search_radius != other.search_radius) {
      return false;
    }
    if (this->timeout_seconds != other.timeout_seconds) {
      return false;
    }
    return true;
  }
  bool operator!=(const SearchCommand_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SearchCommand_

// alias to use template instance with default allocator
using SearchCommand =
  messages::msg::SearchCommand_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__SEARCH_COMMAND__STRUCT_HPP_
