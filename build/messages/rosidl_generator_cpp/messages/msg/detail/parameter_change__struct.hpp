// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from messages:msg/ParameterChange.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__PARAMETER_CHANGE__STRUCT_HPP_
#define MESSAGES__MSG__DETAIL__PARAMETER_CHANGE__STRUCT_HPP_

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
# define DEPRECATED__messages__msg__ParameterChange __attribute__((deprecated))
#else
# define DEPRECATED__messages__msg__ParameterChange __declspec(deprecated)
#endif

namespace messages
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ParameterChange_
{
  using Type = ParameterChange_<ContainerAllocator>;

  explicit ParameterChange_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->interface_version = 0ul;
      this->node_name = "";
      this->parameter_name = "";
      this->old_value = "";
      this->new_value = "";
    }
  }

  explicit ParameterChange_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    node_name(_alloc),
    parameter_name(_alloc),
    old_value(_alloc),
    new_value(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->interface_version = 0ul;
      this->node_name = "";
      this->parameter_name = "";
      this->old_value = "";
      this->new_value = "";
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
  using _parameter_name_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _parameter_name_type parameter_name;
  using _old_value_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _old_value_type old_value;
  using _new_value_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _new_value_type new_value;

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
  Type & set__parameter_name(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->parameter_name = _arg;
    return *this;
  }
  Type & set__old_value(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->old_value = _arg;
    return *this;
  }
  Type & set__new_value(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->new_value = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    messages::msg::ParameterChange_<ContainerAllocator> *;
  using ConstRawPtr =
    const messages::msg::ParameterChange_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<messages::msg::ParameterChange_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<messages::msg::ParameterChange_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      messages::msg::ParameterChange_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<messages::msg::ParameterChange_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      messages::msg::ParameterChange_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<messages::msg::ParameterChange_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<messages::msg::ParameterChange_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<messages::msg::ParameterChange_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__messages__msg__ParameterChange
    std::shared_ptr<messages::msg::ParameterChange_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__messages__msg__ParameterChange
    std::shared_ptr<messages::msg::ParameterChange_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ParameterChange_ & other) const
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
    if (this->parameter_name != other.parameter_name) {
      return false;
    }
    if (this->old_value != other.old_value) {
      return false;
    }
    if (this->new_value != other.new_value) {
      return false;
    }
    return true;
  }
  bool operator!=(const ParameterChange_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ParameterChange_

// alias to use template instance with default allocator
using ParameterChange =
  messages::msg::ParameterChange_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__PARAMETER_CHANGE__STRUCT_HPP_
