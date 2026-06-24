// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from messages:msg/TrackedTarget.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__TRACKED_TARGET__STRUCT_HPP_
#define MESSAGES__MSG__DETAIL__TRACKED_TARGET__STRUCT_HPP_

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
// Member 'position'
#include "geometry_msgs/msg/detail/point__struct.hpp"
// Member 'velocity'
#include "geometry_msgs/msg/detail/vector3__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__messages__msg__TrackedTarget __attribute__((deprecated))
#else
# define DEPRECATED__messages__msg__TrackedTarget __declspec(deprecated)
#endif

namespace messages
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TrackedTarget_
{
  using Type = TrackedTarget_<ContainerAllocator>;

  explicit TrackedTarget_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    position(_init),
    velocity(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->interface_version = 0ul;
      this->target_id = 0ul;
      this->class_id = 0ul;
      this->class_name = "";
      this->confidence = 0.0f;
      this->age_seconds = 0.0f;
      this->selected = false;
      this->destroyed = false;
      this->frame_id = "";
      this->sensor_source = "";
      this->thermal_confidence = 0.0f;
      this->segmentation_confidence = 0.0f;
      this->damage_probability = 0.0f;
    }
  }

  explicit TrackedTarget_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    class_name(_alloc),
    position(_alloc, _init),
    velocity(_alloc, _init),
    frame_id(_alloc),
    sensor_source(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->interface_version = 0ul;
      this->target_id = 0ul;
      this->class_id = 0ul;
      this->class_name = "";
      this->confidence = 0.0f;
      this->age_seconds = 0.0f;
      this->selected = false;
      this->destroyed = false;
      this->frame_id = "";
      this->sensor_source = "";
      this->thermal_confidence = 0.0f;
      this->segmentation_confidence = 0.0f;
      this->damage_probability = 0.0f;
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
  using _class_id_type =
    uint32_t;
  _class_id_type class_id;
  using _class_name_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _class_name_type class_name;
  using _position_type =
    geometry_msgs::msg::Point_<ContainerAllocator>;
  _position_type position;
  using _velocity_type =
    geometry_msgs::msg::Vector3_<ContainerAllocator>;
  _velocity_type velocity;
  using _confidence_type =
    float;
  _confidence_type confidence;
  using _age_seconds_type =
    float;
  _age_seconds_type age_seconds;
  using _selected_type =
    bool;
  _selected_type selected;
  using _destroyed_type =
    bool;
  _destroyed_type destroyed;
  using _frame_id_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _frame_id_type frame_id;
  using _sensor_source_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _sensor_source_type sensor_source;
  using _thermal_confidence_type =
    float;
  _thermal_confidence_type thermal_confidence;
  using _segmentation_confidence_type =
    float;
  _segmentation_confidence_type segmentation_confidence;
  using _damage_probability_type =
    float;
  _damage_probability_type damage_probability;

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
  Type & set__class_id(
    const uint32_t & _arg)
  {
    this->class_id = _arg;
    return *this;
  }
  Type & set__class_name(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->class_name = _arg;
    return *this;
  }
  Type & set__position(
    const geometry_msgs::msg::Point_<ContainerAllocator> & _arg)
  {
    this->position = _arg;
    return *this;
  }
  Type & set__velocity(
    const geometry_msgs::msg::Vector3_<ContainerAllocator> & _arg)
  {
    this->velocity = _arg;
    return *this;
  }
  Type & set__confidence(
    const float & _arg)
  {
    this->confidence = _arg;
    return *this;
  }
  Type & set__age_seconds(
    const float & _arg)
  {
    this->age_seconds = _arg;
    return *this;
  }
  Type & set__selected(
    const bool & _arg)
  {
    this->selected = _arg;
    return *this;
  }
  Type & set__destroyed(
    const bool & _arg)
  {
    this->destroyed = _arg;
    return *this;
  }
  Type & set__frame_id(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->frame_id = _arg;
    return *this;
  }
  Type & set__sensor_source(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->sensor_source = _arg;
    return *this;
  }
  Type & set__thermal_confidence(
    const float & _arg)
  {
    this->thermal_confidence = _arg;
    return *this;
  }
  Type & set__segmentation_confidence(
    const float & _arg)
  {
    this->segmentation_confidence = _arg;
    return *this;
  }
  Type & set__damage_probability(
    const float & _arg)
  {
    this->damage_probability = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    messages::msg::TrackedTarget_<ContainerAllocator> *;
  using ConstRawPtr =
    const messages::msg::TrackedTarget_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<messages::msg::TrackedTarget_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<messages::msg::TrackedTarget_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      messages::msg::TrackedTarget_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<messages::msg::TrackedTarget_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      messages::msg::TrackedTarget_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<messages::msg::TrackedTarget_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<messages::msg::TrackedTarget_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<messages::msg::TrackedTarget_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__messages__msg__TrackedTarget
    std::shared_ptr<messages::msg::TrackedTarget_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__messages__msg__TrackedTarget
    std::shared_ptr<messages::msg::TrackedTarget_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TrackedTarget_ & other) const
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
    if (this->class_id != other.class_id) {
      return false;
    }
    if (this->class_name != other.class_name) {
      return false;
    }
    if (this->position != other.position) {
      return false;
    }
    if (this->velocity != other.velocity) {
      return false;
    }
    if (this->confidence != other.confidence) {
      return false;
    }
    if (this->age_seconds != other.age_seconds) {
      return false;
    }
    if (this->selected != other.selected) {
      return false;
    }
    if (this->destroyed != other.destroyed) {
      return false;
    }
    if (this->frame_id != other.frame_id) {
      return false;
    }
    if (this->sensor_source != other.sensor_source) {
      return false;
    }
    if (this->thermal_confidence != other.thermal_confidence) {
      return false;
    }
    if (this->segmentation_confidence != other.segmentation_confidence) {
      return false;
    }
    if (this->damage_probability != other.damage_probability) {
      return false;
    }
    return true;
  }
  bool operator!=(const TrackedTarget_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TrackedTarget_

// alias to use template instance with default allocator
using TrackedTarget =
  messages::msg::TrackedTarget_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__TRACKED_TARGET__STRUCT_HPP_
