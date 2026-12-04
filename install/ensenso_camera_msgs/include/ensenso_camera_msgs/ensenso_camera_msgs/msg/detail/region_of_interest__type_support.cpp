// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from ensenso_camera_msgs:msg/RegionOfInterest.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "ensenso_camera_msgs/msg/detail/region_of_interest__functions.h"
#include "ensenso_camera_msgs/msg/detail/region_of_interest__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace ensenso_camera_msgs
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void RegionOfInterest_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) ensenso_camera_msgs::msg::RegionOfInterest(_init);
}

void RegionOfInterest_fini_function(void * message_memory)
{
  auto typed_message = static_cast<ensenso_camera_msgs::msg::RegionOfInterest *>(message_memory);
  typed_message->~RegionOfInterest();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember RegionOfInterest_message_member_array[2] = {
  {
    "lower",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<geometry_msgs::msg::Point32>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::msg::RegionOfInterest, lower),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "upper",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<geometry_msgs::msg::Point32>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::msg::RegionOfInterest, upper),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers RegionOfInterest_message_members = {
  "ensenso_camera_msgs::msg",  // message namespace
  "RegionOfInterest",  // message name
  2,  // number of fields
  sizeof(ensenso_camera_msgs::msg::RegionOfInterest),
  false,  // has_any_key_member_
  RegionOfInterest_message_member_array,  // message members
  RegionOfInterest_init_function,  // function to initialize message memory (memory has to be allocated)
  RegionOfInterest_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t RegionOfInterest_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &RegionOfInterest_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__msg__RegionOfInterest__get_type_hash,
  &ensenso_camera_msgs__msg__RegionOfInterest__get_type_description,
  &ensenso_camera_msgs__msg__RegionOfInterest__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace ensenso_camera_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<ensenso_camera_msgs::msg::RegionOfInterest>()
{
  return &::ensenso_camera_msgs::msg::rosidl_typesupport_introspection_cpp::RegionOfInterest_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, ensenso_camera_msgs, msg, RegionOfInterest)() {
  return &::ensenso_camera_msgs::msg::rosidl_typesupport_introspection_cpp::RegionOfInterest_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
