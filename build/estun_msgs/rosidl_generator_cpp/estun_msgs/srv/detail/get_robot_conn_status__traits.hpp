// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from estun_msgs:srv/GetRobotConnStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "estun_msgs/srv/get_robot_conn_status.hpp"


#ifndef ESTUN_MSGS__SRV__DETAIL__GET_ROBOT_CONN_STATUS__TRAITS_HPP_
#define ESTUN_MSGS__SRV__DETAIL__GET_ROBOT_CONN_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "estun_msgs/srv/detail/get_robot_conn_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace estun_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const GetRobotConnStatus_Request & msg,
  std::ostream & out)
{
  (void)msg;
  out << "null";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GetRobotConnStatus_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  (void)msg;
  (void)indentation;
  out << "null\n";
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GetRobotConnStatus_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace estun_msgs

namespace rosidl_generator_traits
{

[[deprecated("use estun_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const estun_msgs::srv::GetRobotConnStatus_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  estun_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use estun_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const estun_msgs::srv::GetRobotConnStatus_Request & msg)
{
  return estun_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<estun_msgs::srv::GetRobotConnStatus_Request>()
{
  return "estun_msgs::srv::GetRobotConnStatus_Request";
}

template<>
inline const char * name<estun_msgs::srv::GetRobotConnStatus_Request>()
{
  return "estun_msgs/srv/GetRobotConnStatus_Request";
}

template<>
struct has_fixed_size<estun_msgs::srv::GetRobotConnStatus_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<estun_msgs::srv::GetRobotConnStatus_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<estun_msgs::srv::GetRobotConnStatus_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace estun_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const GetRobotConnStatus_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: cmd_status
  {
    out << "cmd_status: ";
    rosidl_generator_traits::value_to_yaml(msg.cmd_status, out);
    out << ", ";
  }

  // member: servo_status
  {
    out << "servo_status: ";
    rosidl_generator_traits::value_to_yaml(msg.servo_status, out);
    out << ", ";
  }

  // member: udp_status
  {
    out << "udp_status: ";
    rosidl_generator_traits::value_to_yaml(msg.udp_status, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GetRobotConnStatus_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: cmd_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "cmd_status: ";
    rosidl_generator_traits::value_to_yaml(msg.cmd_status, out);
    out << "\n";
  }

  // member: servo_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "servo_status: ";
    rosidl_generator_traits::value_to_yaml(msg.servo_status, out);
    out << "\n";
  }

  // member: udp_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "udp_status: ";
    rosidl_generator_traits::value_to_yaml(msg.udp_status, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GetRobotConnStatus_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace estun_msgs

namespace rosidl_generator_traits
{

[[deprecated("use estun_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const estun_msgs::srv::GetRobotConnStatus_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  estun_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use estun_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const estun_msgs::srv::GetRobotConnStatus_Response & msg)
{
  return estun_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<estun_msgs::srv::GetRobotConnStatus_Response>()
{
  return "estun_msgs::srv::GetRobotConnStatus_Response";
}

template<>
inline const char * name<estun_msgs::srv::GetRobotConnStatus_Response>()
{
  return "estun_msgs/srv/GetRobotConnStatus_Response";
}

template<>
struct has_fixed_size<estun_msgs::srv::GetRobotConnStatus_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<estun_msgs::srv::GetRobotConnStatus_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<estun_msgs::srv::GetRobotConnStatus_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace estun_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const GetRobotConnStatus_Event & msg,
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
  const GetRobotConnStatus_Event & msg,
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

inline std::string to_yaml(const GetRobotConnStatus_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace estun_msgs

namespace rosidl_generator_traits
{

[[deprecated("use estun_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const estun_msgs::srv::GetRobotConnStatus_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  estun_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use estun_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const estun_msgs::srv::GetRobotConnStatus_Event & msg)
{
  return estun_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<estun_msgs::srv::GetRobotConnStatus_Event>()
{
  return "estun_msgs::srv::GetRobotConnStatus_Event";
}

template<>
inline const char * name<estun_msgs::srv::GetRobotConnStatus_Event>()
{
  return "estun_msgs/srv/GetRobotConnStatus_Event";
}

template<>
struct has_fixed_size<estun_msgs::srv::GetRobotConnStatus_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<estun_msgs::srv::GetRobotConnStatus_Event>
  : std::integral_constant<bool, has_bounded_size<estun_msgs::srv::GetRobotConnStatus_Request>::value && has_bounded_size<estun_msgs::srv::GetRobotConnStatus_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<estun_msgs::srv::GetRobotConnStatus_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<estun_msgs::srv::GetRobotConnStatus>()
{
  return "estun_msgs::srv::GetRobotConnStatus";
}

template<>
inline const char * name<estun_msgs::srv::GetRobotConnStatus>()
{
  return "estun_msgs/srv/GetRobotConnStatus";
}

template<>
struct has_fixed_size<estun_msgs::srv::GetRobotConnStatus>
  : std::integral_constant<
    bool,
    has_fixed_size<estun_msgs::srv::GetRobotConnStatus_Request>::value &&
    has_fixed_size<estun_msgs::srv::GetRobotConnStatus_Response>::value
  >
{
};

template<>
struct has_bounded_size<estun_msgs::srv::GetRobotConnStatus>
  : std::integral_constant<
    bool,
    has_bounded_size<estun_msgs::srv::GetRobotConnStatus_Request>::value &&
    has_bounded_size<estun_msgs::srv::GetRobotConnStatus_Response>::value
  >
{
};

template<>
struct is_service<estun_msgs::srv::GetRobotConnStatus>
  : std::true_type
{
};

template<>
struct is_service_request<estun_msgs::srv::GetRobotConnStatus_Request>
  : std::true_type
{
};

template<>
struct is_service_response<estun_msgs::srv::GetRobotConnStatus_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // ESTUN_MSGS__SRV__DETAIL__GET_ROBOT_CONN_STATUS__TRAITS_HPP_
