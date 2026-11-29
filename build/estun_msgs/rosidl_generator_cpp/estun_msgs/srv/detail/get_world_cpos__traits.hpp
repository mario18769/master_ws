// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from estun_msgs:srv/GetWorldCpos.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "estun_msgs/srv/get_world_cpos.hpp"


#ifndef ESTUN_MSGS__SRV__DETAIL__GET_WORLD_CPOS__TRAITS_HPP_
#define ESTUN_MSGS__SRV__DETAIL__GET_WORLD_CPOS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "estun_msgs/srv/detail/get_world_cpos__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace estun_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const GetWorldCpos_Request & msg,
  std::ostream & out)
{
  (void)msg;
  out << "null";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GetWorldCpos_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  (void)msg;
  (void)indentation;
  out << "null\n";
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GetWorldCpos_Request & msg, bool use_flow_style = false)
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
  const estun_msgs::srv::GetWorldCpos_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  estun_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use estun_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const estun_msgs::srv::GetWorldCpos_Request & msg)
{
  return estun_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<estun_msgs::srv::GetWorldCpos_Request>()
{
  return "estun_msgs::srv::GetWorldCpos_Request";
}

template<>
inline const char * name<estun_msgs::srv::GetWorldCpos_Request>()
{
  return "estun_msgs/srv/GetWorldCpos_Request";
}

template<>
struct has_fixed_size<estun_msgs::srv::GetWorldCpos_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<estun_msgs::srv::GetWorldCpos_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<estun_msgs::srv::GetWorldCpos_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace estun_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const GetWorldCpos_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: pos
  {
    if (msg.pos.size() == 0) {
      out << "pos: []";
    } else {
      out << "pos: [";
      size_t pending_items = msg.pos.size();
      for (auto item : msg.pos) {
        rosidl_generator_traits::value_to_yaml(item, out);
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
  const GetWorldCpos_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << "\n";
  }

  // member: pos
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.pos.size() == 0) {
      out << "pos: []\n";
    } else {
      out << "pos:\n";
      for (auto item : msg.pos) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GetWorldCpos_Response & msg, bool use_flow_style = false)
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
  const estun_msgs::srv::GetWorldCpos_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  estun_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use estun_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const estun_msgs::srv::GetWorldCpos_Response & msg)
{
  return estun_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<estun_msgs::srv::GetWorldCpos_Response>()
{
  return "estun_msgs::srv::GetWorldCpos_Response";
}

template<>
inline const char * name<estun_msgs::srv::GetWorldCpos_Response>()
{
  return "estun_msgs/srv/GetWorldCpos_Response";
}

template<>
struct has_fixed_size<estun_msgs::srv::GetWorldCpos_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<estun_msgs::srv::GetWorldCpos_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<estun_msgs::srv::GetWorldCpos_Response>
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
  const GetWorldCpos_Event & msg,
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
  const GetWorldCpos_Event & msg,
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

inline std::string to_yaml(const GetWorldCpos_Event & msg, bool use_flow_style = false)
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
  const estun_msgs::srv::GetWorldCpos_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  estun_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use estun_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const estun_msgs::srv::GetWorldCpos_Event & msg)
{
  return estun_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<estun_msgs::srv::GetWorldCpos_Event>()
{
  return "estun_msgs::srv::GetWorldCpos_Event";
}

template<>
inline const char * name<estun_msgs::srv::GetWorldCpos_Event>()
{
  return "estun_msgs/srv/GetWorldCpos_Event";
}

template<>
struct has_fixed_size<estun_msgs::srv::GetWorldCpos_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<estun_msgs::srv::GetWorldCpos_Event>
  : std::integral_constant<bool, has_bounded_size<estun_msgs::srv::GetWorldCpos_Request>::value && has_bounded_size<estun_msgs::srv::GetWorldCpos_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<estun_msgs::srv::GetWorldCpos_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<estun_msgs::srv::GetWorldCpos>()
{
  return "estun_msgs::srv::GetWorldCpos";
}

template<>
inline const char * name<estun_msgs::srv::GetWorldCpos>()
{
  return "estun_msgs/srv/GetWorldCpos";
}

template<>
struct has_fixed_size<estun_msgs::srv::GetWorldCpos>
  : std::integral_constant<
    bool,
    has_fixed_size<estun_msgs::srv::GetWorldCpos_Request>::value &&
    has_fixed_size<estun_msgs::srv::GetWorldCpos_Response>::value
  >
{
};

template<>
struct has_bounded_size<estun_msgs::srv::GetWorldCpos>
  : std::integral_constant<
    bool,
    has_bounded_size<estun_msgs::srv::GetWorldCpos_Request>::value &&
    has_bounded_size<estun_msgs::srv::GetWorldCpos_Response>::value
  >
{
};

template<>
struct is_service<estun_msgs::srv::GetWorldCpos>
  : std::true_type
{
};

template<>
struct is_service_request<estun_msgs::srv::GetWorldCpos_Request>
  : std::true_type
{
};

template<>
struct is_service_response<estun_msgs::srv::GetWorldCpos_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // ESTUN_MSGS__SRV__DETAIL__GET_WORLD_CPOS__TRAITS_HPP_
