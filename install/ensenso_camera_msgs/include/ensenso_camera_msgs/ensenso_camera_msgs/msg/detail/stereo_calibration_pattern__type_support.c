// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from ensenso_camera_msgs:msg/StereoCalibrationPattern.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "ensenso_camera_msgs/msg/detail/stereo_calibration_pattern__rosidl_typesupport_introspection_c.h"
#include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "ensenso_camera_msgs/msg/detail/stereo_calibration_pattern__functions.h"
#include "ensenso_camera_msgs/msg/detail/stereo_calibration_pattern__struct.h"


// Include directives for member types
// Member `left_points`
// Member `right_points`
#include "ensenso_camera_msgs/msg/image_point.h"
// Member `left_points`
// Member `right_points`
#include "ensenso_camera_msgs/msg/detail/image_point__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__StereoCalibrationPattern_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ensenso_camera_msgs__msg__StereoCalibrationPattern__init(message_memory);
}

void ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__StereoCalibrationPattern_fini_function(void * message_memory)
{
  ensenso_camera_msgs__msg__StereoCalibrationPattern__fini(message_memory);
}

size_t ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__size_function__StereoCalibrationPattern__left_points(
  const void * untyped_member)
{
  const ensenso_camera_msgs__msg__ImagePoint__Sequence * member =
    (const ensenso_camera_msgs__msg__ImagePoint__Sequence *)(untyped_member);
  return member->size;
}

const void * ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__get_const_function__StereoCalibrationPattern__left_points(
  const void * untyped_member, size_t index)
{
  const ensenso_camera_msgs__msg__ImagePoint__Sequence * member =
    (const ensenso_camera_msgs__msg__ImagePoint__Sequence *)(untyped_member);
  return &member->data[index];
}

void * ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__get_function__StereoCalibrationPattern__left_points(
  void * untyped_member, size_t index)
{
  ensenso_camera_msgs__msg__ImagePoint__Sequence * member =
    (ensenso_camera_msgs__msg__ImagePoint__Sequence *)(untyped_member);
  return &member->data[index];
}

void ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__fetch_function__StereoCalibrationPattern__left_points(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const ensenso_camera_msgs__msg__ImagePoint * item =
    ((const ensenso_camera_msgs__msg__ImagePoint *)
    ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__get_const_function__StereoCalibrationPattern__left_points(untyped_member, index));
  ensenso_camera_msgs__msg__ImagePoint * value =
    (ensenso_camera_msgs__msg__ImagePoint *)(untyped_value);
  *value = *item;
}

void ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__assign_function__StereoCalibrationPattern__left_points(
  void * untyped_member, size_t index, const void * untyped_value)
{
  ensenso_camera_msgs__msg__ImagePoint * item =
    ((ensenso_camera_msgs__msg__ImagePoint *)
    ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__get_function__StereoCalibrationPattern__left_points(untyped_member, index));
  const ensenso_camera_msgs__msg__ImagePoint * value =
    (const ensenso_camera_msgs__msg__ImagePoint *)(untyped_value);
  *item = *value;
}

bool ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__resize_function__StereoCalibrationPattern__left_points(
  void * untyped_member, size_t size)
{
  ensenso_camera_msgs__msg__ImagePoint__Sequence * member =
    (ensenso_camera_msgs__msg__ImagePoint__Sequence *)(untyped_member);
  ensenso_camera_msgs__msg__ImagePoint__Sequence__fini(member);
  return ensenso_camera_msgs__msg__ImagePoint__Sequence__init(member, size);
}

size_t ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__size_function__StereoCalibrationPattern__right_points(
  const void * untyped_member)
{
  const ensenso_camera_msgs__msg__ImagePoint__Sequence * member =
    (const ensenso_camera_msgs__msg__ImagePoint__Sequence *)(untyped_member);
  return member->size;
}

const void * ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__get_const_function__StereoCalibrationPattern__right_points(
  const void * untyped_member, size_t index)
{
  const ensenso_camera_msgs__msg__ImagePoint__Sequence * member =
    (const ensenso_camera_msgs__msg__ImagePoint__Sequence *)(untyped_member);
  return &member->data[index];
}

void * ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__get_function__StereoCalibrationPattern__right_points(
  void * untyped_member, size_t index)
{
  ensenso_camera_msgs__msg__ImagePoint__Sequence * member =
    (ensenso_camera_msgs__msg__ImagePoint__Sequence *)(untyped_member);
  return &member->data[index];
}

void ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__fetch_function__StereoCalibrationPattern__right_points(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const ensenso_camera_msgs__msg__ImagePoint * item =
    ((const ensenso_camera_msgs__msg__ImagePoint *)
    ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__get_const_function__StereoCalibrationPattern__right_points(untyped_member, index));
  ensenso_camera_msgs__msg__ImagePoint * value =
    (ensenso_camera_msgs__msg__ImagePoint *)(untyped_value);
  *value = *item;
}

void ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__assign_function__StereoCalibrationPattern__right_points(
  void * untyped_member, size_t index, const void * untyped_value)
{
  ensenso_camera_msgs__msg__ImagePoint * item =
    ((ensenso_camera_msgs__msg__ImagePoint *)
    ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__get_function__StereoCalibrationPattern__right_points(untyped_member, index));
  const ensenso_camera_msgs__msg__ImagePoint * value =
    (const ensenso_camera_msgs__msg__ImagePoint *)(untyped_value);
  *item = *value;
}

bool ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__resize_function__StereoCalibrationPattern__right_points(
  void * untyped_member, size_t size)
{
  ensenso_camera_msgs__msg__ImagePoint__Sequence * member =
    (ensenso_camera_msgs__msg__ImagePoint__Sequence *)(untyped_member);
  ensenso_camera_msgs__msg__ImagePoint__Sequence__fini(member);
  return ensenso_camera_msgs__msg__ImagePoint__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__StereoCalibrationPattern_message_member_array[6] = {
  {
    "thickness",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__msg__StereoCalibrationPattern, thickness),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "grid_spacing",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__msg__StereoCalibrationPattern, grid_spacing),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "grid_size_x",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__msg__StereoCalibrationPattern, grid_size_x),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "grid_size_y",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__msg__StereoCalibrationPattern, grid_size_y),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "left_points",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__msg__StereoCalibrationPattern, left_points),  // bytes offset in struct
    NULL,  // default value
    ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__size_function__StereoCalibrationPattern__left_points,  // size() function pointer
    ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__get_const_function__StereoCalibrationPattern__left_points,  // get_const(index) function pointer
    ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__get_function__StereoCalibrationPattern__left_points,  // get(index) function pointer
    ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__fetch_function__StereoCalibrationPattern__left_points,  // fetch(index, &value) function pointer
    ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__assign_function__StereoCalibrationPattern__left_points,  // assign(index, value) function pointer
    ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__resize_function__StereoCalibrationPattern__left_points  // resize(index) function pointer
  },
  {
    "right_points",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__msg__StereoCalibrationPattern, right_points),  // bytes offset in struct
    NULL,  // default value
    ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__size_function__StereoCalibrationPattern__right_points,  // size() function pointer
    ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__get_const_function__StereoCalibrationPattern__right_points,  // get_const(index) function pointer
    ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__get_function__StereoCalibrationPattern__right_points,  // get(index) function pointer
    ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__fetch_function__StereoCalibrationPattern__right_points,  // fetch(index, &value) function pointer
    ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__assign_function__StereoCalibrationPattern__right_points,  // assign(index, value) function pointer
    ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__resize_function__StereoCalibrationPattern__right_points  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__StereoCalibrationPattern_message_members = {
  "ensenso_camera_msgs__msg",  // message namespace
  "StereoCalibrationPattern",  // message name
  6,  // number of fields
  sizeof(ensenso_camera_msgs__msg__StereoCalibrationPattern),
  false,  // has_any_key_member_
  ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__StereoCalibrationPattern_message_member_array,  // message members
  ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__StereoCalibrationPattern_init_function,  // function to initialize message memory (memory has to be allocated)
  ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__StereoCalibrationPattern_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__StereoCalibrationPattern_message_type_support_handle = {
  0,
  &ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__StereoCalibrationPattern_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__msg__StereoCalibrationPattern__get_type_hash,
  &ensenso_camera_msgs__msg__StereoCalibrationPattern__get_type_description,
  &ensenso_camera_msgs__msg__StereoCalibrationPattern__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, msg, StereoCalibrationPattern)() {
  ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__StereoCalibrationPattern_message_member_array[4].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, msg, ImagePoint)();
  ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__StereoCalibrationPattern_message_member_array[5].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, msg, ImagePoint)();
  if (!ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__StereoCalibrationPattern_message_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__StereoCalibrationPattern_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ensenso_camera_msgs__msg__StereoCalibrationPattern__rosidl_typesupport_introspection_c__StereoCalibrationPattern_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
