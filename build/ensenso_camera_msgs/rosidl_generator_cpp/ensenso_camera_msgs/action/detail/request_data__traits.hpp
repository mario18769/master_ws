// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from ensenso_camera_msgs:action/RequestData.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/action/request_data.hpp"


#ifndef ENSENSO_CAMERA_MSGS__ACTION__DETAIL__REQUEST_DATA__TRAITS_HPP_
#define ENSENSO_CAMERA_MSGS__ACTION__DETAIL__REQUEST_DATA__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "ensenso_camera_msgs/action/detail/request_data__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace ensenso_camera_msgs
{

namespace action
{

inline void to_flow_style_yaml(
  const RequestData_Goal & msg,
  std::ostream & out)
{
  out << "{";
  // member: parameter_set
  {
    out << "parameter_set: ";
    rosidl_generator_traits::value_to_yaml(msg.parameter_set, out);
    out << ", ";
  }

  // member: request_raw_images
  {
    out << "request_raw_images: ";
    rosidl_generator_traits::value_to_yaml(msg.request_raw_images, out);
    out << ", ";
  }

  // member: request_rectified_images
  {
    out << "request_rectified_images: ";
    rosidl_generator_traits::value_to_yaml(msg.request_rectified_images, out);
    out << ", ";
  }

  // member: request_disparity_map
  {
    out << "request_disparity_map: ";
    rosidl_generator_traits::value_to_yaml(msg.request_disparity_map, out);
    out << ", ";
  }

  // member: request_depth_image
  {
    out << "request_depth_image: ";
    rosidl_generator_traits::value_to_yaml(msg.request_depth_image, out);
    out << ", ";
  }

  // member: request_point_cloud
  {
    out << "request_point_cloud: ";
    rosidl_generator_traits::value_to_yaml(msg.request_point_cloud, out);
    out << ", ";
  }

  // member: request_normals
  {
    out << "request_normals: ";
    rosidl_generator_traits::value_to_yaml(msg.request_normals, out);
    out << ", ";
  }

  // member: publish_results
  {
    out << "publish_results: ";
    rosidl_generator_traits::value_to_yaml(msg.publish_results, out);
    out << ", ";
  }

  // member: include_results_in_response
  {
    out << "include_results_in_response: ";
    rosidl_generator_traits::value_to_yaml(msg.include_results_in_response, out);
    out << ", ";
  }

  // member: use_cached_transformation
  {
    out << "use_cached_transformation: ";
    rosidl_generator_traits::value_to_yaml(msg.use_cached_transformation, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RequestData_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: parameter_set
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "parameter_set: ";
    rosidl_generator_traits::value_to_yaml(msg.parameter_set, out);
    out << "\n";
  }

  // member: request_raw_images
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "request_raw_images: ";
    rosidl_generator_traits::value_to_yaml(msg.request_raw_images, out);
    out << "\n";
  }

  // member: request_rectified_images
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "request_rectified_images: ";
    rosidl_generator_traits::value_to_yaml(msg.request_rectified_images, out);
    out << "\n";
  }

  // member: request_disparity_map
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "request_disparity_map: ";
    rosidl_generator_traits::value_to_yaml(msg.request_disparity_map, out);
    out << "\n";
  }

  // member: request_depth_image
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "request_depth_image: ";
    rosidl_generator_traits::value_to_yaml(msg.request_depth_image, out);
    out << "\n";
  }

  // member: request_point_cloud
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "request_point_cloud: ";
    rosidl_generator_traits::value_to_yaml(msg.request_point_cloud, out);
    out << "\n";
  }

  // member: request_normals
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "request_normals: ";
    rosidl_generator_traits::value_to_yaml(msg.request_normals, out);
    out << "\n";
  }

  // member: publish_results
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "publish_results: ";
    rosidl_generator_traits::value_to_yaml(msg.publish_results, out);
    out << "\n";
  }

  // member: include_results_in_response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "include_results_in_response: ";
    rosidl_generator_traits::value_to_yaml(msg.include_results_in_response, out);
    out << "\n";
  }

  // member: use_cached_transformation
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "use_cached_transformation: ";
    rosidl_generator_traits::value_to_yaml(msg.use_cached_transformation, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RequestData_Goal & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace ensenso_camera_msgs

namespace rosidl_generator_traits
{

[[deprecated("use ensenso_camera_msgs::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const ensenso_camera_msgs::action::RequestData_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::action::RequestData_Goal & msg)
{
  return ensenso_camera_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::action::RequestData_Goal>()
{
  return "ensenso_camera_msgs::action::RequestData_Goal";
}

template<>
inline const char * name<ensenso_camera_msgs::action::RequestData_Goal>()
{
  return "ensenso_camera_msgs/action/RequestData_Goal";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::action::RequestData_Goal>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::action::RequestData_Goal>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<ensenso_camera_msgs::action::RequestData_Goal>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'point_cloud'
#include "sensor_msgs/msg/detail/point_cloud2__traits.hpp"
// Member 'disparity_map'
// Member 'depth_image'
// Member 'left_raw_images'
// Member 'right_raw_images'
// Member 'left_rectified_images'
// Member 'right_rectified_images'
#include "sensor_msgs/msg/detail/image__traits.hpp"
// Member 'disparity_map_info'
// Member 'depth_image_info'
// Member 'left_camera_info'
// Member 'right_camera_info'
// Member 'left_rectified_camera_info'
// Member 'right_rectified_camera_info'
#include "sensor_msgs/msg/detail/camera_info__traits.hpp"
// Member 'error'
#include "ensenso_camera_msgs/msg/detail/nx_lib_exception__traits.hpp"

namespace ensenso_camera_msgs
{

namespace action
{

inline void to_flow_style_yaml(
  const RequestData_Result & msg,
  std::ostream & out)
{
  out << "{";
  // member: point_cloud
  {
    out << "point_cloud: ";
    to_flow_style_yaml(msg.point_cloud, out);
    out << ", ";
  }

  // member: disparity_map
  {
    out << "disparity_map: ";
    to_flow_style_yaml(msg.disparity_map, out);
    out << ", ";
  }

  // member: disparity_map_info
  {
    out << "disparity_map_info: ";
    to_flow_style_yaml(msg.disparity_map_info, out);
    out << ", ";
  }

  // member: depth_image
  {
    out << "depth_image: ";
    to_flow_style_yaml(msg.depth_image, out);
    out << ", ";
  }

  // member: depth_image_info
  {
    out << "depth_image_info: ";
    to_flow_style_yaml(msg.depth_image_info, out);
    out << ", ";
  }

  // member: left_raw_images
  {
    if (msg.left_raw_images.size() == 0) {
      out << "left_raw_images: []";
    } else {
      out << "left_raw_images: [";
      size_t pending_items = msg.left_raw_images.size();
      for (auto item : msg.left_raw_images) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: right_raw_images
  {
    if (msg.right_raw_images.size() == 0) {
      out << "right_raw_images: []";
    } else {
      out << "right_raw_images: [";
      size_t pending_items = msg.right_raw_images.size();
      for (auto item : msg.right_raw_images) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: left_camera_info
  {
    out << "left_camera_info: ";
    to_flow_style_yaml(msg.left_camera_info, out);
    out << ", ";
  }

  // member: right_camera_info
  {
    out << "right_camera_info: ";
    to_flow_style_yaml(msg.right_camera_info, out);
    out << ", ";
  }

  // member: left_rectified_images
  {
    if (msg.left_rectified_images.size() == 0) {
      out << "left_rectified_images: []";
    } else {
      out << "left_rectified_images: [";
      size_t pending_items = msg.left_rectified_images.size();
      for (auto item : msg.left_rectified_images) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: right_rectified_images
  {
    if (msg.right_rectified_images.size() == 0) {
      out << "right_rectified_images: []";
    } else {
      out << "right_rectified_images: [";
      size_t pending_items = msg.right_rectified_images.size();
      for (auto item : msg.right_rectified_images) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: left_rectified_camera_info
  {
    out << "left_rectified_camera_info: ";
    to_flow_style_yaml(msg.left_rectified_camera_info, out);
    out << ", ";
  }

  // member: right_rectified_camera_info
  {
    out << "right_rectified_camera_info: ";
    to_flow_style_yaml(msg.right_rectified_camera_info, out);
    out << ", ";
  }

  // member: error
  {
    out << "error: ";
    to_flow_style_yaml(msg.error, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RequestData_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: point_cloud
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "point_cloud:\n";
    to_block_style_yaml(msg.point_cloud, out, indentation + 2);
  }

  // member: disparity_map
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "disparity_map:\n";
    to_block_style_yaml(msg.disparity_map, out, indentation + 2);
  }

  // member: disparity_map_info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "disparity_map_info:\n";
    to_block_style_yaml(msg.disparity_map_info, out, indentation + 2);
  }

  // member: depth_image
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "depth_image:\n";
    to_block_style_yaml(msg.depth_image, out, indentation + 2);
  }

  // member: depth_image_info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "depth_image_info:\n";
    to_block_style_yaml(msg.depth_image_info, out, indentation + 2);
  }

  // member: left_raw_images
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.left_raw_images.size() == 0) {
      out << "left_raw_images: []\n";
    } else {
      out << "left_raw_images:\n";
      for (auto item : msg.left_raw_images) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: right_raw_images
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.right_raw_images.size() == 0) {
      out << "right_raw_images: []\n";
    } else {
      out << "right_raw_images:\n";
      for (auto item : msg.right_raw_images) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: left_camera_info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "left_camera_info:\n";
    to_block_style_yaml(msg.left_camera_info, out, indentation + 2);
  }

  // member: right_camera_info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "right_camera_info:\n";
    to_block_style_yaml(msg.right_camera_info, out, indentation + 2);
  }

  // member: left_rectified_images
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.left_rectified_images.size() == 0) {
      out << "left_rectified_images: []\n";
    } else {
      out << "left_rectified_images:\n";
      for (auto item : msg.left_rectified_images) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: right_rectified_images
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.right_rectified_images.size() == 0) {
      out << "right_rectified_images: []\n";
    } else {
      out << "right_rectified_images:\n";
      for (auto item : msg.right_rectified_images) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: left_rectified_camera_info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "left_rectified_camera_info:\n";
    to_block_style_yaml(msg.left_rectified_camera_info, out, indentation + 2);
  }

  // member: right_rectified_camera_info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "right_rectified_camera_info:\n";
    to_block_style_yaml(msg.right_rectified_camera_info, out, indentation + 2);
  }

  // member: error
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "error:\n";
    to_block_style_yaml(msg.error, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RequestData_Result & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace ensenso_camera_msgs

namespace rosidl_generator_traits
{

[[deprecated("use ensenso_camera_msgs::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const ensenso_camera_msgs::action::RequestData_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::action::RequestData_Result & msg)
{
  return ensenso_camera_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::action::RequestData_Result>()
{
  return "ensenso_camera_msgs::action::RequestData_Result";
}

template<>
inline const char * name<ensenso_camera_msgs::action::RequestData_Result>()
{
  return "ensenso_camera_msgs/action/RequestData_Result";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::action::RequestData_Result>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::action::RequestData_Result>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<ensenso_camera_msgs::action::RequestData_Result>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace ensenso_camera_msgs
{

namespace action
{

inline void to_flow_style_yaml(
  const RequestData_Feedback & msg,
  std::ostream & out)
{
  out << "{";
  // member: images_acquired
  {
    out << "images_acquired: ";
    rosidl_generator_traits::value_to_yaml(msg.images_acquired, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RequestData_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: images_acquired
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "images_acquired: ";
    rosidl_generator_traits::value_to_yaml(msg.images_acquired, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RequestData_Feedback & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace ensenso_camera_msgs

namespace rosidl_generator_traits
{

[[deprecated("use ensenso_camera_msgs::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const ensenso_camera_msgs::action::RequestData_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::action::RequestData_Feedback & msg)
{
  return ensenso_camera_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::action::RequestData_Feedback>()
{
  return "ensenso_camera_msgs::action::RequestData_Feedback";
}

template<>
inline const char * name<ensenso_camera_msgs::action::RequestData_Feedback>()
{
  return "ensenso_camera_msgs/action/RequestData_Feedback";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::action::RequestData_Feedback>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::action::RequestData_Feedback>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<ensenso_camera_msgs::action::RequestData_Feedback>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'goal'
#include "ensenso_camera_msgs/action/detail/request_data__traits.hpp"

namespace ensenso_camera_msgs
{

namespace action
{

inline void to_flow_style_yaml(
  const RequestData_SendGoal_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: goal
  {
    out << "goal: ";
    to_flow_style_yaml(msg.goal, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RequestData_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: goal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal:\n";
    to_block_style_yaml(msg.goal, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RequestData_SendGoal_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace ensenso_camera_msgs

namespace rosidl_generator_traits
{

[[deprecated("use ensenso_camera_msgs::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const ensenso_camera_msgs::action::RequestData_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::action::RequestData_SendGoal_Request & msg)
{
  return ensenso_camera_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::action::RequestData_SendGoal_Request>()
{
  return "ensenso_camera_msgs::action::RequestData_SendGoal_Request";
}

template<>
inline const char * name<ensenso_camera_msgs::action::RequestData_SendGoal_Request>()
{
  return "ensenso_camera_msgs/action/RequestData_SendGoal_Request";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::action::RequestData_SendGoal_Request>
  : std::integral_constant<bool, has_fixed_size<ensenso_camera_msgs::action::RequestData_Goal>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::action::RequestData_SendGoal_Request>
  : std::integral_constant<bool, has_bounded_size<ensenso_camera_msgs::action::RequestData_Goal>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<ensenso_camera_msgs::action::RequestData_SendGoal_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace ensenso_camera_msgs
{

namespace action
{

inline void to_flow_style_yaml(
  const RequestData_SendGoal_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: accepted
  {
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << ", ";
  }

  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RequestData_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: accepted
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << "\n";
  }

  // member: stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stamp:\n";
    to_block_style_yaml(msg.stamp, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RequestData_SendGoal_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace ensenso_camera_msgs

namespace rosidl_generator_traits
{

[[deprecated("use ensenso_camera_msgs::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const ensenso_camera_msgs::action::RequestData_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::action::RequestData_SendGoal_Response & msg)
{
  return ensenso_camera_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::action::RequestData_SendGoal_Response>()
{
  return "ensenso_camera_msgs::action::RequestData_SendGoal_Response";
}

template<>
inline const char * name<ensenso_camera_msgs::action::RequestData_SendGoal_Response>()
{
  return "ensenso_camera_msgs/action/RequestData_SendGoal_Response";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::action::RequestData_SendGoal_Response>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::action::RequestData_SendGoal_Response>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<ensenso_camera_msgs::action::RequestData_SendGoal_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace ensenso_camera_msgs
{

namespace action
{

inline void to_flow_style_yaml(
  const RequestData_SendGoal_Event & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: request
  {
    if (msg.request.size() == 0) {
      out << "request: []";
    } else {
      out << "request: [";
      size_t pending_items = msg.request.size();
      for (auto item : msg.request) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: response
  {
    if (msg.response.size() == 0) {
      out << "response: []";
    } else {
      out << "response: [";
      size_t pending_items = msg.response.size();
      for (auto item : msg.response) {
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
  const RequestData_SendGoal_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.request.size() == 0) {
      out << "request: []\n";
    } else {
      out << "request:\n";
      for (auto item : msg.request) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.response.size() == 0) {
      out << "response: []\n";
    } else {
      out << "response:\n";
      for (auto item : msg.response) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RequestData_SendGoal_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace ensenso_camera_msgs

namespace rosidl_generator_traits
{

[[deprecated("use ensenso_camera_msgs::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const ensenso_camera_msgs::action::RequestData_SendGoal_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::action::RequestData_SendGoal_Event & msg)
{
  return ensenso_camera_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::action::RequestData_SendGoal_Event>()
{
  return "ensenso_camera_msgs::action::RequestData_SendGoal_Event";
}

template<>
inline const char * name<ensenso_camera_msgs::action::RequestData_SendGoal_Event>()
{
  return "ensenso_camera_msgs/action/RequestData_SendGoal_Event";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::action::RequestData_SendGoal_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::action::RequestData_SendGoal_Event>
  : std::integral_constant<bool, has_bounded_size<ensenso_camera_msgs::action::RequestData_SendGoal_Request>::value && has_bounded_size<ensenso_camera_msgs::action::RequestData_SendGoal_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<ensenso_camera_msgs::action::RequestData_SendGoal_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<ensenso_camera_msgs::action::RequestData_SendGoal>()
{
  return "ensenso_camera_msgs::action::RequestData_SendGoal";
}

template<>
inline const char * name<ensenso_camera_msgs::action::RequestData_SendGoal>()
{
  return "ensenso_camera_msgs/action/RequestData_SendGoal";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::action::RequestData_SendGoal>
  : std::integral_constant<
    bool,
    has_fixed_size<ensenso_camera_msgs::action::RequestData_SendGoal_Request>::value &&
    has_fixed_size<ensenso_camera_msgs::action::RequestData_SendGoal_Response>::value
  >
{
};

template<>
struct has_bounded_size<ensenso_camera_msgs::action::RequestData_SendGoal>
  : std::integral_constant<
    bool,
    has_bounded_size<ensenso_camera_msgs::action::RequestData_SendGoal_Request>::value &&
    has_bounded_size<ensenso_camera_msgs::action::RequestData_SendGoal_Response>::value
  >
{
};

template<>
struct is_service<ensenso_camera_msgs::action::RequestData_SendGoal>
  : std::true_type
{
};

template<>
struct is_service_request<ensenso_camera_msgs::action::RequestData_SendGoal_Request>
  : std::true_type
{
};

template<>
struct is_service_response<ensenso_camera_msgs::action::RequestData_SendGoal_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"

namespace ensenso_camera_msgs
{

namespace action
{

inline void to_flow_style_yaml(
  const RequestData_GetResult_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RequestData_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RequestData_GetResult_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace ensenso_camera_msgs

namespace rosidl_generator_traits
{

[[deprecated("use ensenso_camera_msgs::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const ensenso_camera_msgs::action::RequestData_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::action::RequestData_GetResult_Request & msg)
{
  return ensenso_camera_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::action::RequestData_GetResult_Request>()
{
  return "ensenso_camera_msgs::action::RequestData_GetResult_Request";
}

template<>
inline const char * name<ensenso_camera_msgs::action::RequestData_GetResult_Request>()
{
  return "ensenso_camera_msgs/action/RequestData_GetResult_Request";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::action::RequestData_GetResult_Request>
  : std::integral_constant<bool, has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::action::RequestData_GetResult_Request>
  : std::integral_constant<bool, has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<ensenso_camera_msgs::action::RequestData_GetResult_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'result'
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__traits.hpp"

namespace ensenso_camera_msgs
{

namespace action
{

inline void to_flow_style_yaml(
  const RequestData_GetResult_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: status
  {
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << ", ";
  }

  // member: result
  {
    out << "result: ";
    to_flow_style_yaml(msg.result, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RequestData_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << "\n";
  }

  // member: result
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "result:\n";
    to_block_style_yaml(msg.result, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RequestData_GetResult_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace ensenso_camera_msgs

namespace rosidl_generator_traits
{

[[deprecated("use ensenso_camera_msgs::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const ensenso_camera_msgs::action::RequestData_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::action::RequestData_GetResult_Response & msg)
{
  return ensenso_camera_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::action::RequestData_GetResult_Response>()
{
  return "ensenso_camera_msgs::action::RequestData_GetResult_Response";
}

template<>
inline const char * name<ensenso_camera_msgs::action::RequestData_GetResult_Response>()
{
  return "ensenso_camera_msgs/action/RequestData_GetResult_Response";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::action::RequestData_GetResult_Response>
  : std::integral_constant<bool, has_fixed_size<ensenso_camera_msgs::action::RequestData_Result>::value> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::action::RequestData_GetResult_Response>
  : std::integral_constant<bool, has_bounded_size<ensenso_camera_msgs::action::RequestData_Result>::value> {};

template<>
struct is_message<ensenso_camera_msgs::action::RequestData_GetResult_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace ensenso_camera_msgs
{

namespace action
{

inline void to_flow_style_yaml(
  const RequestData_GetResult_Event & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: request
  {
    if (msg.request.size() == 0) {
      out << "request: []";
    } else {
      out << "request: [";
      size_t pending_items = msg.request.size();
      for (auto item : msg.request) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: response
  {
    if (msg.response.size() == 0) {
      out << "response: []";
    } else {
      out << "response: [";
      size_t pending_items = msg.response.size();
      for (auto item : msg.response) {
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
  const RequestData_GetResult_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.request.size() == 0) {
      out << "request: []\n";
    } else {
      out << "request:\n";
      for (auto item : msg.request) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.response.size() == 0) {
      out << "response: []\n";
    } else {
      out << "response:\n";
      for (auto item : msg.response) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RequestData_GetResult_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace ensenso_camera_msgs

namespace rosidl_generator_traits
{

[[deprecated("use ensenso_camera_msgs::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const ensenso_camera_msgs::action::RequestData_GetResult_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::action::RequestData_GetResult_Event & msg)
{
  return ensenso_camera_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::action::RequestData_GetResult_Event>()
{
  return "ensenso_camera_msgs::action::RequestData_GetResult_Event";
}

template<>
inline const char * name<ensenso_camera_msgs::action::RequestData_GetResult_Event>()
{
  return "ensenso_camera_msgs/action/RequestData_GetResult_Event";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::action::RequestData_GetResult_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::action::RequestData_GetResult_Event>
  : std::integral_constant<bool, has_bounded_size<ensenso_camera_msgs::action::RequestData_GetResult_Request>::value && has_bounded_size<ensenso_camera_msgs::action::RequestData_GetResult_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<ensenso_camera_msgs::action::RequestData_GetResult_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<ensenso_camera_msgs::action::RequestData_GetResult>()
{
  return "ensenso_camera_msgs::action::RequestData_GetResult";
}

template<>
inline const char * name<ensenso_camera_msgs::action::RequestData_GetResult>()
{
  return "ensenso_camera_msgs/action/RequestData_GetResult";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::action::RequestData_GetResult>
  : std::integral_constant<
    bool,
    has_fixed_size<ensenso_camera_msgs::action::RequestData_GetResult_Request>::value &&
    has_fixed_size<ensenso_camera_msgs::action::RequestData_GetResult_Response>::value
  >
{
};

template<>
struct has_bounded_size<ensenso_camera_msgs::action::RequestData_GetResult>
  : std::integral_constant<
    bool,
    has_bounded_size<ensenso_camera_msgs::action::RequestData_GetResult_Request>::value &&
    has_bounded_size<ensenso_camera_msgs::action::RequestData_GetResult_Response>::value
  >
{
};

template<>
struct is_service<ensenso_camera_msgs::action::RequestData_GetResult>
  : std::true_type
{
};

template<>
struct is_service_request<ensenso_camera_msgs::action::RequestData_GetResult_Request>
  : std::true_type
{
};

template<>
struct is_service_response<ensenso_camera_msgs::action::RequestData_GetResult_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'feedback'
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__traits.hpp"

namespace ensenso_camera_msgs
{

namespace action
{

inline void to_flow_style_yaml(
  const RequestData_FeedbackMessage & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: feedback
  {
    out << "feedback: ";
    to_flow_style_yaml(msg.feedback, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RequestData_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: feedback
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "feedback:\n";
    to_block_style_yaml(msg.feedback, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RequestData_FeedbackMessage & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace ensenso_camera_msgs

namespace rosidl_generator_traits
{

[[deprecated("use ensenso_camera_msgs::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const ensenso_camera_msgs::action::RequestData_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::action::RequestData_FeedbackMessage & msg)
{
  return ensenso_camera_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::action::RequestData_FeedbackMessage>()
{
  return "ensenso_camera_msgs::action::RequestData_FeedbackMessage";
}

template<>
inline const char * name<ensenso_camera_msgs::action::RequestData_FeedbackMessage>()
{
  return "ensenso_camera_msgs/action/RequestData_FeedbackMessage";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::action::RequestData_FeedbackMessage>
  : std::integral_constant<bool, has_fixed_size<ensenso_camera_msgs::action::RequestData_Feedback>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::action::RequestData_FeedbackMessage>
  : std::integral_constant<bool, has_bounded_size<ensenso_camera_msgs::action::RequestData_Feedback>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<ensenso_camera_msgs::action::RequestData_FeedbackMessage>
  : std::true_type {};

}  // namespace rosidl_generator_traits


namespace rosidl_generator_traits
{

template<>
struct is_action<ensenso_camera_msgs::action::RequestData>
  : std::true_type
{
};

template<>
struct is_action_goal<ensenso_camera_msgs::action::RequestData_Goal>
  : std::true_type
{
};

template<>
struct is_action_result<ensenso_camera_msgs::action::RequestData_Result>
  : std::true_type
{
};

template<>
struct is_action_feedback<ensenso_camera_msgs::action::RequestData_Feedback>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits


#endif  // ENSENSO_CAMERA_MSGS__ACTION__DETAIL__REQUEST_DATA__TRAITS_HPP_
