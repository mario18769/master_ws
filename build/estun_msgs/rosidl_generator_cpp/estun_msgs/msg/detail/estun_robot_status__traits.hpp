// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from estun_msgs:msg/EstunRobotStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "estun_msgs/msg/estun_robot_status.hpp"


#ifndef ESTUN_MSGS__MSG__DETAIL__ESTUN_ROBOT_STATUS__TRAITS_HPP_
#define ESTUN_MSGS__MSG__DETAIL__ESTUN_ROBOT_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "estun_msgs/msg/detail/estun_robot_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace estun_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const EstunRobotStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: connected
  {
    out << "connected: ";
    rosidl_generator_traits::value_to_yaml(msg.connected, out);
    out << ", ";
  }

  // member: robot_error
  {
    out << "robot_error: ";
    rosidl_generator_traits::value_to_yaml(msg.robot_error, out);
    out << ", ";
  }

  // member: disconnected
  {
    out << "disconnected: ";
    rosidl_generator_traits::value_to_yaml(msg.disconnected, out);
    out << ", ";
  }

  // member: first_packet_received
  {
    out << "first_packet_received: ";
    rosidl_generator_traits::value_to_yaml(msg.first_packet_received, out);
    out << ", ";
  }

  // member: status_packet_count
  {
    out << "status_packet_count: ";
    rosidl_generator_traits::value_to_yaml(msg.status_packet_count, out);
    out << ", ";
  }

  // member: active_command_mode
  {
    out << "active_command_mode: ";
    rosidl_generator_traits::value_to_yaml(msg.active_command_mode, out);
    out << ", ";
  }

  // member: configured_servo_mode
  {
    out << "configured_servo_mode: ";
    rosidl_generator_traits::value_to_yaml(msg.configured_servo_mode, out);
    out << ", ";
  }

  // member: queue_depth
  {
    out << "queue_depth: ";
    rosidl_generator_traits::value_to_yaml(msg.queue_depth, out);
    out << ", ";
  }

  // member: queue_max_depth
  {
    out << "queue_max_depth: ";
    rosidl_generator_traits::value_to_yaml(msg.queue_max_depth, out);
    out << ", ";
  }

  // member: queue_push_count
  {
    out << "queue_push_count: ";
    rosidl_generator_traits::value_to_yaml(msg.queue_push_count, out);
    out << ", ";
  }

  // member: queue_take_count
  {
    out << "queue_take_count: ";
    rosidl_generator_traits::value_to_yaml(msg.queue_take_count, out);
    out << ", ";
  }

  // member: queue_full_drop_count
  {
    out << "queue_full_drop_count: ";
    rosidl_generator_traits::value_to_yaml(msg.queue_full_drop_count, out);
    out << ", ";
  }

  // member: queue_underflow_count
  {
    out << "queue_underflow_count: ";
    rosidl_generator_traits::value_to_yaml(msg.queue_underflow_count, out);
    out << ", ";
  }

  // member: repeated_send_count
  {
    out << "repeated_send_count: ";
    rosidl_generator_traits::value_to_yaml(msg.repeated_send_count, out);
    out << ", ";
  }

  // member: servo_call_count
  {
    out << "servo_call_count: ";
    rosidl_generator_traits::value_to_yaml(msg.servo_call_count, out);
    out << ", ";
  }

  // member: servo_sdk_fail_count
  {
    out << "servo_sdk_fail_count: ";
    rosidl_generator_traits::value_to_yaml(msg.servo_sdk_fail_count, out);
    out << ", ";
  }

  // member: servo_block_ns_max
  {
    out << "servo_block_ns_max: ";
    rosidl_generator_traits::value_to_yaml(msg.servo_block_ns_max, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const EstunRobotStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stamp:\n";
    to_block_style_yaml(msg.stamp, out, indentation + 2);
  }

  // member: connected
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "connected: ";
    rosidl_generator_traits::value_to_yaml(msg.connected, out);
    out << "\n";
  }

  // member: robot_error
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "robot_error: ";
    rosidl_generator_traits::value_to_yaml(msg.robot_error, out);
    out << "\n";
  }

  // member: disconnected
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "disconnected: ";
    rosidl_generator_traits::value_to_yaml(msg.disconnected, out);
    out << "\n";
  }

  // member: first_packet_received
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "first_packet_received: ";
    rosidl_generator_traits::value_to_yaml(msg.first_packet_received, out);
    out << "\n";
  }

  // member: status_packet_count
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status_packet_count: ";
    rosidl_generator_traits::value_to_yaml(msg.status_packet_count, out);
    out << "\n";
  }

  // member: active_command_mode
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "active_command_mode: ";
    rosidl_generator_traits::value_to_yaml(msg.active_command_mode, out);
    out << "\n";
  }

  // member: configured_servo_mode
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "configured_servo_mode: ";
    rosidl_generator_traits::value_to_yaml(msg.configured_servo_mode, out);
    out << "\n";
  }

  // member: queue_depth
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "queue_depth: ";
    rosidl_generator_traits::value_to_yaml(msg.queue_depth, out);
    out << "\n";
  }

  // member: queue_max_depth
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "queue_max_depth: ";
    rosidl_generator_traits::value_to_yaml(msg.queue_max_depth, out);
    out << "\n";
  }

  // member: queue_push_count
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "queue_push_count: ";
    rosidl_generator_traits::value_to_yaml(msg.queue_push_count, out);
    out << "\n";
  }

  // member: queue_take_count
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "queue_take_count: ";
    rosidl_generator_traits::value_to_yaml(msg.queue_take_count, out);
    out << "\n";
  }

  // member: queue_full_drop_count
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "queue_full_drop_count: ";
    rosidl_generator_traits::value_to_yaml(msg.queue_full_drop_count, out);
    out << "\n";
  }

  // member: queue_underflow_count
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "queue_underflow_count: ";
    rosidl_generator_traits::value_to_yaml(msg.queue_underflow_count, out);
    out << "\n";
  }

  // member: repeated_send_count
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "repeated_send_count: ";
    rosidl_generator_traits::value_to_yaml(msg.repeated_send_count, out);
    out << "\n";
  }

  // member: servo_call_count
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "servo_call_count: ";
    rosidl_generator_traits::value_to_yaml(msg.servo_call_count, out);
    out << "\n";
  }

  // member: servo_sdk_fail_count
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "servo_sdk_fail_count: ";
    rosidl_generator_traits::value_to_yaml(msg.servo_sdk_fail_count, out);
    out << "\n";
  }

  // member: servo_block_ns_max
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "servo_block_ns_max: ";
    rosidl_generator_traits::value_to_yaml(msg.servo_block_ns_max, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const EstunRobotStatus & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace estun_msgs

namespace rosidl_generator_traits
{

[[deprecated("use estun_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const estun_msgs::msg::EstunRobotStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  estun_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use estun_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const estun_msgs::msg::EstunRobotStatus & msg)
{
  return estun_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<estun_msgs::msg::EstunRobotStatus>()
{
  return "estun_msgs::msg::EstunRobotStatus";
}

template<>
inline const char * name<estun_msgs::msg::EstunRobotStatus>()
{
  return "estun_msgs/msg/EstunRobotStatus";
}

template<>
struct has_fixed_size<estun_msgs::msg::EstunRobotStatus>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<estun_msgs::msg::EstunRobotStatus>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<estun_msgs::msg::EstunRobotStatus>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ESTUN_MSGS__MSG__DETAIL__ESTUN_ROBOT_STATUS__TRAITS_HPP_
