// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from ensenso_camera_msgs:action/TelecentricProjection.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "ensenso_camera_msgs/action/detail/telecentric_projection__functions.h"
#include "ensenso_camera_msgs/action/detail/telecentric_projection__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace ensenso_camera_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void TelecentricProjection_Goal_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) ensenso_camera_msgs::action::TelecentricProjection_Goal(_init);
}

void TelecentricProjection_Goal_fini_function(void * message_memory)
{
  auto typed_message = static_cast<ensenso_camera_msgs::action::TelecentricProjection_Goal *>(message_memory);
  typed_message->~TelecentricProjection_Goal();
}

size_t size_function__TelecentricProjection_Goal__serials(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<std::string> *>(untyped_member);
  return member->size();
}

const void * get_const_function__TelecentricProjection_Goal__serials(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<std::string> *>(untyped_member);
  return &member[index];
}

void * get_function__TelecentricProjection_Goal__serials(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<std::string> *>(untyped_member);
  return &member[index];
}

void fetch_function__TelecentricProjection_Goal__serials(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const std::string *>(
    get_const_function__TelecentricProjection_Goal__serials(untyped_member, index));
  auto & value = *reinterpret_cast<std::string *>(untyped_value);
  value = item;
}

void assign_function__TelecentricProjection_Goal__serials(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<std::string *>(
    get_function__TelecentricProjection_Goal__serials(untyped_member, index));
  const auto & value = *reinterpret_cast<const std::string *>(untyped_value);
  item = value;
}

void resize_function__TelecentricProjection_Goal__serials(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<std::string> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember TelecentricProjection_Goal_message_member_array[12] = {
  {
    "frame",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_Goal, frame),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "view_pose",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<geometry_msgs::msg::Transform>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_Goal, view_pose),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "request_depth_image",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_Goal, request_depth_image),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "request_point_cloud",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_Goal, request_point_cloud),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "serials",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_Goal, serials),  // bytes offset in struct
    nullptr,  // default value
    size_function__TelecentricProjection_Goal__serials,  // size() function pointer
    get_const_function__TelecentricProjection_Goal__serials,  // get_const(index) function pointer
    get_function__TelecentricProjection_Goal__serials,  // get(index) function pointer
    fetch_function__TelecentricProjection_Goal__serials,  // fetch(index, &value) function pointer
    assign_function__TelecentricProjection_Goal__serials,  // assign(index, value) function pointer
    resize_function__TelecentricProjection_Goal__serials  // resize(index) function pointer
  },
  {
    "pixel_scale",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_Goal, pixel_scale),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "scaling",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_Goal, scaling),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "size_width",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_Goal, size_width),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "size_height",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_Goal, size_height),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "use_opengl",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_Goal, use_opengl),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "publish_results",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_Goal, publish_results),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "include_results_in_response",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_Goal, include_results_in_response),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers TelecentricProjection_Goal_message_members = {
  "ensenso_camera_msgs::action",  // message namespace
  "TelecentricProjection_Goal",  // message name
  12,  // number of fields
  sizeof(ensenso_camera_msgs::action::TelecentricProjection_Goal),
  false,  // has_any_key_member_
  TelecentricProjection_Goal_message_member_array,  // message members
  TelecentricProjection_Goal_init_function,  // function to initialize message memory (memory has to be allocated)
  TelecentricProjection_Goal_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t TelecentricProjection_Goal_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &TelecentricProjection_Goal_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__TelecentricProjection_Goal__get_type_hash,
  &ensenso_camera_msgs__action__TelecentricProjection_Goal__get_type_description,
  &ensenso_camera_msgs__action__TelecentricProjection_Goal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace ensenso_camera_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_Goal>()
{
  return &::ensenso_camera_msgs::action::rosidl_typesupport_introspection_cpp::TelecentricProjection_Goal_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, ensenso_camera_msgs, action, TelecentricProjection_Goal)() {
  return &::ensenso_camera_msgs::action::rosidl_typesupport_introspection_cpp::TelecentricProjection_Goal_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/telecentric_projection__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/telecentric_projection__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace ensenso_camera_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void TelecentricProjection_Result_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) ensenso_camera_msgs::action::TelecentricProjection_Result(_init);
}

void TelecentricProjection_Result_fini_function(void * message_memory)
{
  auto typed_message = static_cast<ensenso_camera_msgs::action::TelecentricProjection_Result *>(message_memory);
  typed_message->~TelecentricProjection_Result();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember TelecentricProjection_Result_message_member_array[3] = {
  {
    "projected_depth_map",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<sensor_msgs::msg::Image>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_Result, projected_depth_map),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "projected_point_cloud",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<sensor_msgs::msg::PointCloud2>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_Result, projected_point_cloud),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "error",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<ensenso_camera_msgs::msg::NxLibException>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_Result, error),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers TelecentricProjection_Result_message_members = {
  "ensenso_camera_msgs::action",  // message namespace
  "TelecentricProjection_Result",  // message name
  3,  // number of fields
  sizeof(ensenso_camera_msgs::action::TelecentricProjection_Result),
  false,  // has_any_key_member_
  TelecentricProjection_Result_message_member_array,  // message members
  TelecentricProjection_Result_init_function,  // function to initialize message memory (memory has to be allocated)
  TelecentricProjection_Result_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t TelecentricProjection_Result_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &TelecentricProjection_Result_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__TelecentricProjection_Result__get_type_hash,
  &ensenso_camera_msgs__action__TelecentricProjection_Result__get_type_description,
  &ensenso_camera_msgs__action__TelecentricProjection_Result__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace ensenso_camera_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_Result>()
{
  return &::ensenso_camera_msgs::action::rosidl_typesupport_introspection_cpp::TelecentricProjection_Result_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, ensenso_camera_msgs, action, TelecentricProjection_Result)() {
  return &::ensenso_camera_msgs::action::rosidl_typesupport_introspection_cpp::TelecentricProjection_Result_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/telecentric_projection__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/telecentric_projection__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace ensenso_camera_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void TelecentricProjection_Feedback_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) ensenso_camera_msgs::action::TelecentricProjection_Feedback(_init);
}

void TelecentricProjection_Feedback_fini_function(void * message_memory)
{
  auto typed_message = static_cast<ensenso_camera_msgs::action::TelecentricProjection_Feedback *>(message_memory);
  typed_message->~TelecentricProjection_Feedback();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember TelecentricProjection_Feedback_message_member_array[1] = {
  {
    "structure_needs_at_least_one_member",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_Feedback, structure_needs_at_least_one_member),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers TelecentricProjection_Feedback_message_members = {
  "ensenso_camera_msgs::action",  // message namespace
  "TelecentricProjection_Feedback",  // message name
  1,  // number of fields
  sizeof(ensenso_camera_msgs::action::TelecentricProjection_Feedback),
  false,  // has_any_key_member_
  TelecentricProjection_Feedback_message_member_array,  // message members
  TelecentricProjection_Feedback_init_function,  // function to initialize message memory (memory has to be allocated)
  TelecentricProjection_Feedback_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t TelecentricProjection_Feedback_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &TelecentricProjection_Feedback_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__TelecentricProjection_Feedback__get_type_hash,
  &ensenso_camera_msgs__action__TelecentricProjection_Feedback__get_type_description,
  &ensenso_camera_msgs__action__TelecentricProjection_Feedback__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace ensenso_camera_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_Feedback>()
{
  return &::ensenso_camera_msgs::action::rosidl_typesupport_introspection_cpp::TelecentricProjection_Feedback_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, ensenso_camera_msgs, action, TelecentricProjection_Feedback)() {
  return &::ensenso_camera_msgs::action::rosidl_typesupport_introspection_cpp::TelecentricProjection_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/telecentric_projection__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/telecentric_projection__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace ensenso_camera_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void TelecentricProjection_SendGoal_Request_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Request(_init);
}

void TelecentricProjection_SendGoal_Request_fini_function(void * message_memory)
{
  auto typed_message = static_cast<ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Request *>(message_memory);
  typed_message->~TelecentricProjection_SendGoal_Request();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember TelecentricProjection_SendGoal_Request_message_member_array[2] = {
  {
    "goal_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<unique_identifier_msgs::msg::UUID>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Request, goal_id),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "goal",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_Goal>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Request, goal),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers TelecentricProjection_SendGoal_Request_message_members = {
  "ensenso_camera_msgs::action",  // message namespace
  "TelecentricProjection_SendGoal_Request",  // message name
  2,  // number of fields
  sizeof(ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Request),
  false,  // has_any_key_member_
  TelecentricProjection_SendGoal_Request_message_member_array,  // message members
  TelecentricProjection_SendGoal_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  TelecentricProjection_SendGoal_Request_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t TelecentricProjection_SendGoal_Request_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &TelecentricProjection_SendGoal_Request_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Request__get_type_hash,
  &ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Request__get_type_description,
  &ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace ensenso_camera_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Request>()
{
  return &::ensenso_camera_msgs::action::rosidl_typesupport_introspection_cpp::TelecentricProjection_SendGoal_Request_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, ensenso_camera_msgs, action, TelecentricProjection_SendGoal_Request)() {
  return &::ensenso_camera_msgs::action::rosidl_typesupport_introspection_cpp::TelecentricProjection_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/telecentric_projection__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/telecentric_projection__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace ensenso_camera_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void TelecentricProjection_SendGoal_Response_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Response(_init);
}

void TelecentricProjection_SendGoal_Response_fini_function(void * message_memory)
{
  auto typed_message = static_cast<ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Response *>(message_memory);
  typed_message->~TelecentricProjection_SendGoal_Response();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember TelecentricProjection_SendGoal_Response_message_member_array[2] = {
  {
    "accepted",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Response, accepted),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "stamp",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<builtin_interfaces::msg::Time>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Response, stamp),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers TelecentricProjection_SendGoal_Response_message_members = {
  "ensenso_camera_msgs::action",  // message namespace
  "TelecentricProjection_SendGoal_Response",  // message name
  2,  // number of fields
  sizeof(ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Response),
  false,  // has_any_key_member_
  TelecentricProjection_SendGoal_Response_message_member_array,  // message members
  TelecentricProjection_SendGoal_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  TelecentricProjection_SendGoal_Response_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t TelecentricProjection_SendGoal_Response_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &TelecentricProjection_SendGoal_Response_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Response__get_type_hash,
  &ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Response__get_type_description,
  &ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace ensenso_camera_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Response>()
{
  return &::ensenso_camera_msgs::action::rosidl_typesupport_introspection_cpp::TelecentricProjection_SendGoal_Response_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, ensenso_camera_msgs, action, TelecentricProjection_SendGoal_Response)() {
  return &::ensenso_camera_msgs::action::rosidl_typesupport_introspection_cpp::TelecentricProjection_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/telecentric_projection__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/telecentric_projection__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace ensenso_camera_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void TelecentricProjection_SendGoal_Event_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Event(_init);
}

void TelecentricProjection_SendGoal_Event_fini_function(void * message_memory)
{
  auto typed_message = static_cast<ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Event *>(message_memory);
  typed_message->~TelecentricProjection_SendGoal_Event();
}

size_t size_function__TelecentricProjection_SendGoal_Event__request(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Request> *>(untyped_member);
  return member->size();
}

const void * get_const_function__TelecentricProjection_SendGoal_Event__request(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Request> *>(untyped_member);
  return &member[index];
}

void * get_function__TelecentricProjection_SendGoal_Event__request(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Request> *>(untyped_member);
  return &member[index];
}

void fetch_function__TelecentricProjection_SendGoal_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Request *>(
    get_const_function__TelecentricProjection_SendGoal_Event__request(untyped_member, index));
  auto & value = *reinterpret_cast<ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Request *>(untyped_value);
  value = item;
}

void assign_function__TelecentricProjection_SendGoal_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Request *>(
    get_function__TelecentricProjection_SendGoal_Event__request(untyped_member, index));
  const auto & value = *reinterpret_cast<const ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Request *>(untyped_value);
  item = value;
}

void resize_function__TelecentricProjection_SendGoal_Event__request(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Request> *>(untyped_member);
  member->resize(size);
}

size_t size_function__TelecentricProjection_SendGoal_Event__response(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Response> *>(untyped_member);
  return member->size();
}

const void * get_const_function__TelecentricProjection_SendGoal_Event__response(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Response> *>(untyped_member);
  return &member[index];
}

void * get_function__TelecentricProjection_SendGoal_Event__response(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Response> *>(untyped_member);
  return &member[index];
}

void fetch_function__TelecentricProjection_SendGoal_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Response *>(
    get_const_function__TelecentricProjection_SendGoal_Event__response(untyped_member, index));
  auto & value = *reinterpret_cast<ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Response *>(untyped_value);
  value = item;
}

void assign_function__TelecentricProjection_SendGoal_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Response *>(
    get_function__TelecentricProjection_SendGoal_Event__response(untyped_member, index));
  const auto & value = *reinterpret_cast<const ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Response *>(untyped_value);
  item = value;
}

void resize_function__TelecentricProjection_SendGoal_Event__response(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Response> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember TelecentricProjection_SendGoal_Event_message_member_array[3] = {
  {
    "info",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<service_msgs::msg::ServiceEventInfo>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Event, info),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "request",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Request>(),  // members of sub message
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Event, request),  // bytes offset in struct
    nullptr,  // default value
    size_function__TelecentricProjection_SendGoal_Event__request,  // size() function pointer
    get_const_function__TelecentricProjection_SendGoal_Event__request,  // get_const(index) function pointer
    get_function__TelecentricProjection_SendGoal_Event__request,  // get(index) function pointer
    fetch_function__TelecentricProjection_SendGoal_Event__request,  // fetch(index, &value) function pointer
    assign_function__TelecentricProjection_SendGoal_Event__request,  // assign(index, value) function pointer
    resize_function__TelecentricProjection_SendGoal_Event__request  // resize(index) function pointer
  },
  {
    "response",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Response>(),  // members of sub message
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Event, response),  // bytes offset in struct
    nullptr,  // default value
    size_function__TelecentricProjection_SendGoal_Event__response,  // size() function pointer
    get_const_function__TelecentricProjection_SendGoal_Event__response,  // get_const(index) function pointer
    get_function__TelecentricProjection_SendGoal_Event__response,  // get(index) function pointer
    fetch_function__TelecentricProjection_SendGoal_Event__response,  // fetch(index, &value) function pointer
    assign_function__TelecentricProjection_SendGoal_Event__response,  // assign(index, value) function pointer
    resize_function__TelecentricProjection_SendGoal_Event__response  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers TelecentricProjection_SendGoal_Event_message_members = {
  "ensenso_camera_msgs::action",  // message namespace
  "TelecentricProjection_SendGoal_Event",  // message name
  3,  // number of fields
  sizeof(ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Event),
  false,  // has_any_key_member_
  TelecentricProjection_SendGoal_Event_message_member_array,  // message members
  TelecentricProjection_SendGoal_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  TelecentricProjection_SendGoal_Event_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t TelecentricProjection_SendGoal_Event_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &TelecentricProjection_SendGoal_Event_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Event__get_type_hash,
  &ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Event__get_type_description,
  &ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace ensenso_camera_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Event>()
{
  return &::ensenso_camera_msgs::action::rosidl_typesupport_introspection_cpp::TelecentricProjection_SendGoal_Event_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, ensenso_camera_msgs, action, TelecentricProjection_SendGoal_Event)() {
  return &::ensenso_camera_msgs::action::rosidl_typesupport_introspection_cpp::TelecentricProjection_SendGoal_Event_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/telecentric_projection__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/telecentric_projection__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/service_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/service_type_support_decl.hpp"

namespace ensenso_camera_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

// this is intentionally not const to allow initialization later to prevent an initialization race
static ::rosidl_typesupport_introspection_cpp::ServiceMembers TelecentricProjection_SendGoal_service_members = {
  "ensenso_camera_msgs::action",  // service namespace
  "TelecentricProjection_SendGoal",  // service name
  // the following fields are initialized below on first access
  // see get_service_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_SendGoal>()
  nullptr,  // request message
  nullptr,  // response message
  nullptr,  // event message
};

static const rosidl_service_type_support_t TelecentricProjection_SendGoal_service_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &TelecentricProjection_SendGoal_service_members,
  get_service_typesupport_handle_function,
  ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Request>(),
  ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Response>(),
  ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<ensenso_camera_msgs::action::TelecentricProjection_SendGoal>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<ensenso_camera_msgs::action::TelecentricProjection_SendGoal>,
  &ensenso_camera_msgs__action__TelecentricProjection_SendGoal__get_type_hash,
  &ensenso_camera_msgs__action__TelecentricProjection_SendGoal__get_type_description,
  &ensenso_camera_msgs__action__TelecentricProjection_SendGoal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace ensenso_camera_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_SendGoal>()
{
  // get a handle to the value to be returned
  auto service_type_support =
    &::ensenso_camera_msgs::action::rosidl_typesupport_introspection_cpp::TelecentricProjection_SendGoal_service_type_support_handle;
  // get a non-const and properly typed version of the data void *
  auto service_members = const_cast<::rosidl_typesupport_introspection_cpp::ServiceMembers *>(
    static_cast<const ::rosidl_typesupport_introspection_cpp::ServiceMembers *>(
      service_type_support->data));
  // make sure all of the service_members are initialized
  // if they are not, initialize them
  if (
    service_members->request_members_ == nullptr ||
    service_members->response_members_ == nullptr ||
    service_members->event_members_ == nullptr)
  {
    // initialize the request_members_ with the static function from the external library
    service_members->request_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Request
      >()->data
      );
    // initialize the response_members_ with the static function from the external library
    service_members->response_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Response
      >()->data
      );
    // initialize the event_members_ with the static function from the external library
    service_members->event_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::ensenso_camera_msgs::action::TelecentricProjection_SendGoal_Event
      >()->data
      );
  }
  // finally return the properly initialized service_type_support handle
  return service_type_support;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, ensenso_camera_msgs, action, TelecentricProjection_SendGoal)() {
  return ::rosidl_typesupport_introspection_cpp::get_service_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_SendGoal>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/telecentric_projection__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/telecentric_projection__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace ensenso_camera_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void TelecentricProjection_GetResult_Request_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) ensenso_camera_msgs::action::TelecentricProjection_GetResult_Request(_init);
}

void TelecentricProjection_GetResult_Request_fini_function(void * message_memory)
{
  auto typed_message = static_cast<ensenso_camera_msgs::action::TelecentricProjection_GetResult_Request *>(message_memory);
  typed_message->~TelecentricProjection_GetResult_Request();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember TelecentricProjection_GetResult_Request_message_member_array[1] = {
  {
    "goal_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<unique_identifier_msgs::msg::UUID>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_GetResult_Request, goal_id),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers TelecentricProjection_GetResult_Request_message_members = {
  "ensenso_camera_msgs::action",  // message namespace
  "TelecentricProjection_GetResult_Request",  // message name
  1,  // number of fields
  sizeof(ensenso_camera_msgs::action::TelecentricProjection_GetResult_Request),
  false,  // has_any_key_member_
  TelecentricProjection_GetResult_Request_message_member_array,  // message members
  TelecentricProjection_GetResult_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  TelecentricProjection_GetResult_Request_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t TelecentricProjection_GetResult_Request_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &TelecentricProjection_GetResult_Request_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__TelecentricProjection_GetResult_Request__get_type_hash,
  &ensenso_camera_msgs__action__TelecentricProjection_GetResult_Request__get_type_description,
  &ensenso_camera_msgs__action__TelecentricProjection_GetResult_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace ensenso_camera_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_GetResult_Request>()
{
  return &::ensenso_camera_msgs::action::rosidl_typesupport_introspection_cpp::TelecentricProjection_GetResult_Request_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, ensenso_camera_msgs, action, TelecentricProjection_GetResult_Request)() {
  return &::ensenso_camera_msgs::action::rosidl_typesupport_introspection_cpp::TelecentricProjection_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/telecentric_projection__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/telecentric_projection__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace ensenso_camera_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void TelecentricProjection_GetResult_Response_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) ensenso_camera_msgs::action::TelecentricProjection_GetResult_Response(_init);
}

void TelecentricProjection_GetResult_Response_fini_function(void * message_memory)
{
  auto typed_message = static_cast<ensenso_camera_msgs::action::TelecentricProjection_GetResult_Response *>(message_memory);
  typed_message->~TelecentricProjection_GetResult_Response();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember TelecentricProjection_GetResult_Response_message_member_array[2] = {
  {
    "status",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_GetResult_Response, status),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "result",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_Result>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_GetResult_Response, result),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers TelecentricProjection_GetResult_Response_message_members = {
  "ensenso_camera_msgs::action",  // message namespace
  "TelecentricProjection_GetResult_Response",  // message name
  2,  // number of fields
  sizeof(ensenso_camera_msgs::action::TelecentricProjection_GetResult_Response),
  false,  // has_any_key_member_
  TelecentricProjection_GetResult_Response_message_member_array,  // message members
  TelecentricProjection_GetResult_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  TelecentricProjection_GetResult_Response_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t TelecentricProjection_GetResult_Response_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &TelecentricProjection_GetResult_Response_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__TelecentricProjection_GetResult_Response__get_type_hash,
  &ensenso_camera_msgs__action__TelecentricProjection_GetResult_Response__get_type_description,
  &ensenso_camera_msgs__action__TelecentricProjection_GetResult_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace ensenso_camera_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_GetResult_Response>()
{
  return &::ensenso_camera_msgs::action::rosidl_typesupport_introspection_cpp::TelecentricProjection_GetResult_Response_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, ensenso_camera_msgs, action, TelecentricProjection_GetResult_Response)() {
  return &::ensenso_camera_msgs::action::rosidl_typesupport_introspection_cpp::TelecentricProjection_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/telecentric_projection__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/telecentric_projection__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace ensenso_camera_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void TelecentricProjection_GetResult_Event_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) ensenso_camera_msgs::action::TelecentricProjection_GetResult_Event(_init);
}

void TelecentricProjection_GetResult_Event_fini_function(void * message_memory)
{
  auto typed_message = static_cast<ensenso_camera_msgs::action::TelecentricProjection_GetResult_Event *>(message_memory);
  typed_message->~TelecentricProjection_GetResult_Event();
}

size_t size_function__TelecentricProjection_GetResult_Event__request(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<ensenso_camera_msgs::action::TelecentricProjection_GetResult_Request> *>(untyped_member);
  return member->size();
}

const void * get_const_function__TelecentricProjection_GetResult_Event__request(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<ensenso_camera_msgs::action::TelecentricProjection_GetResult_Request> *>(untyped_member);
  return &member[index];
}

void * get_function__TelecentricProjection_GetResult_Event__request(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<ensenso_camera_msgs::action::TelecentricProjection_GetResult_Request> *>(untyped_member);
  return &member[index];
}

void fetch_function__TelecentricProjection_GetResult_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const ensenso_camera_msgs::action::TelecentricProjection_GetResult_Request *>(
    get_const_function__TelecentricProjection_GetResult_Event__request(untyped_member, index));
  auto & value = *reinterpret_cast<ensenso_camera_msgs::action::TelecentricProjection_GetResult_Request *>(untyped_value);
  value = item;
}

void assign_function__TelecentricProjection_GetResult_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<ensenso_camera_msgs::action::TelecentricProjection_GetResult_Request *>(
    get_function__TelecentricProjection_GetResult_Event__request(untyped_member, index));
  const auto & value = *reinterpret_cast<const ensenso_camera_msgs::action::TelecentricProjection_GetResult_Request *>(untyped_value);
  item = value;
}

void resize_function__TelecentricProjection_GetResult_Event__request(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<ensenso_camera_msgs::action::TelecentricProjection_GetResult_Request> *>(untyped_member);
  member->resize(size);
}

size_t size_function__TelecentricProjection_GetResult_Event__response(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<ensenso_camera_msgs::action::TelecentricProjection_GetResult_Response> *>(untyped_member);
  return member->size();
}

const void * get_const_function__TelecentricProjection_GetResult_Event__response(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<ensenso_camera_msgs::action::TelecentricProjection_GetResult_Response> *>(untyped_member);
  return &member[index];
}

void * get_function__TelecentricProjection_GetResult_Event__response(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<ensenso_camera_msgs::action::TelecentricProjection_GetResult_Response> *>(untyped_member);
  return &member[index];
}

void fetch_function__TelecentricProjection_GetResult_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const ensenso_camera_msgs::action::TelecentricProjection_GetResult_Response *>(
    get_const_function__TelecentricProjection_GetResult_Event__response(untyped_member, index));
  auto & value = *reinterpret_cast<ensenso_camera_msgs::action::TelecentricProjection_GetResult_Response *>(untyped_value);
  value = item;
}

void assign_function__TelecentricProjection_GetResult_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<ensenso_camera_msgs::action::TelecentricProjection_GetResult_Response *>(
    get_function__TelecentricProjection_GetResult_Event__response(untyped_member, index));
  const auto & value = *reinterpret_cast<const ensenso_camera_msgs::action::TelecentricProjection_GetResult_Response *>(untyped_value);
  item = value;
}

void resize_function__TelecentricProjection_GetResult_Event__response(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<ensenso_camera_msgs::action::TelecentricProjection_GetResult_Response> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember TelecentricProjection_GetResult_Event_message_member_array[3] = {
  {
    "info",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<service_msgs::msg::ServiceEventInfo>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_GetResult_Event, info),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "request",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_GetResult_Request>(),  // members of sub message
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_GetResult_Event, request),  // bytes offset in struct
    nullptr,  // default value
    size_function__TelecentricProjection_GetResult_Event__request,  // size() function pointer
    get_const_function__TelecentricProjection_GetResult_Event__request,  // get_const(index) function pointer
    get_function__TelecentricProjection_GetResult_Event__request,  // get(index) function pointer
    fetch_function__TelecentricProjection_GetResult_Event__request,  // fetch(index, &value) function pointer
    assign_function__TelecentricProjection_GetResult_Event__request,  // assign(index, value) function pointer
    resize_function__TelecentricProjection_GetResult_Event__request  // resize(index) function pointer
  },
  {
    "response",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_GetResult_Response>(),  // members of sub message
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_GetResult_Event, response),  // bytes offset in struct
    nullptr,  // default value
    size_function__TelecentricProjection_GetResult_Event__response,  // size() function pointer
    get_const_function__TelecentricProjection_GetResult_Event__response,  // get_const(index) function pointer
    get_function__TelecentricProjection_GetResult_Event__response,  // get(index) function pointer
    fetch_function__TelecentricProjection_GetResult_Event__response,  // fetch(index, &value) function pointer
    assign_function__TelecentricProjection_GetResult_Event__response,  // assign(index, value) function pointer
    resize_function__TelecentricProjection_GetResult_Event__response  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers TelecentricProjection_GetResult_Event_message_members = {
  "ensenso_camera_msgs::action",  // message namespace
  "TelecentricProjection_GetResult_Event",  // message name
  3,  // number of fields
  sizeof(ensenso_camera_msgs::action::TelecentricProjection_GetResult_Event),
  false,  // has_any_key_member_
  TelecentricProjection_GetResult_Event_message_member_array,  // message members
  TelecentricProjection_GetResult_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  TelecentricProjection_GetResult_Event_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t TelecentricProjection_GetResult_Event_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &TelecentricProjection_GetResult_Event_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__TelecentricProjection_GetResult_Event__get_type_hash,
  &ensenso_camera_msgs__action__TelecentricProjection_GetResult_Event__get_type_description,
  &ensenso_camera_msgs__action__TelecentricProjection_GetResult_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace ensenso_camera_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_GetResult_Event>()
{
  return &::ensenso_camera_msgs::action::rosidl_typesupport_introspection_cpp::TelecentricProjection_GetResult_Event_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, ensenso_camera_msgs, action, TelecentricProjection_GetResult_Event)() {
  return &::ensenso_camera_msgs::action::rosidl_typesupport_introspection_cpp::TelecentricProjection_GetResult_Event_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/telecentric_projection__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/telecentric_projection__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/service_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/service_type_support_decl.hpp"

namespace ensenso_camera_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

// this is intentionally not const to allow initialization later to prevent an initialization race
static ::rosidl_typesupport_introspection_cpp::ServiceMembers TelecentricProjection_GetResult_service_members = {
  "ensenso_camera_msgs::action",  // service namespace
  "TelecentricProjection_GetResult",  // service name
  // the following fields are initialized below on first access
  // see get_service_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_GetResult>()
  nullptr,  // request message
  nullptr,  // response message
  nullptr,  // event message
};

static const rosidl_service_type_support_t TelecentricProjection_GetResult_service_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &TelecentricProjection_GetResult_service_members,
  get_service_typesupport_handle_function,
  ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_GetResult_Request>(),
  ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_GetResult_Response>(),
  ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_GetResult_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<ensenso_camera_msgs::action::TelecentricProjection_GetResult>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<ensenso_camera_msgs::action::TelecentricProjection_GetResult>,
  &ensenso_camera_msgs__action__TelecentricProjection_GetResult__get_type_hash,
  &ensenso_camera_msgs__action__TelecentricProjection_GetResult__get_type_description,
  &ensenso_camera_msgs__action__TelecentricProjection_GetResult__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace ensenso_camera_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_GetResult>()
{
  // get a handle to the value to be returned
  auto service_type_support =
    &::ensenso_camera_msgs::action::rosidl_typesupport_introspection_cpp::TelecentricProjection_GetResult_service_type_support_handle;
  // get a non-const and properly typed version of the data void *
  auto service_members = const_cast<::rosidl_typesupport_introspection_cpp::ServiceMembers *>(
    static_cast<const ::rosidl_typesupport_introspection_cpp::ServiceMembers *>(
      service_type_support->data));
  // make sure all of the service_members are initialized
  // if they are not, initialize them
  if (
    service_members->request_members_ == nullptr ||
    service_members->response_members_ == nullptr ||
    service_members->event_members_ == nullptr)
  {
    // initialize the request_members_ with the static function from the external library
    service_members->request_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::ensenso_camera_msgs::action::TelecentricProjection_GetResult_Request
      >()->data
      );
    // initialize the response_members_ with the static function from the external library
    service_members->response_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::ensenso_camera_msgs::action::TelecentricProjection_GetResult_Response
      >()->data
      );
    // initialize the event_members_ with the static function from the external library
    service_members->event_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::ensenso_camera_msgs::action::TelecentricProjection_GetResult_Event
      >()->data
      );
  }
  // finally return the properly initialized service_type_support handle
  return service_type_support;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, ensenso_camera_msgs, action, TelecentricProjection_GetResult)() {
  return ::rosidl_typesupport_introspection_cpp::get_service_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_GetResult>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/telecentric_projection__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/telecentric_projection__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace ensenso_camera_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void TelecentricProjection_FeedbackMessage_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) ensenso_camera_msgs::action::TelecentricProjection_FeedbackMessage(_init);
}

void TelecentricProjection_FeedbackMessage_fini_function(void * message_memory)
{
  auto typed_message = static_cast<ensenso_camera_msgs::action::TelecentricProjection_FeedbackMessage *>(message_memory);
  typed_message->~TelecentricProjection_FeedbackMessage();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember TelecentricProjection_FeedbackMessage_message_member_array[2] = {
  {
    "goal_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<unique_identifier_msgs::msg::UUID>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_FeedbackMessage, goal_id),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "feedback",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_Feedback>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::action::TelecentricProjection_FeedbackMessage, feedback),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers TelecentricProjection_FeedbackMessage_message_members = {
  "ensenso_camera_msgs::action",  // message namespace
  "TelecentricProjection_FeedbackMessage",  // message name
  2,  // number of fields
  sizeof(ensenso_camera_msgs::action::TelecentricProjection_FeedbackMessage),
  false,  // has_any_key_member_
  TelecentricProjection_FeedbackMessage_message_member_array,  // message members
  TelecentricProjection_FeedbackMessage_init_function,  // function to initialize message memory (memory has to be allocated)
  TelecentricProjection_FeedbackMessage_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t TelecentricProjection_FeedbackMessage_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &TelecentricProjection_FeedbackMessage_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__TelecentricProjection_FeedbackMessage__get_type_hash,
  &ensenso_camera_msgs__action__TelecentricProjection_FeedbackMessage__get_type_description,
  &ensenso_camera_msgs__action__TelecentricProjection_FeedbackMessage__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace ensenso_camera_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<ensenso_camera_msgs::action::TelecentricProjection_FeedbackMessage>()
{
  return &::ensenso_camera_msgs::action::rosidl_typesupport_introspection_cpp::TelecentricProjection_FeedbackMessage_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, ensenso_camera_msgs, action, TelecentricProjection_FeedbackMessage)() {
  return &::ensenso_camera_msgs::action::rosidl_typesupport_introspection_cpp::TelecentricProjection_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
