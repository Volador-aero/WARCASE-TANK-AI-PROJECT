// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from messages:srv/SelectTarget.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__SRV__DETAIL__SELECT_TARGET__STRUCT_HPP_
#define MESSAGES__SRV__DETAIL__SELECT_TARGET__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__messages__srv__SelectTarget_Request __attribute__((deprecated))
#else
# define DEPRECATED__messages__srv__SelectTarget_Request __declspec(deprecated)
#endif

namespace messages
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SelectTarget_Request_
{
  using Type = SelectTarget_Request_<ContainerAllocator>;

  explicit SelectTarget_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->target_id = 0ul;
    }
  }

  explicit SelectTarget_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->target_id = 0ul;
    }
  }

  // field types and members
  using _target_id_type =
    uint32_t;
  _target_id_type target_id;

  // setters for named parameter idiom
  Type & set__target_id(
    const uint32_t & _arg)
  {
    this->target_id = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    messages::srv::SelectTarget_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const messages::srv::SelectTarget_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<messages::srv::SelectTarget_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<messages::srv::SelectTarget_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      messages::srv::SelectTarget_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<messages::srv::SelectTarget_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      messages::srv::SelectTarget_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<messages::srv::SelectTarget_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<messages::srv::SelectTarget_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<messages::srv::SelectTarget_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__messages__srv__SelectTarget_Request
    std::shared_ptr<messages::srv::SelectTarget_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__messages__srv__SelectTarget_Request
    std::shared_ptr<messages::srv::SelectTarget_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SelectTarget_Request_ & other) const
  {
    if (this->target_id != other.target_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const SelectTarget_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SelectTarget_Request_

// alias to use template instance with default allocator
using SelectTarget_Request =
  messages::srv::SelectTarget_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace messages


#ifndef _WIN32
# define DEPRECATED__messages__srv__SelectTarget_Response __attribute__((deprecated))
#else
# define DEPRECATED__messages__srv__SelectTarget_Response __declspec(deprecated)
#endif

namespace messages
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SelectTarget_Response_
{
  using Type = SelectTarget_Response_<ContainerAllocator>;

  explicit SelectTarget_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
    }
  }

  explicit SelectTarget_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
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
    messages::srv::SelectTarget_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const messages::srv::SelectTarget_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<messages::srv::SelectTarget_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<messages::srv::SelectTarget_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      messages::srv::SelectTarget_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<messages::srv::SelectTarget_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      messages::srv::SelectTarget_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<messages::srv::SelectTarget_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<messages::srv::SelectTarget_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<messages::srv::SelectTarget_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__messages__srv__SelectTarget_Response
    std::shared_ptr<messages::srv::SelectTarget_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__messages__srv__SelectTarget_Response
    std::shared_ptr<messages::srv::SelectTarget_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SelectTarget_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const SelectTarget_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SelectTarget_Response_

// alias to use template instance with default allocator
using SelectTarget_Response =
  messages::srv::SelectTarget_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace messages

namespace messages
{

namespace srv
{

struct SelectTarget
{
  using Request = messages::srv::SelectTarget_Request;
  using Response = messages::srv::SelectTarget_Response;
};

}  // namespace srv

}  // namespace messages

#endif  // MESSAGES__SRV__DETAIL__SELECT_TARGET__STRUCT_HPP_
