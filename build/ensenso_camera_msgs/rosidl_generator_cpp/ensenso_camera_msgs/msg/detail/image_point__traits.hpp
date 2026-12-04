// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from ensenso_camera_msgs:msg/ImagePoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/msg/image_point.hpp"


#ifndef ENSENSO_CAMERA_MSGS__MSG__DETAIL__IMAGE_POINT__TRAITS_HPP_
#define ENSENSO_CAMERA_MSGS__MSG__DETAIL__IMAGE_POINT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "ensenso_camera_msgs/msg/detail/image_point__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace ensenso_camera_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const ImagePoint & msg,
  std::ostream & out)
{
  out << "{";
  // member: x
  {
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << ", ";
  }

  // member: y
  {
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ImagePoint & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << "\n";
  }

  // member: y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ImagePoint & msg, bool use_flow_style = false)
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
  const ensenso_camera_msgs::msg::ImagePoint & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::msg::ImagePoint & msg)
{
  return ensenso_camera_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::msg::ImagePoint>()
{
  return "ensenso_camera_msgs::msg::ImagePoint";
}

template<>
inline const char * name<ensenso_camera_msgs::msg::ImagePoint>()
{
  return "ensenso_camera_msgs/msg/ImagePoint";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::msg::ImagePoint>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::msg::ImagePoint>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<ensenso_camera_msgs::msg::ImagePoint>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ENSENSO_CAMERA_MSGS__MSG__DETAIL__IMAGE_POINT__TRAITS_HPP_
