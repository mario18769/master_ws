// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from ensenso_camera_msgs:action/RequestDataMono.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "ensenso_camera_msgs/action/detail/request_data_mono__rosidl_typesupport_introspection_c.h"
#include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "ensenso_camera_msgs/action/detail/request_data_mono__functions.h"
#include "ensenso_camera_msgs/action/detail/request_data_mono__struct.h"


// Include directives for member types
// Member `parameter_set`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void ensenso_camera_msgs__action__RequestDataMono_Goal__rosidl_typesupport_introspection_c__RequestDataMono_Goal_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ensenso_camera_msgs__action__RequestDataMono_Goal__init(message_memory);
}

void ensenso_camera_msgs__action__RequestDataMono_Goal__rosidl_typesupport_introspection_c__RequestDataMono_Goal_fini_function(void * message_memory)
{
  ensenso_camera_msgs__action__RequestDataMono_Goal__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember ensenso_camera_msgs__action__RequestDataMono_Goal__rosidl_typesupport_introspection_c__RequestDataMono_Goal_message_member_array[6] = {
  {
    "parameter_set",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_Goal, parameter_set),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "request_raw_images",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_Goal, request_raw_images),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "request_rectified_images",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_Goal, request_rectified_images),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "publish_results",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_Goal, publish_results),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "include_results_in_response",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_Goal, include_results_in_response),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "use_cached_transformation",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_Goal, use_cached_transformation),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ensenso_camera_msgs__action__RequestDataMono_Goal__rosidl_typesupport_introspection_c__RequestDataMono_Goal_message_members = {
  "ensenso_camera_msgs__action",  // message namespace
  "RequestDataMono_Goal",  // message name
  6,  // number of fields
  sizeof(ensenso_camera_msgs__action__RequestDataMono_Goal),
  false,  // has_any_key_member_
  ensenso_camera_msgs__action__RequestDataMono_Goal__rosidl_typesupport_introspection_c__RequestDataMono_Goal_message_member_array,  // message members
  ensenso_camera_msgs__action__RequestDataMono_Goal__rosidl_typesupport_introspection_c__RequestDataMono_Goal_init_function,  // function to initialize message memory (memory has to be allocated)
  ensenso_camera_msgs__action__RequestDataMono_Goal__rosidl_typesupport_introspection_c__RequestDataMono_Goal_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ensenso_camera_msgs__action__RequestDataMono_Goal__rosidl_typesupport_introspection_c__RequestDataMono_Goal_message_type_support_handle = {
  0,
  &ensenso_camera_msgs__action__RequestDataMono_Goal__rosidl_typesupport_introspection_c__RequestDataMono_Goal_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__RequestDataMono_Goal__get_type_hash,
  &ensenso_camera_msgs__action__RequestDataMono_Goal__get_type_description,
  &ensenso_camera_msgs__action__RequestDataMono_Goal__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_Goal)() {
  if (!ensenso_camera_msgs__action__RequestDataMono_Goal__rosidl_typesupport_introspection_c__RequestDataMono_Goal_message_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__action__RequestDataMono_Goal__rosidl_typesupport_introspection_c__RequestDataMono_Goal_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ensenso_camera_msgs__action__RequestDataMono_Goal__rosidl_typesupport_introspection_c__RequestDataMono_Goal_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__rosidl_typesupport_introspection_c.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__struct.h"


// Include directives for member types
// Member `raw_images`
// Member `rectified_images`
#include "sensor_msgs/msg/image.h"
// Member `raw_images`
// Member `rectified_images`
#include "sensor_msgs/msg/detail/image__rosidl_typesupport_introspection_c.h"
// Member `camera_info`
// Member `rectified_camera_info`
#include "sensor_msgs/msg/camera_info.h"
// Member `camera_info`
// Member `rectified_camera_info`
#include "sensor_msgs/msg/detail/camera_info__rosidl_typesupport_introspection_c.h"
// Member `error`
#include "ensenso_camera_msgs/msg/nx_lib_exception.h"
// Member `error`
#include "ensenso_camera_msgs/msg/detail/nx_lib_exception__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__RequestDataMono_Result_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ensenso_camera_msgs__action__RequestDataMono_Result__init(message_memory);
}

void ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__RequestDataMono_Result_fini_function(void * message_memory)
{
  ensenso_camera_msgs__action__RequestDataMono_Result__fini(message_memory);
}

size_t ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__size_function__RequestDataMono_Result__raw_images(
  const void * untyped_member)
{
  const sensor_msgs__msg__Image__Sequence * member =
    (const sensor_msgs__msg__Image__Sequence *)(untyped_member);
  return member->size;
}

const void * ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__get_const_function__RequestDataMono_Result__raw_images(
  const void * untyped_member, size_t index)
{
  const sensor_msgs__msg__Image__Sequence * member =
    (const sensor_msgs__msg__Image__Sequence *)(untyped_member);
  return &member->data[index];
}

void * ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__get_function__RequestDataMono_Result__raw_images(
  void * untyped_member, size_t index)
{
  sensor_msgs__msg__Image__Sequence * member =
    (sensor_msgs__msg__Image__Sequence *)(untyped_member);
  return &member->data[index];
}

void ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__fetch_function__RequestDataMono_Result__raw_images(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const sensor_msgs__msg__Image * item =
    ((const sensor_msgs__msg__Image *)
    ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__get_const_function__RequestDataMono_Result__raw_images(untyped_member, index));
  sensor_msgs__msg__Image * value =
    (sensor_msgs__msg__Image *)(untyped_value);
  *value = *item;
}

void ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__assign_function__RequestDataMono_Result__raw_images(
  void * untyped_member, size_t index, const void * untyped_value)
{
  sensor_msgs__msg__Image * item =
    ((sensor_msgs__msg__Image *)
    ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__get_function__RequestDataMono_Result__raw_images(untyped_member, index));
  const sensor_msgs__msg__Image * value =
    (const sensor_msgs__msg__Image *)(untyped_value);
  *item = *value;
}

bool ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__resize_function__RequestDataMono_Result__raw_images(
  void * untyped_member, size_t size)
{
  sensor_msgs__msg__Image__Sequence * member =
    (sensor_msgs__msg__Image__Sequence *)(untyped_member);
  sensor_msgs__msg__Image__Sequence__fini(member);
  return sensor_msgs__msg__Image__Sequence__init(member, size);
}

size_t ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__size_function__RequestDataMono_Result__rectified_images(
  const void * untyped_member)
{
  const sensor_msgs__msg__Image__Sequence * member =
    (const sensor_msgs__msg__Image__Sequence *)(untyped_member);
  return member->size;
}

const void * ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__get_const_function__RequestDataMono_Result__rectified_images(
  const void * untyped_member, size_t index)
{
  const sensor_msgs__msg__Image__Sequence * member =
    (const sensor_msgs__msg__Image__Sequence *)(untyped_member);
  return &member->data[index];
}

void * ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__get_function__RequestDataMono_Result__rectified_images(
  void * untyped_member, size_t index)
{
  sensor_msgs__msg__Image__Sequence * member =
    (sensor_msgs__msg__Image__Sequence *)(untyped_member);
  return &member->data[index];
}

void ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__fetch_function__RequestDataMono_Result__rectified_images(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const sensor_msgs__msg__Image * item =
    ((const sensor_msgs__msg__Image *)
    ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__get_const_function__RequestDataMono_Result__rectified_images(untyped_member, index));
  sensor_msgs__msg__Image * value =
    (sensor_msgs__msg__Image *)(untyped_value);
  *value = *item;
}

void ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__assign_function__RequestDataMono_Result__rectified_images(
  void * untyped_member, size_t index, const void * untyped_value)
{
  sensor_msgs__msg__Image * item =
    ((sensor_msgs__msg__Image *)
    ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__get_function__RequestDataMono_Result__rectified_images(untyped_member, index));
  const sensor_msgs__msg__Image * value =
    (const sensor_msgs__msg__Image *)(untyped_value);
  *item = *value;
}

bool ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__resize_function__RequestDataMono_Result__rectified_images(
  void * untyped_member, size_t size)
{
  sensor_msgs__msg__Image__Sequence * member =
    (sensor_msgs__msg__Image__Sequence *)(untyped_member);
  sensor_msgs__msg__Image__Sequence__fini(member);
  return sensor_msgs__msg__Image__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__RequestDataMono_Result_message_member_array[5] = {
  {
    "raw_images",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_Result, raw_images),  // bytes offset in struct
    NULL,  // default value
    ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__size_function__RequestDataMono_Result__raw_images,  // size() function pointer
    ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__get_const_function__RequestDataMono_Result__raw_images,  // get_const(index) function pointer
    ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__get_function__RequestDataMono_Result__raw_images,  // get(index) function pointer
    ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__fetch_function__RequestDataMono_Result__raw_images,  // fetch(index, &value) function pointer
    ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__assign_function__RequestDataMono_Result__raw_images,  // assign(index, value) function pointer
    ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__resize_function__RequestDataMono_Result__raw_images  // resize(index) function pointer
  },
  {
    "camera_info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_Result, camera_info),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "rectified_images",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_Result, rectified_images),  // bytes offset in struct
    NULL,  // default value
    ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__size_function__RequestDataMono_Result__rectified_images,  // size() function pointer
    ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__get_const_function__RequestDataMono_Result__rectified_images,  // get_const(index) function pointer
    ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__get_function__RequestDataMono_Result__rectified_images,  // get(index) function pointer
    ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__fetch_function__RequestDataMono_Result__rectified_images,  // fetch(index, &value) function pointer
    ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__assign_function__RequestDataMono_Result__rectified_images,  // assign(index, value) function pointer
    ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__resize_function__RequestDataMono_Result__rectified_images  // resize(index) function pointer
  },
  {
    "rectified_camera_info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_Result, rectified_camera_info),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "error",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_Result, error),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__RequestDataMono_Result_message_members = {
  "ensenso_camera_msgs__action",  // message namespace
  "RequestDataMono_Result",  // message name
  5,  // number of fields
  sizeof(ensenso_camera_msgs__action__RequestDataMono_Result),
  false,  // has_any_key_member_
  ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__RequestDataMono_Result_message_member_array,  // message members
  ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__RequestDataMono_Result_init_function,  // function to initialize message memory (memory has to be allocated)
  ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__RequestDataMono_Result_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__RequestDataMono_Result_message_type_support_handle = {
  0,
  &ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__RequestDataMono_Result_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__RequestDataMono_Result__get_type_hash,
  &ensenso_camera_msgs__action__RequestDataMono_Result__get_type_description,
  &ensenso_camera_msgs__action__RequestDataMono_Result__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_Result)() {
  ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__RequestDataMono_Result_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, sensor_msgs, msg, Image)();
  ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__RequestDataMono_Result_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, sensor_msgs, msg, CameraInfo)();
  ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__RequestDataMono_Result_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, sensor_msgs, msg, Image)();
  ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__RequestDataMono_Result_message_member_array[3].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, sensor_msgs, msg, CameraInfo)();
  ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__RequestDataMono_Result_message_member_array[4].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, msg, NxLibException)();
  if (!ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__RequestDataMono_Result_message_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__RequestDataMono_Result_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ensenso_camera_msgs__action__RequestDataMono_Result__rosidl_typesupport_introspection_c__RequestDataMono_Result_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__rosidl_typesupport_introspection_c.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void ensenso_camera_msgs__action__RequestDataMono_Feedback__rosidl_typesupport_introspection_c__RequestDataMono_Feedback_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ensenso_camera_msgs__action__RequestDataMono_Feedback__init(message_memory);
}

void ensenso_camera_msgs__action__RequestDataMono_Feedback__rosidl_typesupport_introspection_c__RequestDataMono_Feedback_fini_function(void * message_memory)
{
  ensenso_camera_msgs__action__RequestDataMono_Feedback__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember ensenso_camera_msgs__action__RequestDataMono_Feedback__rosidl_typesupport_introspection_c__RequestDataMono_Feedback_message_member_array[1] = {
  {
    "images_acquired",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_Feedback, images_acquired),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ensenso_camera_msgs__action__RequestDataMono_Feedback__rosidl_typesupport_introspection_c__RequestDataMono_Feedback_message_members = {
  "ensenso_camera_msgs__action",  // message namespace
  "RequestDataMono_Feedback",  // message name
  1,  // number of fields
  sizeof(ensenso_camera_msgs__action__RequestDataMono_Feedback),
  false,  // has_any_key_member_
  ensenso_camera_msgs__action__RequestDataMono_Feedback__rosidl_typesupport_introspection_c__RequestDataMono_Feedback_message_member_array,  // message members
  ensenso_camera_msgs__action__RequestDataMono_Feedback__rosidl_typesupport_introspection_c__RequestDataMono_Feedback_init_function,  // function to initialize message memory (memory has to be allocated)
  ensenso_camera_msgs__action__RequestDataMono_Feedback__rosidl_typesupport_introspection_c__RequestDataMono_Feedback_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ensenso_camera_msgs__action__RequestDataMono_Feedback__rosidl_typesupport_introspection_c__RequestDataMono_Feedback_message_type_support_handle = {
  0,
  &ensenso_camera_msgs__action__RequestDataMono_Feedback__rosidl_typesupport_introspection_c__RequestDataMono_Feedback_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__RequestDataMono_Feedback__get_type_hash,
  &ensenso_camera_msgs__action__RequestDataMono_Feedback__get_type_description,
  &ensenso_camera_msgs__action__RequestDataMono_Feedback__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_Feedback)() {
  if (!ensenso_camera_msgs__action__RequestDataMono_Feedback__rosidl_typesupport_introspection_c__RequestDataMono_Feedback_message_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__action__RequestDataMono_Feedback__rosidl_typesupport_introspection_c__RequestDataMono_Feedback_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ensenso_camera_msgs__action__RequestDataMono_Feedback__rosidl_typesupport_introspection_c__RequestDataMono_Feedback_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__rosidl_typesupport_introspection_c.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__struct.h"


// Include directives for member types
// Member `goal_id`
#include "unique_identifier_msgs/msg/uuid.h"
// Member `goal_id`
#include "unique_identifier_msgs/msg/detail/uuid__rosidl_typesupport_introspection_c.h"
// Member `goal`
#include "ensenso_camera_msgs/action/request_data_mono.h"
// Member `goal`
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__init(message_memory);
}

void ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Request_fini_function(void * message_memory)
{
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Request_message_member_array[2] = {
  {
    "goal_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request, goal_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "goal",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request, goal),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Request_message_members = {
  "ensenso_camera_msgs__action",  // message namespace
  "RequestDataMono_SendGoal_Request",  // message name
  2,  // number of fields
  sizeof(ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request),
  false,  // has_any_key_member_
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Request_message_member_array,  // message members
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Request_message_type_support_handle = {
  0,
  &ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Request_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__get_type_hash,
  &ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__get_type_description,
  &ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_SendGoal_Request)() {
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Request_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, unique_identifier_msgs, msg, UUID)();
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Request_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_Goal)();
  if (!ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Request_message_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__rosidl_typesupport_introspection_c.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__struct.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/time.h"
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__init(message_memory);
}

void ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Response_fini_function(void * message_memory)
{
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Response_message_member_array[2] = {
  {
    "accepted",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response, accepted),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "stamp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response, stamp),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Response_message_members = {
  "ensenso_camera_msgs__action",  // message namespace
  "RequestDataMono_SendGoal_Response",  // message name
  2,  // number of fields
  sizeof(ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response),
  false,  // has_any_key_member_
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Response_message_member_array,  // message members
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Response_message_type_support_handle = {
  0,
  &ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Response_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__get_type_hash,
  &ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__get_type_description,
  &ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_SendGoal_Response)() {
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Response_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, builtin_interfaces, msg, Time)();
  if (!ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Response_message_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__rosidl_typesupport_introspection_c.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__struct.h"


// Include directives for member types
// Member `info`
#include "service_msgs/msg/service_event_info.h"
// Member `info`
#include "service_msgs/msg/detail/service_event_info__rosidl_typesupport_introspection_c.h"
// Member `request`
// Member `response`
// already included above
// #include "ensenso_camera_msgs/action/request_data_mono.h"
// Member `request`
// Member `response`
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Event_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__init(message_memory);
}

void ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Event_fini_function(void * message_memory)
{
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__fini(message_memory);
}

size_t ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__size_function__RequestDataMono_SendGoal_Event__request(
  const void * untyped_member)
{
  const ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__Sequence * member =
    (const ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__Sequence *)(untyped_member);
  return member->size;
}

const void * ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__get_const_function__RequestDataMono_SendGoal_Event__request(
  const void * untyped_member, size_t index)
{
  const ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__Sequence * member =
    (const ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void * ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__get_function__RequestDataMono_SendGoal_Event__request(
  void * untyped_member, size_t index)
{
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__Sequence * member =
    (ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__fetch_function__RequestDataMono_SendGoal_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request * item =
    ((const ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request *)
    ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__get_const_function__RequestDataMono_SendGoal_Event__request(untyped_member, index));
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request * value =
    (ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request *)(untyped_value);
  *value = *item;
}

void ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__assign_function__RequestDataMono_SendGoal_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request * item =
    ((ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request *)
    ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__get_function__RequestDataMono_SendGoal_Event__request(untyped_member, index));
  const ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request * value =
    (const ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request *)(untyped_value);
  *item = *value;
}

bool ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__resize_function__RequestDataMono_SendGoal_Event__request(
  void * untyped_member, size_t size)
{
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__Sequence * member =
    (ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__Sequence *)(untyped_member);
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__Sequence__fini(member);
  return ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__Sequence__init(member, size);
}

size_t ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__size_function__RequestDataMono_SendGoal_Event__response(
  const void * untyped_member)
{
  const ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__Sequence * member =
    (const ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__Sequence *)(untyped_member);
  return member->size;
}

const void * ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__get_const_function__RequestDataMono_SendGoal_Event__response(
  const void * untyped_member, size_t index)
{
  const ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__Sequence * member =
    (const ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void * ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__get_function__RequestDataMono_SendGoal_Event__response(
  void * untyped_member, size_t index)
{
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__Sequence * member =
    (ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__fetch_function__RequestDataMono_SendGoal_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response * item =
    ((const ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response *)
    ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__get_const_function__RequestDataMono_SendGoal_Event__response(untyped_member, index));
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response * value =
    (ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response *)(untyped_value);
  *value = *item;
}

void ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__assign_function__RequestDataMono_SendGoal_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response * item =
    ((ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response *)
    ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__get_function__RequestDataMono_SendGoal_Event__response(untyped_member, index));
  const ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response * value =
    (const ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response *)(untyped_value);
  *item = *value;
}

bool ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__resize_function__RequestDataMono_SendGoal_Event__response(
  void * untyped_member, size_t size)
{
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__Sequence * member =
    (ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__Sequence *)(untyped_member);
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__Sequence__fini(member);
  return ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Event_message_member_array[3] = {
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event, info),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "request",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event, request),  // bytes offset in struct
    NULL,  // default value
    ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__size_function__RequestDataMono_SendGoal_Event__request,  // size() function pointer
    ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__get_const_function__RequestDataMono_SendGoal_Event__request,  // get_const(index) function pointer
    ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__get_function__RequestDataMono_SendGoal_Event__request,  // get(index) function pointer
    ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__fetch_function__RequestDataMono_SendGoal_Event__request,  // fetch(index, &value) function pointer
    ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__assign_function__RequestDataMono_SendGoal_Event__request,  // assign(index, value) function pointer
    ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__resize_function__RequestDataMono_SendGoal_Event__request  // resize(index) function pointer
  },
  {
    "response",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event, response),  // bytes offset in struct
    NULL,  // default value
    ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__size_function__RequestDataMono_SendGoal_Event__response,  // size() function pointer
    ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__get_const_function__RequestDataMono_SendGoal_Event__response,  // get_const(index) function pointer
    ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__get_function__RequestDataMono_SendGoal_Event__response,  // get(index) function pointer
    ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__fetch_function__RequestDataMono_SendGoal_Event__response,  // fetch(index, &value) function pointer
    ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__assign_function__RequestDataMono_SendGoal_Event__response,  // assign(index, value) function pointer
    ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__resize_function__RequestDataMono_SendGoal_Event__response  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Event_message_members = {
  "ensenso_camera_msgs__action",  // message namespace
  "RequestDataMono_SendGoal_Event",  // message name
  3,  // number of fields
  sizeof(ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event),
  false,  // has_any_key_member_
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Event_message_member_array,  // message members
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Event_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Event_message_type_support_handle = {
  0,
  &ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Event_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__get_type_hash,
  &ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__get_type_description,
  &ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_SendGoal_Event)() {
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Event_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, service_msgs, msg, ServiceEventInfo)();
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Event_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_SendGoal_Request)();
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Event_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_SendGoal_Response)();
  if (!ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Event_message_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Event_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Event_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers ensenso_camera_msgs__action__detail__request_data_mono__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_service_members = {
  "ensenso_camera_msgs__action",  // service namespace
  "RequestDataMono_SendGoal",  // service name
  // the following fields are initialized below on first access
  NULL,  // request message
  // ensenso_camera_msgs__action__detail__request_data_mono__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Request_message_type_support_handle,
  NULL,  // response message
  // ensenso_camera_msgs__action__detail__request_data_mono__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Response_message_type_support_handle
  NULL  // event_message
  // ensenso_camera_msgs__action__detail__request_data_mono__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Response_message_type_support_handle
};


static rosidl_service_type_support_t ensenso_camera_msgs__action__detail__request_data_mono__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_service_type_support_handle = {
  0,
  &ensenso_camera_msgs__action__detail__request_data_mono__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_service_members,
  get_service_typesupport_handle_function,
  &ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Request_message_type_support_handle,
  &ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Response_message_type_support_handle,
  &ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    ensenso_camera_msgs,
    action,
    RequestDataMono_SendGoal
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    ensenso_camera_msgs,
    action,
    RequestDataMono_SendGoal
  ),
  &ensenso_camera_msgs__action__RequestDataMono_SendGoal__get_type_hash,
  &ensenso_camera_msgs__action__RequestDataMono_SendGoal__get_type_description,
  &ensenso_camera_msgs__action__RequestDataMono_SendGoal__get_type_description_sources,
};

// Forward declaration of message type support functions for service members
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_SendGoal_Request)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_SendGoal_Response)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_SendGoal_Event)(void);

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_SendGoal)(void) {
  if (!ensenso_camera_msgs__action__detail__request_data_mono__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_service_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__action__detail__request_data_mono__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)ensenso_camera_msgs__action__detail__request_data_mono__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_SendGoal_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_SendGoal_Response)()->data;
  }
  if (!service_members->event_members_) {
    service_members->event_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_SendGoal_Event)()->data;
  }

  return &ensenso_camera_msgs__action__detail__request_data_mono__rosidl_typesupport_introspection_c__RequestDataMono_SendGoal_service_type_support_handle;
}

// already included above
// #include <stddef.h>
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__rosidl_typesupport_introspection_c.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__struct.h"


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/uuid.h"
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__init(message_memory);
}

void ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Request_fini_function(void * message_memory)
{
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Request_message_member_array[1] = {
  {
    "goal_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_GetResult_Request, goal_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Request_message_members = {
  "ensenso_camera_msgs__action",  // message namespace
  "RequestDataMono_GetResult_Request",  // message name
  1,  // number of fields
  sizeof(ensenso_camera_msgs__action__RequestDataMono_GetResult_Request),
  false,  // has_any_key_member_
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Request_message_member_array,  // message members
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Request_message_type_support_handle = {
  0,
  &ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Request_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__get_type_hash,
  &ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__get_type_description,
  &ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_GetResult_Request)() {
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Request_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, unique_identifier_msgs, msg, UUID)();
  if (!ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Request_message_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__rosidl_typesupport_introspection_c.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__struct.h"


// Include directives for member types
// Member `result`
// already included above
// #include "ensenso_camera_msgs/action/request_data_mono.h"
// Member `result`
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__init(message_memory);
}

void ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Response_fini_function(void * message_memory)
{
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Response_message_member_array[2] = {
  {
    "status",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_GetResult_Response, status),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "result",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_GetResult_Response, result),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Response_message_members = {
  "ensenso_camera_msgs__action",  // message namespace
  "RequestDataMono_GetResult_Response",  // message name
  2,  // number of fields
  sizeof(ensenso_camera_msgs__action__RequestDataMono_GetResult_Response),
  false,  // has_any_key_member_
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Response_message_member_array,  // message members
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Response_message_type_support_handle = {
  0,
  &ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Response_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__get_type_hash,
  &ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__get_type_description,
  &ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_GetResult_Response)() {
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Response_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_Result)();
  if (!ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Response_message_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__rosidl_typesupport_introspection_c.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__struct.h"


// Include directives for member types
// Member `info`
// already included above
// #include "service_msgs/msg/service_event_info.h"
// Member `info`
// already included above
// #include "service_msgs/msg/detail/service_event_info__rosidl_typesupport_introspection_c.h"
// Member `request`
// Member `response`
// already included above
// #include "ensenso_camera_msgs/action/request_data_mono.h"
// Member `request`
// Member `response`
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Event_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__init(message_memory);
}

void ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Event_fini_function(void * message_memory)
{
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__fini(message_memory);
}

size_t ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__size_function__RequestDataMono_GetResult_Event__request(
  const void * untyped_member)
{
  const ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__Sequence * member =
    (const ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__Sequence *)(untyped_member);
  return member->size;
}

const void * ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__get_const_function__RequestDataMono_GetResult_Event__request(
  const void * untyped_member, size_t index)
{
  const ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__Sequence * member =
    (const ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void * ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__get_function__RequestDataMono_GetResult_Event__request(
  void * untyped_member, size_t index)
{
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__Sequence * member =
    (ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__fetch_function__RequestDataMono_GetResult_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const ensenso_camera_msgs__action__RequestDataMono_GetResult_Request * item =
    ((const ensenso_camera_msgs__action__RequestDataMono_GetResult_Request *)
    ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__get_const_function__RequestDataMono_GetResult_Event__request(untyped_member, index));
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Request * value =
    (ensenso_camera_msgs__action__RequestDataMono_GetResult_Request *)(untyped_value);
  *value = *item;
}

void ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__assign_function__RequestDataMono_GetResult_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Request * item =
    ((ensenso_camera_msgs__action__RequestDataMono_GetResult_Request *)
    ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__get_function__RequestDataMono_GetResult_Event__request(untyped_member, index));
  const ensenso_camera_msgs__action__RequestDataMono_GetResult_Request * value =
    (const ensenso_camera_msgs__action__RequestDataMono_GetResult_Request *)(untyped_value);
  *item = *value;
}

bool ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__resize_function__RequestDataMono_GetResult_Event__request(
  void * untyped_member, size_t size)
{
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__Sequence * member =
    (ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__Sequence *)(untyped_member);
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__Sequence__fini(member);
  return ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__Sequence__init(member, size);
}

size_t ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__size_function__RequestDataMono_GetResult_Event__response(
  const void * untyped_member)
{
  const ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__Sequence * member =
    (const ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__Sequence *)(untyped_member);
  return member->size;
}

const void * ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__get_const_function__RequestDataMono_GetResult_Event__response(
  const void * untyped_member, size_t index)
{
  const ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__Sequence * member =
    (const ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void * ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__get_function__RequestDataMono_GetResult_Event__response(
  void * untyped_member, size_t index)
{
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__Sequence * member =
    (ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__fetch_function__RequestDataMono_GetResult_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const ensenso_camera_msgs__action__RequestDataMono_GetResult_Response * item =
    ((const ensenso_camera_msgs__action__RequestDataMono_GetResult_Response *)
    ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__get_const_function__RequestDataMono_GetResult_Event__response(untyped_member, index));
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Response * value =
    (ensenso_camera_msgs__action__RequestDataMono_GetResult_Response *)(untyped_value);
  *value = *item;
}

void ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__assign_function__RequestDataMono_GetResult_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Response * item =
    ((ensenso_camera_msgs__action__RequestDataMono_GetResult_Response *)
    ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__get_function__RequestDataMono_GetResult_Event__response(untyped_member, index));
  const ensenso_camera_msgs__action__RequestDataMono_GetResult_Response * value =
    (const ensenso_camera_msgs__action__RequestDataMono_GetResult_Response *)(untyped_value);
  *item = *value;
}

bool ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__resize_function__RequestDataMono_GetResult_Event__response(
  void * untyped_member, size_t size)
{
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__Sequence * member =
    (ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__Sequence *)(untyped_member);
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__Sequence__fini(member);
  return ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Event_message_member_array[3] = {
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_GetResult_Event, info),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "request",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_GetResult_Event, request),  // bytes offset in struct
    NULL,  // default value
    ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__size_function__RequestDataMono_GetResult_Event__request,  // size() function pointer
    ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__get_const_function__RequestDataMono_GetResult_Event__request,  // get_const(index) function pointer
    ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__get_function__RequestDataMono_GetResult_Event__request,  // get(index) function pointer
    ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__fetch_function__RequestDataMono_GetResult_Event__request,  // fetch(index, &value) function pointer
    ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__assign_function__RequestDataMono_GetResult_Event__request,  // assign(index, value) function pointer
    ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__resize_function__RequestDataMono_GetResult_Event__request  // resize(index) function pointer
  },
  {
    "response",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_GetResult_Event, response),  // bytes offset in struct
    NULL,  // default value
    ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__size_function__RequestDataMono_GetResult_Event__response,  // size() function pointer
    ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__get_const_function__RequestDataMono_GetResult_Event__response,  // get_const(index) function pointer
    ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__get_function__RequestDataMono_GetResult_Event__response,  // get(index) function pointer
    ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__fetch_function__RequestDataMono_GetResult_Event__response,  // fetch(index, &value) function pointer
    ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__assign_function__RequestDataMono_GetResult_Event__response,  // assign(index, value) function pointer
    ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__resize_function__RequestDataMono_GetResult_Event__response  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Event_message_members = {
  "ensenso_camera_msgs__action",  // message namespace
  "RequestDataMono_GetResult_Event",  // message name
  3,  // number of fields
  sizeof(ensenso_camera_msgs__action__RequestDataMono_GetResult_Event),
  false,  // has_any_key_member_
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Event_message_member_array,  // message members
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Event_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Event_message_type_support_handle = {
  0,
  &ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Event_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__get_type_hash,
  &ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__get_type_description,
  &ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_GetResult_Event)() {
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Event_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, service_msgs, msg, ServiceEventInfo)();
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Event_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_GetResult_Request)();
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Event_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_GetResult_Response)();
  if (!ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Event_message_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Event_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Event_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers ensenso_camera_msgs__action__detail__request_data_mono__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_service_members = {
  "ensenso_camera_msgs__action",  // service namespace
  "RequestDataMono_GetResult",  // service name
  // the following fields are initialized below on first access
  NULL,  // request message
  // ensenso_camera_msgs__action__detail__request_data_mono__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Request_message_type_support_handle,
  NULL,  // response message
  // ensenso_camera_msgs__action__detail__request_data_mono__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Response_message_type_support_handle
  NULL  // event_message
  // ensenso_camera_msgs__action__detail__request_data_mono__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Response_message_type_support_handle
};


static rosidl_service_type_support_t ensenso_camera_msgs__action__detail__request_data_mono__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_service_type_support_handle = {
  0,
  &ensenso_camera_msgs__action__detail__request_data_mono__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_service_members,
  get_service_typesupport_handle_function,
  &ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Request_message_type_support_handle,
  &ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Response_message_type_support_handle,
  &ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    ensenso_camera_msgs,
    action,
    RequestDataMono_GetResult
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    ensenso_camera_msgs,
    action,
    RequestDataMono_GetResult
  ),
  &ensenso_camera_msgs__action__RequestDataMono_GetResult__get_type_hash,
  &ensenso_camera_msgs__action__RequestDataMono_GetResult__get_type_description,
  &ensenso_camera_msgs__action__RequestDataMono_GetResult__get_type_description_sources,
};

// Forward declaration of message type support functions for service members
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_GetResult_Request)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_GetResult_Response)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_GetResult_Event)(void);

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_GetResult)(void) {
  if (!ensenso_camera_msgs__action__detail__request_data_mono__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_service_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__action__detail__request_data_mono__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)ensenso_camera_msgs__action__detail__request_data_mono__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_GetResult_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_GetResult_Response)()->data;
  }
  if (!service_members->event_members_) {
    service_members->event_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_GetResult_Event)()->data;
  }

  return &ensenso_camera_msgs__action__detail__request_data_mono__rosidl_typesupport_introspection_c__RequestDataMono_GetResult_service_type_support_handle;
}

// already included above
// #include <stddef.h>
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__rosidl_typesupport_introspection_c.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__struct.h"


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/uuid.h"
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__rosidl_typesupport_introspection_c.h"
// Member `feedback`
// already included above
// #include "ensenso_camera_msgs/action/request_data_mono.h"
// Member `feedback`
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__rosidl_typesupport_introspection_c__RequestDataMono_FeedbackMessage_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__init(message_memory);
}

void ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__rosidl_typesupport_introspection_c__RequestDataMono_FeedbackMessage_fini_function(void * message_memory)
{
  ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__rosidl_typesupport_introspection_c__RequestDataMono_FeedbackMessage_message_member_array[2] = {
  {
    "goal_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage, goal_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "feedback",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage, feedback),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__rosidl_typesupport_introspection_c__RequestDataMono_FeedbackMessage_message_members = {
  "ensenso_camera_msgs__action",  // message namespace
  "RequestDataMono_FeedbackMessage",  // message name
  2,  // number of fields
  sizeof(ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage),
  false,  // has_any_key_member_
  ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__rosidl_typesupport_introspection_c__RequestDataMono_FeedbackMessage_message_member_array,  // message members
  ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__rosidl_typesupport_introspection_c__RequestDataMono_FeedbackMessage_init_function,  // function to initialize message memory (memory has to be allocated)
  ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__rosidl_typesupport_introspection_c__RequestDataMono_FeedbackMessage_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__rosidl_typesupport_introspection_c__RequestDataMono_FeedbackMessage_message_type_support_handle = {
  0,
  &ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__rosidl_typesupport_introspection_c__RequestDataMono_FeedbackMessage_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__get_type_hash,
  &ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__get_type_description,
  &ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_FeedbackMessage)() {
  ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__rosidl_typesupport_introspection_c__RequestDataMono_FeedbackMessage_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, unique_identifier_msgs, msg, UUID)();
  ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__rosidl_typesupport_introspection_c__RequestDataMono_FeedbackMessage_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, RequestDataMono_Feedback)();
  if (!ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__rosidl_typesupport_introspection_c__RequestDataMono_FeedbackMessage_message_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__rosidl_typesupport_introspection_c__RequestDataMono_FeedbackMessage_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__rosidl_typesupport_introspection_c__RequestDataMono_FeedbackMessage_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
