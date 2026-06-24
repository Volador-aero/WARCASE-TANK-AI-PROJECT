// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from messages:msg/MissionState.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__MISSION_STATE__BUILDER_HPP_
#define MESSAGES__MSG__DETAIL__MISSION_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "messages/msg/detail/mission_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace messages
{

namespace msg
{

namespace builder
{

class Init_MissionState_state_entry_time
{
public:
  explicit Init_MissionState_state_entry_time(::messages::msg::MissionState & msg)
  : msg_(msg)
  {}
  ::messages::msg::MissionState state_entry_time(::messages::msg::MissionState::_state_entry_time_type arg)
  {
    msg_.state_entry_time = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::msg::MissionState msg_;
};

class Init_MissionState_previous_state
{
public:
  explicit Init_MissionState_previous_state(::messages::msg::MissionState & msg)
  : msg_(msg)
  {}
  Init_MissionState_state_entry_time previous_state(::messages::msg::MissionState::_previous_state_type arg)
  {
    msg_.previous_state = std::move(arg);
    return Init_MissionState_state_entry_time(msg_);
  }

private:
  ::messages::msg::MissionState msg_;
};

class Init_MissionState_current_state
{
public:
  explicit Init_MissionState_current_state(::messages::msg::MissionState & msg)
  : msg_(msg)
  {}
  Init_MissionState_previous_state current_state(::messages::msg::MissionState::_current_state_type arg)
  {
    msg_.current_state = std::move(arg);
    return Init_MissionState_previous_state(msg_);
  }

private:
  ::messages::msg::MissionState msg_;
};

class Init_MissionState_interface_version
{
public:
  explicit Init_MissionState_interface_version(::messages::msg::MissionState & msg)
  : msg_(msg)
  {}
  Init_MissionState_current_state interface_version(::messages::msg::MissionState::_interface_version_type arg)
  {
    msg_.interface_version = std::move(arg);
    return Init_MissionState_current_state(msg_);
  }

private:
  ::messages::msg::MissionState msg_;
};

class Init_MissionState_header
{
public:
  Init_MissionState_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MissionState_interface_version header(::messages::msg::MissionState::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_MissionState_interface_version(msg_);
  }

private:
  ::messages::msg::MissionState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::msg::MissionState>()
{
  return messages::msg::builder::Init_MissionState_header();
}

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__MISSION_STATE__BUILDER_HPP_
