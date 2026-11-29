// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from estun_msgs:msg/EstunRobotStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "estun_msgs/msg/estun_robot_status.hpp"


#ifndef ESTUN_MSGS__MSG__DETAIL__ESTUN_ROBOT_STATUS__BUILDER_HPP_
#define ESTUN_MSGS__MSG__DETAIL__ESTUN_ROBOT_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "estun_msgs/msg/detail/estun_robot_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace estun_msgs
{

namespace msg
{

namespace builder
{

class Init_EstunRobotStatus_servo_block_ns_max
{
public:
  explicit Init_EstunRobotStatus_servo_block_ns_max(::estun_msgs::msg::EstunRobotStatus & msg)
  : msg_(msg)
  {}
  ::estun_msgs::msg::EstunRobotStatus servo_block_ns_max(::estun_msgs::msg::EstunRobotStatus::_servo_block_ns_max_type arg)
  {
    msg_.servo_block_ns_max = std::move(arg);
    return std::move(msg_);
  }

private:
  ::estun_msgs::msg::EstunRobotStatus msg_;
};

class Init_EstunRobotStatus_servo_sdk_fail_count
{
public:
  explicit Init_EstunRobotStatus_servo_sdk_fail_count(::estun_msgs::msg::EstunRobotStatus & msg)
  : msg_(msg)
  {}
  Init_EstunRobotStatus_servo_block_ns_max servo_sdk_fail_count(::estun_msgs::msg::EstunRobotStatus::_servo_sdk_fail_count_type arg)
  {
    msg_.servo_sdk_fail_count = std::move(arg);
    return Init_EstunRobotStatus_servo_block_ns_max(msg_);
  }

private:
  ::estun_msgs::msg::EstunRobotStatus msg_;
};

class Init_EstunRobotStatus_servo_call_count
{
public:
  explicit Init_EstunRobotStatus_servo_call_count(::estun_msgs::msg::EstunRobotStatus & msg)
  : msg_(msg)
  {}
  Init_EstunRobotStatus_servo_sdk_fail_count servo_call_count(::estun_msgs::msg::EstunRobotStatus::_servo_call_count_type arg)
  {
    msg_.servo_call_count = std::move(arg);
    return Init_EstunRobotStatus_servo_sdk_fail_count(msg_);
  }

private:
  ::estun_msgs::msg::EstunRobotStatus msg_;
};

class Init_EstunRobotStatus_repeated_send_count
{
public:
  explicit Init_EstunRobotStatus_repeated_send_count(::estun_msgs::msg::EstunRobotStatus & msg)
  : msg_(msg)
  {}
  Init_EstunRobotStatus_servo_call_count repeated_send_count(::estun_msgs::msg::EstunRobotStatus::_repeated_send_count_type arg)
  {
    msg_.repeated_send_count = std::move(arg);
    return Init_EstunRobotStatus_servo_call_count(msg_);
  }

private:
  ::estun_msgs::msg::EstunRobotStatus msg_;
};

class Init_EstunRobotStatus_queue_underflow_count
{
public:
  explicit Init_EstunRobotStatus_queue_underflow_count(::estun_msgs::msg::EstunRobotStatus & msg)
  : msg_(msg)
  {}
  Init_EstunRobotStatus_repeated_send_count queue_underflow_count(::estun_msgs::msg::EstunRobotStatus::_queue_underflow_count_type arg)
  {
    msg_.queue_underflow_count = std::move(arg);
    return Init_EstunRobotStatus_repeated_send_count(msg_);
  }

private:
  ::estun_msgs::msg::EstunRobotStatus msg_;
};

class Init_EstunRobotStatus_queue_full_drop_count
{
public:
  explicit Init_EstunRobotStatus_queue_full_drop_count(::estun_msgs::msg::EstunRobotStatus & msg)
  : msg_(msg)
  {}
  Init_EstunRobotStatus_queue_underflow_count queue_full_drop_count(::estun_msgs::msg::EstunRobotStatus::_queue_full_drop_count_type arg)
  {
    msg_.queue_full_drop_count = std::move(arg);
    return Init_EstunRobotStatus_queue_underflow_count(msg_);
  }

private:
  ::estun_msgs::msg::EstunRobotStatus msg_;
};

class Init_EstunRobotStatus_queue_take_count
{
public:
  explicit Init_EstunRobotStatus_queue_take_count(::estun_msgs::msg::EstunRobotStatus & msg)
  : msg_(msg)
  {}
  Init_EstunRobotStatus_queue_full_drop_count queue_take_count(::estun_msgs::msg::EstunRobotStatus::_queue_take_count_type arg)
  {
    msg_.queue_take_count = std::move(arg);
    return Init_EstunRobotStatus_queue_full_drop_count(msg_);
  }

private:
  ::estun_msgs::msg::EstunRobotStatus msg_;
};

class Init_EstunRobotStatus_queue_push_count
{
public:
  explicit Init_EstunRobotStatus_queue_push_count(::estun_msgs::msg::EstunRobotStatus & msg)
  : msg_(msg)
  {}
  Init_EstunRobotStatus_queue_take_count queue_push_count(::estun_msgs::msg::EstunRobotStatus::_queue_push_count_type arg)
  {
    msg_.queue_push_count = std::move(arg);
    return Init_EstunRobotStatus_queue_take_count(msg_);
  }

private:
  ::estun_msgs::msg::EstunRobotStatus msg_;
};

class Init_EstunRobotStatus_queue_max_depth
{
public:
  explicit Init_EstunRobotStatus_queue_max_depth(::estun_msgs::msg::EstunRobotStatus & msg)
  : msg_(msg)
  {}
  Init_EstunRobotStatus_queue_push_count queue_max_depth(::estun_msgs::msg::EstunRobotStatus::_queue_max_depth_type arg)
  {
    msg_.queue_max_depth = std::move(arg);
    return Init_EstunRobotStatus_queue_push_count(msg_);
  }

private:
  ::estun_msgs::msg::EstunRobotStatus msg_;
};

class Init_EstunRobotStatus_queue_depth
{
public:
  explicit Init_EstunRobotStatus_queue_depth(::estun_msgs::msg::EstunRobotStatus & msg)
  : msg_(msg)
  {}
  Init_EstunRobotStatus_queue_max_depth queue_depth(::estun_msgs::msg::EstunRobotStatus::_queue_depth_type arg)
  {
    msg_.queue_depth = std::move(arg);
    return Init_EstunRobotStatus_queue_max_depth(msg_);
  }

private:
  ::estun_msgs::msg::EstunRobotStatus msg_;
};

class Init_EstunRobotStatus_configured_servo_mode
{
public:
  explicit Init_EstunRobotStatus_configured_servo_mode(::estun_msgs::msg::EstunRobotStatus & msg)
  : msg_(msg)
  {}
  Init_EstunRobotStatus_queue_depth configured_servo_mode(::estun_msgs::msg::EstunRobotStatus::_configured_servo_mode_type arg)
  {
    msg_.configured_servo_mode = std::move(arg);
    return Init_EstunRobotStatus_queue_depth(msg_);
  }

private:
  ::estun_msgs::msg::EstunRobotStatus msg_;
};

class Init_EstunRobotStatus_active_command_mode
{
public:
  explicit Init_EstunRobotStatus_active_command_mode(::estun_msgs::msg::EstunRobotStatus & msg)
  : msg_(msg)
  {}
  Init_EstunRobotStatus_configured_servo_mode active_command_mode(::estun_msgs::msg::EstunRobotStatus::_active_command_mode_type arg)
  {
    msg_.active_command_mode = std::move(arg);
    return Init_EstunRobotStatus_configured_servo_mode(msg_);
  }

private:
  ::estun_msgs::msg::EstunRobotStatus msg_;
};

class Init_EstunRobotStatus_status_packet_count
{
public:
  explicit Init_EstunRobotStatus_status_packet_count(::estun_msgs::msg::EstunRobotStatus & msg)
  : msg_(msg)
  {}
  Init_EstunRobotStatus_active_command_mode status_packet_count(::estun_msgs::msg::EstunRobotStatus::_status_packet_count_type arg)
  {
    msg_.status_packet_count = std::move(arg);
    return Init_EstunRobotStatus_active_command_mode(msg_);
  }

private:
  ::estun_msgs::msg::EstunRobotStatus msg_;
};

class Init_EstunRobotStatus_first_packet_received
{
public:
  explicit Init_EstunRobotStatus_first_packet_received(::estun_msgs::msg::EstunRobotStatus & msg)
  : msg_(msg)
  {}
  Init_EstunRobotStatus_status_packet_count first_packet_received(::estun_msgs::msg::EstunRobotStatus::_first_packet_received_type arg)
  {
    msg_.first_packet_received = std::move(arg);
    return Init_EstunRobotStatus_status_packet_count(msg_);
  }

private:
  ::estun_msgs::msg::EstunRobotStatus msg_;
};

class Init_EstunRobotStatus_disconnected
{
public:
  explicit Init_EstunRobotStatus_disconnected(::estun_msgs::msg::EstunRobotStatus & msg)
  : msg_(msg)
  {}
  Init_EstunRobotStatus_first_packet_received disconnected(::estun_msgs::msg::EstunRobotStatus::_disconnected_type arg)
  {
    msg_.disconnected = std::move(arg);
    return Init_EstunRobotStatus_first_packet_received(msg_);
  }

private:
  ::estun_msgs::msg::EstunRobotStatus msg_;
};

class Init_EstunRobotStatus_robot_error
{
public:
  explicit Init_EstunRobotStatus_robot_error(::estun_msgs::msg::EstunRobotStatus & msg)
  : msg_(msg)
  {}
  Init_EstunRobotStatus_disconnected robot_error(::estun_msgs::msg::EstunRobotStatus::_robot_error_type arg)
  {
    msg_.robot_error = std::move(arg);
    return Init_EstunRobotStatus_disconnected(msg_);
  }

private:
  ::estun_msgs::msg::EstunRobotStatus msg_;
};

class Init_EstunRobotStatus_connected
{
public:
  explicit Init_EstunRobotStatus_connected(::estun_msgs::msg::EstunRobotStatus & msg)
  : msg_(msg)
  {}
  Init_EstunRobotStatus_robot_error connected(::estun_msgs::msg::EstunRobotStatus::_connected_type arg)
  {
    msg_.connected = std::move(arg);
    return Init_EstunRobotStatus_robot_error(msg_);
  }

private:
  ::estun_msgs::msg::EstunRobotStatus msg_;
};

class Init_EstunRobotStatus_stamp
{
public:
  Init_EstunRobotStatus_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_EstunRobotStatus_connected stamp(::estun_msgs::msg::EstunRobotStatus::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_EstunRobotStatus_connected(msg_);
  }

private:
  ::estun_msgs::msg::EstunRobotStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::estun_msgs::msg::EstunRobotStatus>()
{
  return estun_msgs::msg::builder::Init_EstunRobotStatus_stamp();
}

}  // namespace estun_msgs

#endif  // ESTUN_MSGS__MSG__DETAIL__ESTUN_ROBOT_STATUS__BUILDER_HPP_
