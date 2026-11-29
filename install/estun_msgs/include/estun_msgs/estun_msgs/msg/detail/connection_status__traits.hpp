// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from estun_msgs:msg/ConnectionStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "estun_msgs/msg/connection_status.hpp"


#ifndef ESTUN_MSGS__MSG__DETAIL__CONNECTION_STATUS__TRAITS_HPP_
#define ESTUN_MSGS__MSG__DETAIL__CONNECTION_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "estun_msgs/msg/detail/connection_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace estun_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const ConnectionStatus & msg,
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

  // member: robot_ip
  {
    out << "robot_ip: ";
    rosidl_generator_traits::value_to_yaml(msg.robot_ip, out);
    out << ", ";
  }

  // member: detail
  {
    out << "detail: ";
    rosidl_generator_traits::value_to_yaml(msg.detail, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ConnectionStatus & msg,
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

  // member: robot_ip
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "robot_ip: ";
    rosidl_generator_traits::value_to_yaml(msg.robot_ip, out);
    out << "\n";
  }

  // member: detail
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "detail: ";
    rosidl_generator_traits::value_to_yaml(msg.detail, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ConnectionStatus & msg, bool use_flow_style = false)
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
  const estun_msgs::msg::ConnectionStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  estun_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use estun_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const estun_msgs::msg::ConnectionStatus & msg)
{
  return estun_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<estun_msgs::msg::ConnectionStatus>()
{
  return "estun_msgs::msg::ConnectionStatus";
}

template<>
inline const char * name<estun_msgs::msg::ConnectionStatus>()
{
  return "estun_msgs/msg/ConnectionStatus";
}

template<>
struct has_fixed_size<estun_msgs::msg::ConnectionStatus>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<estun_msgs::msg::ConnectionStatus>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<estun_msgs::msg::ConnectionStatus>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ESTUN_MSGS__MSG__DETAIL__CONNECTION_STATUS__TRAITS_HPP_
