// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from messages:msg/SelectedTarget.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__SELECTED_TARGET__STRUCT_HPP_
#define MESSAGES__MSG__DETAIL__SELECTED_TARGET__STRUCT_HPP_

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
# define DEPRECATED__messages__msg__SelectedTarget __attribute__((deprecated))
#else
# define DEPRECATED__messages__msg__SelectedTarget __declspec(deprecated)
#endif

namespace messages
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SelectedTarget_
{
  using Type = SelectedTarget_<ContainerAllocator>;

  explicit SelectedTarget_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->interface_version = 0ul;
      this->target_id = 0ul;
      this->valid = false;
      this->selected_by = "";
    }
  }

  explicit SelectedTarget_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    selected_by(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->interface_version = 0ul;
      this->target_id = 0ul;
      this->valid = false;
      this->selected_by = "";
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
  using _valid_type =
    bool;
  _valid_type valid;
  using _selected_by_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _selected_by_type selected_by;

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
  Type & set__valid(
    const bool & _arg)
  {
    this->valid = _arg;
    return *this;
  }
  Type & set__selected_by(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->selected_by = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    messages::msg::SelectedTarget_<ContainerAllocator> *;
  using ConstRawPtr =
    const messages::msg::SelectedTarget_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<messages::msg::SelectedTarget_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<messages::msg::SelectedTarget_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      messages::msg::SelectedTarget_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<messages::msg::SelectedTarget_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      messages::msg::SelectedTarget_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<messages::msg::SelectedTarget_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<messages::msg::SelectedTarget_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<messages::msg::SelectedTarget_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__messages__msg__SelectedTarget
    std::shared_ptr<messages::msg::SelectedTarget_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__messages__msg__SelectedTarget
    std::shared_ptr<messages::msg::SelectedTarget_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SelectedTarget_ & other) const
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
    if (this->valid != other.valid) {
      return false;
    }
    if (this->selected_by != other.selected_by) {
      return false;
    }
    return true;
  }
  bool operator!=(const SelectedTarget_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SelectedTarget_

// alias to use template instance with default allocator
using SelectedTarget =
  messages::msg::SelectedTarget_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__SELECTED_TARGET__STRUCT_HPP_
