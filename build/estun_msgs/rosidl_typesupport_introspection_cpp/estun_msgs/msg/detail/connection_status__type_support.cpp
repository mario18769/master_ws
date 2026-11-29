// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from estun_msgs:msg/ConnectionStatus.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "estun_msgs/msg/detail/connection_status__functions.h"
#include "estun_msgs/msg/detail/connection_status__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace estun_msgs
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void ConnectionStatus_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) estun_msgs::msg::ConnectionStatus(_init);
}

void ConnectionStatus_fini_function(void * message_memory)
{
  auto typed_message = static_cast<estun_msgs::msg::ConnectionStatus *>(message_memory);
  typed_message->~ConnectionStatus();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember ConnectionStatus_message_member_array[4] = {
  {
    "stamp",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<builtin_interfaces::msg::Time>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(estun_msgs::msg::ConnectionStatus, stamp),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "connected",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(estun_msgs::msg::ConnectionStatus, connected),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "robot_ip",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(estun_msgs::msg::ConnectionStatus, robot_ip),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "detail",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(estun_msgs::msg::ConnectionStatus, detail),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers ConnectionStatus_message_members = {
  "estun_msgs::msg",  // message namespace
  "ConnectionStatus",  // message name
  4,  // number of fields
  sizeof(estun_msgs::msg::ConnectionStatus),
  false,  // has_any_key_member_
  ConnectionStatus_message_member_array,  // message members
  ConnectionStatus_init_function,  // function to initialize message memory (memory has to be allocated)
  ConnectionStatus_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t ConnectionStatus_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &ConnectionStatus_message_members,
  get_message_typesupport_handle_function,
  &estun_msgs__msg__ConnectionStatus__get_type_hash,
  &estun_msgs__msg__ConnectionStatus__get_type_description,
  &estun_msgs__msg__ConnectionStatus__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace estun_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<estun_msgs::msg::ConnectionStatus>()
{
  return &::estun_msgs::msg::rosidl_typesupport_introspection_cpp::ConnectionStatus_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, estun_msgs, msg, ConnectionStatus)() {
  return &::estun_msgs::msg::rosidl_typesupport_introspection_cpp::ConnectionStatus_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
