// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from ensenso_camera_msgs:msg/RegionOfInterest.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/msg/region_of_interest.hpp"


#ifndef ENSENSO_CAMERA_MSGS__MSG__DETAIL__REGION_OF_INTEREST__TRAITS_HPP_
#define ENSENSO_CAMERA_MSGS__MSG__DETAIL__REGION_OF_INTEREST__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "ensenso_camera_msgs/msg/detail/region_of_interest__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'lower'
// Member 'upper'
#include "geometry_msgs/msg/detail/point32__traits.hpp"

namespace ensenso_camera_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const RegionOfInterest & msg,
  std::ostream & out)
{
  out << "{";
  // member: lower
  {
    out << "lower: ";
    to_flow_style_yaml(msg.lower, out);
    out << ", ";
  }

  // member: upper
  {
    out << "upper: ";
    to_flow_style_yaml(msg.upper, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RegionOfInterest & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: lower
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lower:\n";
    to_block_style_yaml(msg.lower, out, indentation + 2);
  }

  // member: upper
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "upper:\n";
    to_block_style_yaml(msg.upper, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RegionOfInterest & msg, bool use_flow_style = false)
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
  const ensenso_camera_msgs::msg::RegionOfInterest & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::msg::RegionOfInterest & msg)
{
  return ensenso_camera_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::msg::RegionOfInterest>()
{
  return "ensenso_camera_msgs::msg::RegionOfInterest";
}

template<>
inline const char * name<ensenso_camera_msgs::msg::RegionOfInterest>()
{
  return "ensenso_camera_msgs/msg/RegionOfInterest";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::msg::RegionOfInterest>
  : std::integral_constant<bool, has_fixed_size<geometry_msgs::msg::Point32>::value> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::msg::RegionOfInterest>
  : std::integral_constant<bool, has_bounded_size<geometry_msgs::msg::Point32>::value> {};

template<>
struct is_message<ensenso_camera_msgs::msg::RegionOfInterest>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ENSENSO_CAMERA_MSGS__MSG__DETAIL__REGION_OF_INTEREST__TRAITS_HPP_
