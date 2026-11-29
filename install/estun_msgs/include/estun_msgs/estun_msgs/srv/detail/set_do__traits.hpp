// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from estun_msgs:srv/SetDo.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "estun_msgs/srv/set_do.hpp"


#ifndef ESTUN_MSGS__SRV__DETAIL__SET_DO__TRAITS_HPP_
#define ESTUN_MSGS__SRV__DETAIL__SET_DO__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "estun_msgs/srv/detail/set_do__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace estun_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetDo_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: port
  {
    out << "port: ";
    rosidl_generator_traits::value_to_yaml(msg.port, out);
    out << ", ";
  }

  // member: value
  {
    out << "value: ";
    rosidl_generator_traits::value_to_yaml(msg.value, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetDo_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: port
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "port: ";
    rosidl_generator_traits::value_to_yaml(msg.port, out);
    out << "\n";
  }

  // member: value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "value: ";
    rosidl_generator_traits::value_to_yaml(msg.value, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetDo_Request & msg, bool use_flow_style = false)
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
  const estun_msgs::srv::SetDo_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  estun_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use estun_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const estun_msgs::srv::SetDo_Request & msg)
{
  return estun_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<estun_msgs::srv::SetDo_Request>()
{
  return "estun_msgs::srv::SetDo_Request";
}

template<>
inline const char * name<estun_msgs::srv::SetDo_Request>()
{
  return "estun_msgs/srv/SetDo_Request";
}

template<>
struct has_fixed_size<estun_msgs::srv::SetDo_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<estun_msgs::srv::SetDo_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<estun_msgs::srv::SetDo_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace estun_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetDo_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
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
  const SetDo_Response & msg,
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

inline std::string to_yaml(const SetDo_Response & msg, bool use_flow_style = false)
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
  const estun_msgs::srv::SetDo_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  estun_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use estun_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const estun_msgs::srv::SetDo_Response & msg)
{
  return estun_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<estun_msgs::srv::SetDo_Response>()
{
  return "estun_msgs::srv::SetDo_Response";
}

template<>
inline const char * name<estun_msgs::srv::SetDo_Response>()
{
  return "estun_msgs/srv/SetDo_Response";
}

template<>
struct has_fixed_size<estun_msgs::srv::SetDo_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<estun_msgs::srv::SetDo_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<estun_msgs::srv::SetDo_Response>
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
  const SetDo_Event & msg,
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
  const SetDo_Event & msg,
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

inline std::string to_yaml(const SetDo_Event & msg, bool use_flow_style = false)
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
  const estun_msgs::srv::SetDo_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  estun_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use estun_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const estun_msgs::srv::SetDo_Event & msg)
{
  return estun_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<estun_msgs::srv::SetDo_Event>()
{
  return "estun_msgs::srv::SetDo_Event";
}

template<>
inline const char * name<estun_msgs::srv::SetDo_Event>()
{
  return "estun_msgs/srv/SetDo_Event";
}

template<>
struct has_fixed_size<estun_msgs::srv::SetDo_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<estun_msgs::srv::SetDo_Event>
  : std::integral_constant<bool, has_bounded_size<estun_msgs::srv::SetDo_Request>::value && has_bounded_size<estun_msgs::srv::SetDo_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<estun_msgs::srv::SetDo_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<estun_msgs::srv::SetDo>()
{
  return "estun_msgs::srv::SetDo";
}

template<>
inline const char * name<estun_msgs::srv::SetDo>()
{
  return "estun_msgs/srv/SetDo";
}

template<>
struct has_fixed_size<estun_msgs::srv::SetDo>
  : std::integral_constant<
    bool,
    has_fixed_size<estun_msgs::srv::SetDo_Request>::value &&
    has_fixed_size<estun_msgs::srv::SetDo_Response>::value
  >
{
};

template<>
struct has_bounded_size<estun_msgs::srv::SetDo>
  : std::integral_constant<
    bool,
    has_bounded_size<estun_msgs::srv::SetDo_Request>::value &&
    has_bounded_size<estun_msgs::srv::SetDo_Response>::value
  >
{
};

template<>
struct is_service<estun_msgs::srv::SetDo>
  : std::true_type
{
};

template<>
struct is_service_request<estun_msgs::srv::SetDo_Request>
  : std::true_type
{
};

template<>
struct is_service_response<estun_msgs::srv::SetDo_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // ESTUN_MSGS__SRV__DETAIL__SET_DO__TRAITS_HPP_
