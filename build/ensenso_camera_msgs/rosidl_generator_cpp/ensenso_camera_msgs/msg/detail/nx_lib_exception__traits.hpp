// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from ensenso_camera_msgs:msg/NxLibException.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/msg/nx_lib_exception.hpp"


#ifndef ENSENSO_CAMERA_MSGS__MSG__DETAIL__NX_LIB_EXCEPTION__TRAITS_HPP_
#define ENSENSO_CAMERA_MSGS__MSG__DETAIL__NX_LIB_EXCEPTION__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "ensenso_camera_msgs/msg/detail/nx_lib_exception__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace ensenso_camera_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const NxLibException & msg,
  std::ostream & out)
{
  out << "{";
  // member: code
  {
    out << "code: ";
    rosidl_generator_traits::value_to_yaml(msg.code, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const NxLibException & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: code
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "code: ";
    rosidl_generator_traits::value_to_yaml(msg.code, out);
    out << "\n";
  }

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const NxLibException & msg, bool use_flow_style = false)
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

}  // namespace ensenso_camera_msgs

namespace rosidl_generator_traits
{

[[deprecated("use ensenso_camera_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const ensenso_camera_msgs::msg::NxLibException & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::msg::NxLibException & msg)
{
  return ensenso_camera_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::msg::NxLibException>()
{
  return "ensenso_camera_msgs::msg::NxLibException";
}

template<>
inline const char * name<ensenso_camera_msgs::msg::NxLibException>()
{
  return "ensenso_camera_msgs/msg/NxLibException";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::msg::NxLibException>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::msg::NxLibException>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<ensenso_camera_msgs::msg::NxLibException>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ENSENSO_CAMERA_MSGS__MSG__DETAIL__NX_LIB_EXCEPTION__TRAITS_HPP_
