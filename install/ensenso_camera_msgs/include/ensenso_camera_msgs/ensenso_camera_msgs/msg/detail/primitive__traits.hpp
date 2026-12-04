// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from ensenso_camera_msgs:msg/Primitive.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/msg/primitive.hpp"


#ifndef ENSENSO_CAMERA_MSGS__MSG__DETAIL__PRIMITIVE__TRAITS_HPP_
#define ENSENSO_CAMERA_MSGS__MSG__DETAIL__PRIMITIVE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "ensenso_camera_msgs/msg/detail/primitive__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'center'
// Member 'normal'
// Member 'axes'
// Member 'axis'
#include "geometry_msgs/msg/detail/point32__traits.hpp"

namespace ensenso_camera_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const Primitive & msg,
  std::ostream & out)
{
  out << "{";
  // member: type
  {
    out << "type: ";
    rosidl_generator_traits::value_to_yaml(msg.type, out);
    out << ", ";
  }

  // member: center
  {
    out << "center: ";
    to_flow_style_yaml(msg.center, out);
    out << ", ";
  }

  // member: normal
  {
    out << "normal: ";
    to_flow_style_yaml(msg.normal, out);
    out << ", ";
  }

  // member: axes
  {
    if (msg.axes.size() == 0) {
      out << "axes: []";
    } else {
      out << "axes: [";
      size_t pending_items = msg.axes.size();
      for (auto item : msg.axes) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: axis
  {
    out << "axis: ";
    to_flow_style_yaml(msg.axis, out);
    out << ", ";
  }

  // member: radius
  {
    out << "radius: ";
    rosidl_generator_traits::value_to_yaml(msg.radius, out);
    out << ", ";
  }

  // member: inlier_fraction_in
  {
    out << "inlier_fraction_in: ";
    rosidl_generator_traits::value_to_yaml(msg.inlier_fraction_in, out);
    out << ", ";
  }

  // member: inlier_threshold
  {
    out << "inlier_threshold: ";
    rosidl_generator_traits::value_to_yaml(msg.inlier_threshold, out);
    out << ", ";
  }

  // member: min_radius
  {
    out << "min_radius: ";
    rosidl_generator_traits::value_to_yaml(msg.min_radius, out);
    out << ", ";
  }

  // member: max_radius
  {
    out << "max_radius: ";
    rosidl_generator_traits::value_to_yaml(msg.max_radius, out);
    out << ", ";
  }

  // member: count
  {
    out << "count: ";
    rosidl_generator_traits::value_to_yaml(msg.count, out);
    out << ", ";
  }

  // member: score
  {
    out << "score: ";
    rosidl_generator_traits::value_to_yaml(msg.score, out);
    out << ", ";
  }

  // member: ransac_iterations
  {
    out << "ransac_iterations: ";
    rosidl_generator_traits::value_to_yaml(msg.ransac_iterations, out);
    out << ", ";
  }

  // member: inlier_count
  {
    out << "inlier_count: ";
    rosidl_generator_traits::value_to_yaml(msg.inlier_count, out);
    out << ", ";
  }

  // member: inlier_fraction_out
  {
    out << "inlier_fraction_out: ";
    rosidl_generator_traits::value_to_yaml(msg.inlier_fraction_out, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Primitive & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: type
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "type: ";
    rosidl_generator_traits::value_to_yaml(msg.type, out);
    out << "\n";
  }

  // member: center
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "center:\n";
    to_block_style_yaml(msg.center, out, indentation + 2);
  }

  // member: normal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "normal:\n";
    to_block_style_yaml(msg.normal, out, indentation + 2);
  }

  // member: axes
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.axes.size() == 0) {
      out << "axes: []\n";
    } else {
      out << "axes:\n";
      for (auto item : msg.axes) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: axis
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "axis:\n";
    to_block_style_yaml(msg.axis, out, indentation + 2);
  }

  // member: radius
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "radius: ";
    rosidl_generator_traits::value_to_yaml(msg.radius, out);
    out << "\n";
  }

  // member: inlier_fraction_in
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "inlier_fraction_in: ";
    rosidl_generator_traits::value_to_yaml(msg.inlier_fraction_in, out);
    out << "\n";
  }

  // member: inlier_threshold
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "inlier_threshold: ";
    rosidl_generator_traits::value_to_yaml(msg.inlier_threshold, out);
    out << "\n";
  }

  // member: min_radius
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "min_radius: ";
    rosidl_generator_traits::value_to_yaml(msg.min_radius, out);
    out << "\n";
  }

  // member: max_radius
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_radius: ";
    rosidl_generator_traits::value_to_yaml(msg.max_radius, out);
    out << "\n";
  }

  // member: count
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "count: ";
    rosidl_generator_traits::value_to_yaml(msg.count, out);
    out << "\n";
  }

  // member: score
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "score: ";
    rosidl_generator_traits::value_to_yaml(msg.score, out);
    out << "\n";
  }

  // member: ransac_iterations
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ransac_iterations: ";
    rosidl_generator_traits::value_to_yaml(msg.ransac_iterations, out);
    out << "\n";
  }

  // member: inlier_count
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "inlier_count: ";
    rosidl_generator_traits::value_to_yaml(msg.inlier_count, out);
    out << "\n";
  }

  // member: inlier_fraction_out
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "inlier_fraction_out: ";
    rosidl_generator_traits::value_to_yaml(msg.inlier_fraction_out, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Primitive & msg, bool use_flow_style = false)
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
  const ensenso_camera_msgs::msg::Primitive & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::msg::Primitive & msg)
{
  return ensenso_camera_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::msg::Primitive>()
{
  return "ensenso_camera_msgs::msg::Primitive";
}

template<>
inline const char * name<ensenso_camera_msgs::msg::Primitive>()
{
  return "ensenso_camera_msgs/msg/Primitive";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::msg::Primitive>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::msg::Primitive>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<ensenso_camera_msgs::msg::Primitive>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ENSENSO_CAMERA_MSGS__MSG__DETAIL__PRIMITIVE__TRAITS_HPP_
