// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from estun_msgs:msg/ConnectionStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "estun_msgs/msg/connection_status.hpp"


#ifndef ESTUN_MSGS__MSG__DETAIL__CONNECTION_STATUS__BUILDER_HPP_
#define ESTUN_MSGS__MSG__DETAIL__CONNECTION_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "estun_msgs/msg/detail/connection_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace estun_msgs
{

namespace msg
{

namespace builder
{

class Init_ConnectionStatus_detail
{
public:
  explicit Init_ConnectionStatus_detail(::estun_msgs::msg::ConnectionStatus & msg)
  : msg_(msg)
  {}
  ::estun_msgs::msg::ConnectionStatus detail(::estun_msgs::msg::ConnectionStatus::_detail_type arg)
  {
    msg_.detail = std::move(arg);
    return std::move(msg_);
  }

private:
  ::estun_msgs::msg::ConnectionStatus msg_;
};

class Init_ConnectionStatus_robot_ip
{
public:
  explicit Init_ConnectionStatus_robot_ip(::estun_msgs::msg::ConnectionStatus & msg)
  : msg_(msg)
  {}
  Init_ConnectionStatus_detail robot_ip(::estun_msgs::msg::ConnectionStatus::_robot_ip_type arg)
  {
    msg_.robot_ip = std::move(arg);
    return Init_ConnectionStatus_detail(msg_);
  }

private:
  ::estun_msgs::msg::ConnectionStatus msg_;
};

class Init_ConnectionStatus_connected
{
public:
  explicit Init_ConnectionStatus_connected(::estun_msgs::msg::ConnectionStatus & msg)
  : msg_(msg)
  {}
  Init_ConnectionStatus_robot_ip connected(::estun_msgs::msg::ConnectionStatus::_connected_type arg)
  {
    msg_.connected = std::move(arg);
    return Init_ConnectionStatus_robot_ip(msg_);
  }

private:
  ::estun_msgs::msg::ConnectionStatus msg_;
};

class Init_ConnectionStatus_stamp
{
public:
  Init_ConnectionStatus_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ConnectionStatus_connected stamp(::estun_msgs::msg::ConnectionStatus::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_ConnectionStatus_connected(msg_);
  }

private:
  ::estun_msgs::msg::ConnectionStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::estun_msgs::msg::ConnectionStatus>()
{
  return estun_msgs::msg::builder::Init_ConnectionStatus_stamp();
}

}  // namespace estun_msgs

#endif  // ESTUN_MSGS__MSG__DETAIL__CONNECTION_STATUS__BUILDER_HPP_
