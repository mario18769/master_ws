// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from ensenso_camera_msgs:msg/StereoCalibrationPattern.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "ensenso_camera_msgs/msg/detail/stereo_calibration_pattern__functions.h"
#include "ensenso_camera_msgs/msg/detail/stereo_calibration_pattern__struct.hpp"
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

void StereoCalibrationPattern_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) ensenso_camera_msgs::msg::StereoCalibrationPattern(_init);
}

void StereoCalibrationPattern_fini_function(void * message_memory)
{
  auto typed_message = static_cast<ensenso_camera_msgs::msg::StereoCalibrationPattern *>(message_memory);
  typed_message->~StereoCalibrationPattern();
}

size_t size_function__StereoCalibrationPattern__left_points(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<ensenso_camera_msgs::msg::ImagePoint> *>(untyped_member);
  return member->size();
}

const void * get_const_function__StereoCalibrationPattern__left_points(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<ensenso_camera_msgs::msg::ImagePoint> *>(untyped_member);
  return &member[index];
}

void * get_function__StereoCalibrationPattern__left_points(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<ensenso_camera_msgs::msg::ImagePoint> *>(untyped_member);
  return &member[index];
}

void fetch_function__StereoCalibrationPattern__left_points(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const ensenso_camera_msgs::msg::ImagePoint *>(
    get_const_function__StereoCalibrationPattern__left_points(untyped_member, index));
  auto & value = *reinterpret_cast<ensenso_camera_msgs::msg::ImagePoint *>(untyped_value);
  value = item;
}

void assign_function__StereoCalibrationPattern__left_points(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<ensenso_camera_msgs::msg::ImagePoint *>(
    get_function__StereoCalibrationPattern__left_points(untyped_member, index));
  const auto & value = *reinterpret_cast<const ensenso_camera_msgs::msg::ImagePoint *>(untyped_value);
  item = value;
}

void resize_function__StereoCalibrationPattern__left_points(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<ensenso_camera_msgs::msg::ImagePoint> *>(untyped_member);
  member->resize(size);
}

size_t size_function__StereoCalibrationPattern__right_points(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<ensenso_camera_msgs::msg::ImagePoint> *>(untyped_member);
  return member->size();
}

const void * get_const_function__StereoCalibrationPattern__right_points(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<ensenso_camera_msgs::msg::ImagePoint> *>(untyped_member);
  return &member[index];
}

void * get_function__StereoCalibrationPattern__right_points(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<ensenso_camera_msgs::msg::ImagePoint> *>(untyped_member);
  return &member[index];
}

void fetch_function__StereoCalibrationPattern__right_points(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const ensenso_camera_msgs::msg::ImagePoint *>(
    get_const_function__StereoCalibrationPattern__right_points(untyped_member, index));
  auto & value = *reinterpret_cast<ensenso_camera_msgs::msg::ImagePoint *>(untyped_value);
  value = item;
}

void assign_function__StereoCalibrationPattern__right_points(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<ensenso_camera_msgs::msg::ImagePoint *>(
    get_function__StereoCalibrationPattern__right_points(untyped_member, index));
  const auto & value = *reinterpret_cast<const ensenso_camera_msgs::msg::ImagePoint *>(untyped_value);
  item = value;
}

void resize_function__StereoCalibrationPattern__right_points(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<ensenso_camera_msgs::msg::ImagePoint> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember StereoCalibrationPattern_message_member_array[6] = {
  {
    "thickness",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::msg::StereoCalibrationPattern, thickness),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "grid_spacing",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::msg::StereoCalibrationPattern, grid_spacing),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "grid_size_x",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::msg::StereoCalibrationPattern, grid_size_x),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "grid_size_y",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::msg::StereoCalibrationPattern, grid_size_y),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "left_points",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<ensenso_camera_msgs::msg::ImagePoint>(),  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::msg::StereoCalibrationPattern, left_points),  // bytes offset in struct
    nullptr,  // default value
    size_function__StereoCalibrationPattern__left_points,  // size() function pointer
    get_const_function__StereoCalibrationPattern__left_points,  // get_const(index) function pointer
    get_function__StereoCalibrationPattern__left_points,  // get(index) function pointer
    fetch_function__StereoCalibrationPattern__left_points,  // fetch(index, &value) function pointer
    assign_function__StereoCalibrationPattern__left_points,  // assign(index, value) function pointer
    resize_function__StereoCalibrationPattern__left_points  // resize(index) function pointer
  },
  {
    "right_points",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<ensenso_camera_msgs::msg::ImagePoint>(),  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs::msg::StereoCalibrationPattern, right_points),  // bytes offset in struct
    nullptr,  // default value
    size_function__StereoCalibrationPattern__right_points,  // size() function pointer
    get_const_function__StereoCalibrationPattern__right_points,  // get_const(index) function pointer
    get_function__StereoCalibrationPattern__right_points,  // get(index) function pointer
    fetch_function__StereoCalibrationPattern__right_points,  // fetch(index, &value) function pointer
    assign_function__StereoCalibrationPattern__right_points,  // assign(index, value) function pointer
    resize_function__StereoCalibrationPattern__right_points  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers StereoCalibrationPattern_message_members = {
  "ensenso_camera_msgs::msg",  // message namespace
  "StereoCalibrationPattern",  // message name
  6,  // number of fields
  sizeof(ensenso_camera_msgs::msg::StereoCalibrationPattern),
  false,  // has_any_key_member_
  StereoCalibrationPattern_message_member_array,  // message members
  StereoCalibrationPattern_init_function,  // function to initialize message memory (memory has to be allocated)
  StereoCalibrationPattern_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t StereoCalibrationPattern_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &StereoCalibrationPattern_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__msg__StereoCalibrationPattern__get_type_hash,
  &ensenso_camera_msgs__msg__StereoCalibrationPattern__get_type_description,
  &ensenso_camera_msgs__msg__StereoCalibrationPattern__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace ensenso_camera_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<ensenso_camera_msgs::msg::StereoCalibrationPattern>()
{
  return &::ensenso_camera_msgs::msg::rosidl_typesupport_introspection_cpp::StereoCalibrationPattern_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, ensenso_camera_msgs, msg, StereoCalibrationPattern)() {
  return &::ensenso_camera_msgs::msg::rosidl_typesupport_introspection_cpp::StereoCalibrationPattern_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
