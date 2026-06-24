// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from messages:msg/SearchCommand.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__SEARCH_COMMAND__BUILDER_HPP_
#define MESSAGES__MSG__DETAIL__SEARCH_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "messages/msg/detail/search_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace messages
{

namespace msg
{

namespace builder
{

class Init_SearchCommand_timeout_seconds
{
public:
  explicit Init_SearchCommand_timeout_seconds(::messages::msg::SearchCommand & msg)
  : msg_(msg)
  {}
  ::messages::msg::SearchCommand timeout_seconds(::messages::msg::SearchCommand::_timeout_seconds_type arg)
  {
    msg_.timeout_seconds = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::msg::SearchCommand msg_;
};

class Init_SearchCommand_search_radius
{
public:
  explicit Init_SearchCommand_search_radius(::messages::msg::SearchCommand & msg)
  : msg_(msg)
  {}
  Init_SearchCommand_timeout_seconds search_radius(::messages::msg::SearchCommand::_search_radius_type arg)
  {
    msg_.search_radius = std::move(arg);
    return Init_SearchCommand_timeout_seconds(msg_);
  }

private:
  ::messages::msg::SearchCommand msg_;
};

class Init_SearchCommand_last_known_velocity
{
public:
  explicit Init_SearchCommand_last_known_velocity(::messages::msg::SearchCommand & msg)
  : msg_(msg)
  {}
  Init_SearchCommand_search_radius last_known_velocity(::messages::msg::SearchCommand::_last_known_velocity_type arg)
  {
    msg_.last_known_velocity = std::move(arg);
    return Init_SearchCommand_search_radius(msg_);
  }

private:
  ::messages::msg::SearchCommand msg_;
};

class Init_SearchCommand_last_known_position
{
public:
  explicit Init_SearchCommand_last_known_position(::messages::msg::SearchCommand & msg)
  : msg_(msg)
  {}
  Init_SearchCommand_last_known_velocity last_known_position(::messages::msg::SearchCommand::_last_known_position_type arg)
  {
    msg_.last_known_position = std::move(arg);
    return Init_SearchCommand_last_known_velocity(msg_);
  }

private:
  ::messages::msg::SearchCommand msg_;
};

class Init_SearchCommand_lost_target_id
{
public:
  explicit Init_SearchCommand_lost_target_id(::messages::msg::SearchCommand & msg)
  : msg_(msg)
  {}
  Init_SearchCommand_last_known_position lost_target_id(::messages::msg::SearchCommand::_lost_target_id_type arg)
  {
    msg_.lost_target_id = std::move(arg);
    return Init_SearchCommand_last_known_position(msg_);
  }

private:
  ::messages::msg::SearchCommand msg_;
};

class Init_SearchCommand_interface_version
{
public:
  explicit Init_SearchCommand_interface_version(::messages::msg::SearchCommand & msg)
  : msg_(msg)
  {}
  Init_SearchCommand_lost_target_id interface_version(::messages::msg::SearchCommand::_interface_version_type arg)
  {
    msg_.interface_version = std::move(arg);
    return Init_SearchCommand_lost_target_id(msg_);
  }

private:
  ::messages::msg::SearchCommand msg_;
};

class Init_SearchCommand_header
{
public:
  Init_SearchCommand_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SearchCommand_interface_version header(::messages::msg::SearchCommand::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_SearchCommand_interface_version(msg_);
  }

private:
  ::messages::msg::SearchCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::msg::SearchCommand>()
{
  return messages::msg::builder::Init_SearchCommand_header();
}

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__SEARCH_COMMAND__BUILDER_HPP_
