// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from ensenso_camera_msgs:msg/StereoCalibrationPattern.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/msg/stereo_calibration_pattern.hpp"


#ifndef ENSENSO_CAMERA_MSGS__MSG__DETAIL__STEREO_CALIBRATION_PATTERN__TRAITS_HPP_
#define ENSENSO_CAMERA_MSGS__MSG__DETAIL__STEREO_CALIBRATION_PATTERN__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "ensenso_camera_msgs/msg/detail/stereo_calibration_pattern__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'left_points'
// Member 'right_points'
#include "ensenso_camera_msgs/msg/detail/image_point__traits.hpp"

namespace ensenso_camera_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const StereoCalibrationPattern & msg,
  std::ostream & out)
{
  out << "{";
  // member: thickness
  {
    out << "thickness: ";
    rosidl_generator_traits::value_to_yaml(msg.thickness, out);
    out << ", ";
  }

  // member: grid_spacing
  {
    out << "grid_spacing: ";
    rosidl_generator_traits::value_to_yaml(msg.grid_spacing, out);
    out << ", ";
  }

  // member: grid_size_x
  {
    out << "grid_size_x: ";
    rosidl_generator_traits::value_to_yaml(msg.grid_size_x, out);
    out << ", ";
  }

  // member: grid_size_y
  {
    out << "grid_size_y: ";
    rosidl_generator_traits::value_to_yaml(msg.grid_size_y, out);
    out << ", ";
  }

  // member: left_points
  {
    if (msg.left_points.size() == 0) {
      out << "left_points: []";
    } else {
      out << "left_points: [";
      size_t pending_items = msg.left_points.size();
      for (auto item : msg.left_points) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: right_points
  {
    if (msg.right_points.size() == 0) {
      out << "right_points: []";
    } else {
      out << "right_points: [";
      size_t pending_items = msg.right_points.size();
      for (auto item : msg.right_points) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const StereoCalibrationPattern & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: thickness
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "thickness: ";
    rosidl_generator_traits::value_to_yaml(msg.thickness, out);
    out << "\n";
  }

  // member: grid_spacing
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "grid_spacing: ";
    rosidl_generator_traits::value_to_yaml(msg.grid_spacing, out);
    out << "\n";
  }

  // member: grid_size_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "grid_size_x: ";
    rosidl_generator_traits::value_to_yaml(msg.grid_size_x, out);
    out << "\n";
  }

  // member: grid_size_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "grid_size_y: ";
    rosidl_generator_traits::value_to_yaml(msg.grid_size_y, out);
    out << "\n";
  }

  // member: left_points
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.left_points.size() == 0) {
      out << "left_points: []\n";
    } else {
      out << "left_points:\n";
      for (auto item : msg.left_points) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: right_points
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.right_points.size() == 0) {
      out << "right_points: []\n";
    } else {
      out << "right_points:\n";
      for (auto item : msg.right_points) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const StereoCalibrationPattern & msg, bool use_flow_style = false)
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
  const ensenso_camera_msgs::msg::StereoCalibrationPattern & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::msg::StereoCalibrationPattern & msg)
{
  return ensenso_camera_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::msg::StereoCalibrationPattern>()
{
  return "ensenso_camera_msgs::msg::StereoCalibrationPattern";
}

template<>
inline const char * name<ensenso_camera_msgs::msg::StereoCalibrationPattern>()
{
  return "ensenso_camera_msgs/msg/StereoCalibrationPattern";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::msg::StereoCalibrationPattern>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::msg::StereoCalibrationPattern>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<ensenso_camera_msgs::msg::StereoCalibrationPattern>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ENSENSO_CAMERA_MSGS__MSG__DETAIL__STEREO_CALIBRATION_PATTERN__TRAITS_HPP_
