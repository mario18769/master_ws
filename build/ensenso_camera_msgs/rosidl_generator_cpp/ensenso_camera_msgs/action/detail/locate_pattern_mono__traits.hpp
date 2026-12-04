// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from ensenso_camera_msgs:action/LocatePatternMono.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/action/locate_pattern_mono.hpp"


#ifndef ENSENSO_CAMERA_MSGS__ACTION__DETAIL__LOCATE_PATTERN_MONO__TRAITS_HPP_
#define ENSENSO_CAMERA_MSGS__ACTION__DETAIL__LOCATE_PATTERN_MONO__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "ensenso_camera_msgs/action/detail/locate_pattern_mono__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace ensenso_camera_msgs
{

namespace action
{

inline void to_flow_style_yaml(
  const LocatePatternMono_Goal & msg,
  std::ostream & out)
{
  out << "{";
  // member: parameter_set
  {
    out << "parameter_set: ";
    rosidl_generator_traits::value_to_yaml(msg.parameter_set, out);
    out << ", ";
  }

  // member: number_of_shots
  {
    out << "number_of_shots: ";
    rosidl_generator_traits::value_to_yaml(msg.number_of_shots, out);
    out << ", ";
  }

  // member: target_frame
  {
    out << "target_frame: ";
    rosidl_generator_traits::value_to_yaml(msg.target_frame, out);
    out << ", ";
  }

  // member: tf_frame
  {
    out << "tf_frame: ";
    rosidl_generator_traits::value_to_yaml(msg.tf_frame, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const LocatePatternMono_Goal & msg,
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

  // member: number_of_shots
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "number_of_shots: ";
    rosidl_generator_traits::value_to_yaml(msg.number_of_shots, out);
    out << "\n";
  }

  // member: target_frame
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_frame: ";
    rosidl_generator_traits::value_to_yaml(msg.target_frame, out);
    out << "\n";
  }

  // member: tf_frame
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tf_frame: ";
    rosidl_generator_traits::value_to_yaml(msg.tf_frame, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const LocatePatternMono_Goal & msg, bool use_flow_style = false)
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
  const ensenso_camera_msgs::action::LocatePatternMono_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::action::LocatePatternMono_Goal & msg)
{
  return ensenso_camera_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::action::LocatePatternMono_Goal>()
{
  return "ensenso_camera_msgs::action::LocatePatternMono_Goal";
}

template<>
inline const char * name<ensenso_camera_msgs::action::LocatePatternMono_Goal>()
{
  return "ensenso_camera_msgs/action/LocatePatternMono_Goal";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::action::LocatePatternMono_Goal>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::action::LocatePatternMono_Goal>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<ensenso_camera_msgs::action::LocatePatternMono_Goal>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'mono_pattern_poses'
#include "geometry_msgs/msg/detail/pose_stamped__traits.hpp"
// Member 'mono_patterns'
#include "ensenso_camera_msgs/msg/detail/mono_calibration_pattern__traits.hpp"
// Member 'error'
#include "ensenso_camera_msgs/msg/detail/nx_lib_exception__traits.hpp"

namespace ensenso_camera_msgs
{

namespace action
{

inline void to_flow_style_yaml(
  const LocatePatternMono_Result & msg,
  std::ostream & out)
{
  out << "{";
  // member: found_pattern
  {
    out << "found_pattern: ";
    rosidl_generator_traits::value_to_yaml(msg.found_pattern, out);
    out << ", ";
  }

  // member: frame
  {
    out << "frame: ";
    rosidl_generator_traits::value_to_yaml(msg.frame, out);
    out << ", ";
  }

  // member: mono_pattern_poses
  {
    if (msg.mono_pattern_poses.size() == 0) {
      out << "mono_pattern_poses: []";
    } else {
      out << "mono_pattern_poses: [";
      size_t pending_items = msg.mono_pattern_poses.size();
      for (auto item : msg.mono_pattern_poses) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: mono_patterns
  {
    if (msg.mono_patterns.size() == 0) {
      out << "mono_patterns: []";
    } else {
      out << "mono_patterns: [";
      size_t pending_items = msg.mono_patterns.size();
      for (auto item : msg.mono_patterns) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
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
  const LocatePatternMono_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: found_pattern
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "found_pattern: ";
    rosidl_generator_traits::value_to_yaml(msg.found_pattern, out);
    out << "\n";
  }

  // member: frame
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "frame: ";
    rosidl_generator_traits::value_to_yaml(msg.frame, out);
    out << "\n";
  }

  // member: mono_pattern_poses
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.mono_pattern_poses.size() == 0) {
      out << "mono_pattern_poses: []\n";
    } else {
      out << "mono_pattern_poses:\n";
      for (auto item : msg.mono_pattern_poses) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: mono_patterns
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.mono_patterns.size() == 0) {
      out << "mono_patterns: []\n";
    } else {
      out << "mono_patterns:\n";
      for (auto item : msg.mono_patterns) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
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

inline std::string to_yaml(const LocatePatternMono_Result & msg, bool use_flow_style = false)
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
  const ensenso_camera_msgs::action::LocatePatternMono_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::action::LocatePatternMono_Result & msg)
{
  return ensenso_camera_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::action::LocatePatternMono_Result>()
{
  return "ensenso_camera_msgs::action::LocatePatternMono_Result";
}

template<>
inline const char * name<ensenso_camera_msgs::action::LocatePatternMono_Result>()
{
  return "ensenso_camera_msgs/action/LocatePatternMono_Result";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::action::LocatePatternMono_Result>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::action::LocatePatternMono_Result>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<ensenso_camera_msgs::action::LocatePatternMono_Result>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace ensenso_camera_msgs
{

namespace action
{

inline void to_flow_style_yaml(
  const LocatePatternMono_Feedback & msg,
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
  const LocatePatternMono_Feedback & msg,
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

inline std::string to_yaml(const LocatePatternMono_Feedback & msg, bool use_flow_style = false)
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
  const ensenso_camera_msgs::action::LocatePatternMono_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::action::LocatePatternMono_Feedback & msg)
{
  return ensenso_camera_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::action::LocatePatternMono_Feedback>()
{
  return "ensenso_camera_msgs::action::LocatePatternMono_Feedback";
}

template<>
inline const char * name<ensenso_camera_msgs::action::LocatePatternMono_Feedback>()
{
  return "ensenso_camera_msgs/action/LocatePatternMono_Feedback";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::action::LocatePatternMono_Feedback>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::action::LocatePatternMono_Feedback>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<ensenso_camera_msgs::action::LocatePatternMono_Feedback>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'goal'
#include "ensenso_camera_msgs/action/detail/locate_pattern_mono__traits.hpp"

namespace ensenso_camera_msgs
{

namespace action
{

inline void to_flow_style_yaml(
  const LocatePatternMono_SendGoal_Request & msg,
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
  const LocatePatternMono_SendGoal_Request & msg,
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

inline std::string to_yaml(const LocatePatternMono_SendGoal_Request & msg, bool use_flow_style = false)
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
  const ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Request & msg)
{
  return ensenso_camera_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Request>()
{
  return "ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Request";
}

template<>
inline const char * name<ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Request>()
{
  return "ensenso_camera_msgs/action/LocatePatternMono_SendGoal_Request";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Request>
  : std::integral_constant<bool, has_fixed_size<ensenso_camera_msgs::action::LocatePatternMono_Goal>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Request>
  : std::integral_constant<bool, has_bounded_size<ensenso_camera_msgs::action::LocatePatternMono_Goal>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Request>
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
  const LocatePatternMono_SendGoal_Response & msg,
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
  const LocatePatternMono_SendGoal_Response & msg,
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

inline std::string to_yaml(const LocatePatternMono_SendGoal_Response & msg, bool use_flow_style = false)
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
  const ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Response & msg)
{
  return ensenso_camera_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Response>()
{
  return "ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Response";
}

template<>
inline const char * name<ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Response>()
{
  return "ensenso_camera_msgs/action/LocatePatternMono_SendGoal_Response";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Response>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Response>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Response>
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
  const LocatePatternMono_SendGoal_Event & msg,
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
  const LocatePatternMono_SendGoal_Event & msg,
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

inline std::string to_yaml(const LocatePatternMono_SendGoal_Event & msg, bool use_flow_style = false)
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
  const ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Event & msg)
{
  return ensenso_camera_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Event>()
{
  return "ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Event";
}

template<>
inline const char * name<ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Event>()
{
  return "ensenso_camera_msgs/action/LocatePatternMono_SendGoal_Event";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Event>
  : std::integral_constant<bool, has_bounded_size<ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Request>::value && has_bounded_size<ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<ensenso_camera_msgs::action::LocatePatternMono_SendGoal>()
{
  return "ensenso_camera_msgs::action::LocatePatternMono_SendGoal";
}

template<>
inline const char * name<ensenso_camera_msgs::action::LocatePatternMono_SendGoal>()
{
  return "ensenso_camera_msgs/action/LocatePatternMono_SendGoal";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::action::LocatePatternMono_SendGoal>
  : std::integral_constant<
    bool,
    has_fixed_size<ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Request>::value &&
    has_fixed_size<ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Response>::value
  >
{
};

template<>
struct has_bounded_size<ensenso_camera_msgs::action::LocatePatternMono_SendGoal>
  : std::integral_constant<
    bool,
    has_bounded_size<ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Request>::value &&
    has_bounded_size<ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Response>::value
  >
{
};

template<>
struct is_service<ensenso_camera_msgs::action::LocatePatternMono_SendGoal>
  : std::true_type
{
};

template<>
struct is_service_request<ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Request>
  : std::true_type
{
};

template<>
struct is_service_response<ensenso_camera_msgs::action::LocatePatternMono_SendGoal_Response>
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
  const LocatePatternMono_GetResult_Request & msg,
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
  const LocatePatternMono_GetResult_Request & msg,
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

inline std::string to_yaml(const LocatePatternMono_GetResult_Request & msg, bool use_flow_style = false)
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
  const ensenso_camera_msgs::action::LocatePatternMono_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::action::LocatePatternMono_GetResult_Request & msg)
{
  return ensenso_camera_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::action::LocatePatternMono_GetResult_Request>()
{
  return "ensenso_camera_msgs::action::LocatePatternMono_GetResult_Request";
}

template<>
inline const char * name<ensenso_camera_msgs::action::LocatePatternMono_GetResult_Request>()
{
  return "ensenso_camera_msgs/action/LocatePatternMono_GetResult_Request";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::action::LocatePatternMono_GetResult_Request>
  : std::integral_constant<bool, has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::action::LocatePatternMono_GetResult_Request>
  : std::integral_constant<bool, has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<ensenso_camera_msgs::action::LocatePatternMono_GetResult_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'result'
// already included above
// #include "ensenso_camera_msgs/action/detail/locate_pattern_mono__traits.hpp"

namespace ensenso_camera_msgs
{

namespace action
{

inline void to_flow_style_yaml(
  const LocatePatternMono_GetResult_Response & msg,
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
  const LocatePatternMono_GetResult_Response & msg,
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

inline std::string to_yaml(const LocatePatternMono_GetResult_Response & msg, bool use_flow_style = false)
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
  const ensenso_camera_msgs::action::LocatePatternMono_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::action::LocatePatternMono_GetResult_Response & msg)
{
  return ensenso_camera_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::action::LocatePatternMono_GetResult_Response>()
{
  return "ensenso_camera_msgs::action::LocatePatternMono_GetResult_Response";
}

template<>
inline const char * name<ensenso_camera_msgs::action::LocatePatternMono_GetResult_Response>()
{
  return "ensenso_camera_msgs/action/LocatePatternMono_GetResult_Response";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::action::LocatePatternMono_GetResult_Response>
  : std::integral_constant<bool, has_fixed_size<ensenso_camera_msgs::action::LocatePatternMono_Result>::value> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::action::LocatePatternMono_GetResult_Response>
  : std::integral_constant<bool, has_bounded_size<ensenso_camera_msgs::action::LocatePatternMono_Result>::value> {};

template<>
struct is_message<ensenso_camera_msgs::action::LocatePatternMono_GetResult_Response>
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
  const LocatePatternMono_GetResult_Event & msg,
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
  const LocatePatternMono_GetResult_Event & msg,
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

inline std::string to_yaml(const LocatePatternMono_GetResult_Event & msg, bool use_flow_style = false)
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
  const ensenso_camera_msgs::action::LocatePatternMono_GetResult_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::action::LocatePatternMono_GetResult_Event & msg)
{
  return ensenso_camera_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::action::LocatePatternMono_GetResult_Event>()
{
  return "ensenso_camera_msgs::action::LocatePatternMono_GetResult_Event";
}

template<>
inline const char * name<ensenso_camera_msgs::action::LocatePatternMono_GetResult_Event>()
{
  return "ensenso_camera_msgs/action/LocatePatternMono_GetResult_Event";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::action::LocatePatternMono_GetResult_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::action::LocatePatternMono_GetResult_Event>
  : std::integral_constant<bool, has_bounded_size<ensenso_camera_msgs::action::LocatePatternMono_GetResult_Request>::value && has_bounded_size<ensenso_camera_msgs::action::LocatePatternMono_GetResult_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<ensenso_camera_msgs::action::LocatePatternMono_GetResult_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<ensenso_camera_msgs::action::LocatePatternMono_GetResult>()
{
  return "ensenso_camera_msgs::action::LocatePatternMono_GetResult";
}

template<>
inline const char * name<ensenso_camera_msgs::action::LocatePatternMono_GetResult>()
{
  return "ensenso_camera_msgs/action/LocatePatternMono_GetResult";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::action::LocatePatternMono_GetResult>
  : std::integral_constant<
    bool,
    has_fixed_size<ensenso_camera_msgs::action::LocatePatternMono_GetResult_Request>::value &&
    has_fixed_size<ensenso_camera_msgs::action::LocatePatternMono_GetResult_Response>::value
  >
{
};

template<>
struct has_bounded_size<ensenso_camera_msgs::action::LocatePatternMono_GetResult>
  : std::integral_constant<
    bool,
    has_bounded_size<ensenso_camera_msgs::action::LocatePatternMono_GetResult_Request>::value &&
    has_bounded_size<ensenso_camera_msgs::action::LocatePatternMono_GetResult_Response>::value
  >
{
};

template<>
struct is_service<ensenso_camera_msgs::action::LocatePatternMono_GetResult>
  : std::true_type
{
};

template<>
struct is_service_request<ensenso_camera_msgs::action::LocatePatternMono_GetResult_Request>
  : std::true_type
{
};

template<>
struct is_service_response<ensenso_camera_msgs::action::LocatePatternMono_GetResult_Response>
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
// #include "ensenso_camera_msgs/action/detail/locate_pattern_mono__traits.hpp"

namespace ensenso_camera_msgs
{

namespace action
{

inline void to_flow_style_yaml(
  const LocatePatternMono_FeedbackMessage & msg,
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
  const LocatePatternMono_FeedbackMessage & msg,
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

inline std::string to_yaml(const LocatePatternMono_FeedbackMessage & msg, bool use_flow_style = false)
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
  const ensenso_camera_msgs::action::LocatePatternMono_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  ensenso_camera_msgs::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ensenso_camera_msgs::action::to_yaml() instead")]]
inline std::string to_yaml(const ensenso_camera_msgs::action::LocatePatternMono_FeedbackMessage & msg)
{
  return ensenso_camera_msgs::action::to_yaml(msg);
}

template<>
inline const char * data_type<ensenso_camera_msgs::action::LocatePatternMono_FeedbackMessage>()
{
  return "ensenso_camera_msgs::action::LocatePatternMono_FeedbackMessage";
}

template<>
inline const char * name<ensenso_camera_msgs::action::LocatePatternMono_FeedbackMessage>()
{
  return "ensenso_camera_msgs/action/LocatePatternMono_FeedbackMessage";
}

template<>
struct has_fixed_size<ensenso_camera_msgs::action::LocatePatternMono_FeedbackMessage>
  : std::integral_constant<bool, has_fixed_size<ensenso_camera_msgs::action::LocatePatternMono_Feedback>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<ensenso_camera_msgs::action::LocatePatternMono_FeedbackMessage>
  : std::integral_constant<bool, has_bounded_size<ensenso_camera_msgs::action::LocatePatternMono_Feedback>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<ensenso_camera_msgs::action::LocatePatternMono_FeedbackMessage>
  : std::true_type {};

}  // namespace rosidl_generator_traits


namespace rosidl_generator_traits
{

template<>
struct is_action<ensenso_camera_msgs::action::LocatePatternMono>
  : std::true_type
{
};

template<>
struct is_action_goal<ensenso_camera_msgs::action::LocatePatternMono_Goal>
  : std::true_type
{
};

template<>
struct is_action_result<ensenso_camera_msgs::action::LocatePatternMono_Result>
  : std::true_type
{
};

template<>
struct is_action_feedback<ensenso_camera_msgs::action::LocatePatternMono_Feedback>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits


#endif  // ENSENSO_CAMERA_MSGS__ACTION__DETAIL__LOCATE_PATTERN_MONO__TRAITS_HPP_
