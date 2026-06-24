// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from messages:msg/HealthStatus.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__HEALTH_STATUS__BUILDER_HPP_
#define MESSAGES__MSG__DETAIL__HEALTH_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "messages/msg/detail/health_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace messages
{

namespace msg
{

namespace builder
{

class Init_HealthStatus_error_count
{
public:
  explicit Init_HealthStatus_error_count(::messages::msg::HealthStatus & msg)
  : msg_(msg)
  {}
  ::messages::msg::HealthStatus error_count(::messages::msg::HealthStatus::_error_count_type arg)
  {
    msg_.error_count = std::move(arg);
    return std::move(msg_);
  }

private:
  ::messages::msg::HealthStatus msg_;
};

class Init_HealthStatus_memory_usage
{
public:
  explicit Init_HealthStatus_memory_usage(::messages::msg::HealthStatus & msg)
  : msg_(msg)
  {}
  Init_HealthStatus_error_count memory_usage(::messages::msg::HealthStatus::_memory_usage_type arg)
  {
    msg_.memory_usage = std::move(arg);
    return Init_HealthStatus_error_count(msg_);
  }

private:
  ::messages::msg::HealthStatus msg_;
};

class Init_HealthStatus_cpu_usage
{
public:
  explicit Init_HealthStatus_cpu_usage(::messages::msg::HealthStatus & msg)
  : msg_(msg)
  {}
  Init_HealthStatus_memory_usage cpu_usage(::messages::msg::HealthStatus::_cpu_usage_type arg)
  {
    msg_.cpu_usage = std::move(arg);
    return Init_HealthStatus_memory_usage(msg_);
  }

private:
  ::messages::msg::HealthStatus msg_;
};

class Init_HealthStatus_latency_ms
{
public:
  explicit Init_HealthStatus_latency_ms(::messages::msg::HealthStatus & msg)
  : msg_(msg)
  {}
  Init_HealthStatus_cpu_usage latency_ms(::messages::msg::HealthStatus::_latency_ms_type arg)
  {
    msg_.latency_ms = std::move(arg);
    return Init_HealthStatus_cpu_usage(msg_);
  }

private:
  ::messages::msg::HealthStatus msg_;
};

class Init_HealthStatus_fps
{
public:
  explicit Init_HealthStatus_fps(::messages::msg::HealthStatus & msg)
  : msg_(msg)
  {}
  Init_HealthStatus_latency_ms fps(::messages::msg::HealthStatus::_fps_type arg)
  {
    msg_.fps = std::move(arg);
    return Init_HealthStatus_latency_ms(msg_);
  }

private:
  ::messages::msg::HealthStatus msg_;
};

class Init_HealthStatus_alive
{
public:
  explicit Init_HealthStatus_alive(::messages::msg::HealthStatus & msg)
  : msg_(msg)
  {}
  Init_HealthStatus_fps alive(::messages::msg::HealthStatus::_alive_type arg)
  {
    msg_.alive = std::move(arg);
    return Init_HealthStatus_fps(msg_);
  }

private:
  ::messages::msg::HealthStatus msg_;
};

class Init_HealthStatus_node_name
{
public:
  explicit Init_HealthStatus_node_name(::messages::msg::HealthStatus & msg)
  : msg_(msg)
  {}
  Init_HealthStatus_alive node_name(::messages::msg::HealthStatus::_node_name_type arg)
  {
    msg_.node_name = std::move(arg);
    return Init_HealthStatus_alive(msg_);
  }

private:
  ::messages::msg::HealthStatus msg_;
};

class Init_HealthStatus_interface_version
{
public:
  explicit Init_HealthStatus_interface_version(::messages::msg::HealthStatus & msg)
  : msg_(msg)
  {}
  Init_HealthStatus_node_name interface_version(::messages::msg::HealthStatus::_interface_version_type arg)
  {
    msg_.interface_version = std::move(arg);
    return Init_HealthStatus_node_name(msg_);
  }

private:
  ::messages::msg::HealthStatus msg_;
};

class Init_HealthStatus_header
{
public:
  Init_HealthStatus_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_HealthStatus_interface_version header(::messages::msg::HealthStatus::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_HealthStatus_interface_version(msg_);
  }

private:
  ::messages::msg::HealthStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::messages::msg::HealthStatus>()
{
  return messages::msg::builder::Init_HealthStatus_header();
}

}  // namespace messages

#endif  // MESSAGES__MSG__DETAIL__HEALTH_STATUS__BUILDER_HPP_
