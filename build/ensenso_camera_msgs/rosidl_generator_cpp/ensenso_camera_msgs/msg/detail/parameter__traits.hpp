// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from ensenso_camera_msgs:msg/Parameter.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/msg/parameter.hpp"


#ifndef ENSENSO_CAMERA_MSGS__MSG__DETAIL__PARAMETER__TRAITS_HPP_
#define ENSENSO_CAMERA_MSGS__MSG__DETAIL__PARAMETER__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "ensenso_camera_msgs/msg/detail/parameter__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'region_of_interest_value'
#include "ensenso_camera_msgs/msg/detail/region_of_interest__traits.hpp"

namespace ensenso_camera_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const Parameter & msg,
  std::ostream & out)
{
  out << "{";
  // member: key
  {
    out << "key: ";
    rosidl_generator_traits::value_to_yaml(msg.key, out);
    out << ", ";
  }

  // member: bool_value
  {
    out << "bool_value: ";
    rosidl_generator_traits::value_to_yaml(msg.bool_value, out);
    out << ", ";
  }

  // member: float_value
  {
    out << "float_value: ";
    rosidl_generator_traits::value_to_yaml(msg.float_value, out);
    out << ", ";
  }

  // member: string_value
  {
    out << "string_value: ";
    rosidl_generator_traits::value_to_yaml(msg.string_value, out);
    out << ", ";
  }

  // member: region_of_interest_value
  {
    out << "region_of_interest_value: ";
    to_flow_style_yaml(msg.region_of_interest_value, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Parameter & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: key
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "key: ";
    rosidl_generator_traits::value_to_yaml(msg.key, out);
    out << "\n";
  }

  // member: bool_value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "bool_value: ";
    rosidl_generator_traits::value_to_yaml(msg.bool_value, out);
    out << "\n";
  }

  // member: float_value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "float_value: ";
    rosidl_generator_traits::value_to_yaml(msg.float_value, out);
    out << "\n";
  }

  // member: string_value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "string_value: ";
    rosidl_generator_traits::value_to_yaml(msg.string_value, out);
    out << "\n";
  }

  // member: region_of_interest_value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "region_of_interest_value:\n";
    to_block_style_yaml(msg.region_of_interest_value, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Parameter & msg, bool use_flow_style = false)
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
  const ensenso_camera_msgs::msg::Parameter & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::msg::Parameter & msg)
{
  return ensenso_camera_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::msg::Parameter>()
{
  return "ensenso_camera_msgs::msg::Parameter";
}

template<>
inline const char * name<ensenso_camera_msgs::msg::Parameter>()
{
  return "ensenso_camera_msgs/msg/Parameter";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::msg::Parameter>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::msg::Parameter>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<ensenso_camera_msgs::msg::Parameter>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ENSENSO_CAMERA_MSGS__MSG__DETAIL__PARAMETER__TRAITS_HPP_
