// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from ensenso_camera_msgs:action/FitPrimitive.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "ensenso_camera_msgs/action/detail/fit_primitive__rosidl_typesupport_introspection_c.h"
#include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "ensenso_camera_msgs/action/detail/fit_primitive__functions.h"
#include "ensenso_camera_msgs/action/detail/fit_primitive__struct.h"


// Include directives for member types
// Member `primitives`
#include "ensenso_camera_msgs/msg/primitive.h"
// Member `primitives`
#include "ensenso_camera_msgs/msg/detail/primitive__rosidl_typesupport_introspection_c.h"
// Member `region_of_interest`
#include "ensenso_camera_msgs/msg/region_of_interest.h"
// Member `region_of_interest`
#include "ensenso_camera_msgs/msg/detail/region_of_interest__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__FitPrimitive_Goal_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ensenso_camera_msgs__action__FitPrimitive_Goal__init(message_memory);
}

void ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__FitPrimitive_Goal_fini_function(void * message_memory)
{
  ensenso_camera_msgs__action__FitPrimitive_Goal__fini(message_memory);
}

size_t ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__size_function__FitPrimitive_Goal__primitives(
  const void * untyped_member)
{
  const ensenso_camera_msgs__msg__Primitive__Sequence * member =
    (const ensenso_camera_msgs__msg__Primitive__Sequence *)(untyped_member);
  return member->size;
}

const void * ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__get_const_function__FitPrimitive_Goal__primitives(
  const void * untyped_member, size_t index)
{
  const ensenso_camera_msgs__msg__Primitive__Sequence * member =
    (const ensenso_camera_msgs__msg__Primitive__Sequence *)(untyped_member);
  return &member->data[index];
}

void * ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__get_function__FitPrimitive_Goal__primitives(
  void * untyped_member, size_t index)
{
  ensenso_camera_msgs__msg__Primitive__Sequence * member =
    (ensenso_camera_msgs__msg__Primitive__Sequence *)(untyped_member);
  return &member->data[index];
}

void ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__fetch_function__FitPrimitive_Goal__primitives(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const ensenso_camera_msgs__msg__Primitive * item =
    ((const ensenso_camera_msgs__msg__Primitive *)
    ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__get_const_function__FitPrimitive_Goal__primitives(untyped_member, index));
  ensenso_camera_msgs__msg__Primitive * value =
    (ensenso_camera_msgs__msg__Primitive *)(untyped_value);
  *value = *item;
}

void ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__assign_function__FitPrimitive_Goal__primitives(
  void * untyped_member, size_t index, const void * untyped_value)
{
  ensenso_camera_msgs__msg__Primitive * item =
    ((ensenso_camera_msgs__msg__Primitive *)
    ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__get_function__FitPrimitive_Goal__primitives(untyped_member, index));
  const ensenso_camera_msgs__msg__Primitive * value =
    (const ensenso_camera_msgs__msg__Primitive *)(untyped_value);
  *item = *value;
}

bool ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__resize_function__FitPrimitive_Goal__primitives(
  void * untyped_member, size_t size)
{
  ensenso_camera_msgs__msg__Primitive__Sequence * member =
    (ensenso_camera_msgs__msg__Primitive__Sequence *)(untyped_member);
  ensenso_camera_msgs__msg__Primitive__Sequence__fini(member);
  return ensenso_camera_msgs__msg__Primitive__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__FitPrimitive_Goal_message_member_array[8] = {
  {
    "primitives",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__FitPrimitive_Goal, primitives),  // bytes offset in struct
    NULL,  // default value
    ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__size_function__FitPrimitive_Goal__primitives,  // size() function pointer
    ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__get_const_function__FitPrimitive_Goal__primitives,  // get_const(index) function pointer
    ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__get_function__FitPrimitive_Goal__primitives,  // get(index) function pointer
    ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__fetch_function__FitPrimitive_Goal__primitives,  // fetch(index, &value) function pointer
    ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__assign_function__FitPrimitive_Goal__primitives,  // assign(index, value) function pointer
    ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__resize_function__FitPrimitive_Goal__primitives  // resize(index) function pointer
  },
  {
    "scaling",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__FitPrimitive_Goal, scaling),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "failure_probability",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__FitPrimitive_Goal, failure_probability),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "inlier_fraction",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__FitPrimitive_Goal, inlier_fraction),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "inlier_threshold",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__FitPrimitive_Goal, inlier_threshold),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "ransac_iterations",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__FitPrimitive_Goal, ransac_iterations),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "region_of_interest",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__FitPrimitive_Goal, region_of_interest),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "normal_radius",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__FitPrimitive_Goal, normal_radius),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__FitPrimitive_Goal_message_members = {
  "ensenso_camera_msgs__action",  // message namespace
  "FitPrimitive_Goal",  // message name
  8,  // number of fields
  sizeof(ensenso_camera_msgs__action__FitPrimitive_Goal),
  false,  // has_any_key_member_
  ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__FitPrimitive_Goal_message_member_array,  // message members
  ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__FitPrimitive_Goal_init_function,  // function to initialize message memory (memory has to be allocated)
  ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__FitPrimitive_Goal_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__FitPrimitive_Goal_message_type_support_handle = {
  0,
  &ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__FitPrimitive_Goal_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__FitPrimitive_Goal__get_type_hash,
  &ensenso_camera_msgs__action__FitPrimitive_Goal__get_type_description,
  &ensenso_camera_msgs__action__FitPrimitive_Goal__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_Goal)() {
  ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__FitPrimitive_Goal_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, msg, Primitive)();
  ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__FitPrimitive_Goal_message_member_array[6].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, msg, RegionOfInterest)();
  if (!ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__FitPrimitive_Goal_message_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__FitPrimitive_Goal_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ensenso_camera_msgs__action__FitPrimitive_Goal__rosidl_typesupport_introspection_c__FitPrimitive_Goal_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__rosidl_typesupport_introspection_c.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__struct.h"


// Include directives for member types
// Member `primitives`
// already included above
// #include "ensenso_camera_msgs/msg/primitive.h"
// Member `primitives`
// already included above
// #include "ensenso_camera_msgs/msg/detail/primitive__rosidl_typesupport_introspection_c.h"
// Member `error`
#include "ensenso_camera_msgs/msg/nx_lib_exception.h"
// Member `error`
#include "ensenso_camera_msgs/msg/detail/nx_lib_exception__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__FitPrimitive_Result_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ensenso_camera_msgs__action__FitPrimitive_Result__init(message_memory);
}

void ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__FitPrimitive_Result_fini_function(void * message_memory)
{
  ensenso_camera_msgs__action__FitPrimitive_Result__fini(message_memory);
}

size_t ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__size_function__FitPrimitive_Result__primitives(
  const void * untyped_member)
{
  const ensenso_camera_msgs__msg__Primitive__Sequence * member =
    (const ensenso_camera_msgs__msg__Primitive__Sequence *)(untyped_member);
  return member->size;
}

const void * ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__get_const_function__FitPrimitive_Result__primitives(
  const void * untyped_member, size_t index)
{
  const ensenso_camera_msgs__msg__Primitive__Sequence * member =
    (const ensenso_camera_msgs__msg__Primitive__Sequence *)(untyped_member);
  return &member->data[index];
}

void * ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__get_function__FitPrimitive_Result__primitives(
  void * untyped_member, size_t index)
{
  ensenso_camera_msgs__msg__Primitive__Sequence * member =
    (ensenso_camera_msgs__msg__Primitive__Sequence *)(untyped_member);
  return &member->data[index];
}

void ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__fetch_function__FitPrimitive_Result__primitives(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const ensenso_camera_msgs__msg__Primitive * item =
    ((const ensenso_camera_msgs__msg__Primitive *)
    ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__get_const_function__FitPrimitive_Result__primitives(untyped_member, index));
  ensenso_camera_msgs__msg__Primitive * value =
    (ensenso_camera_msgs__msg__Primitive *)(untyped_value);
  *value = *item;
}

void ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__assign_function__FitPrimitive_Result__primitives(
  void * untyped_member, size_t index, const void * untyped_value)
{
  ensenso_camera_msgs__msg__Primitive * item =
    ((ensenso_camera_msgs__msg__Primitive *)
    ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__get_function__FitPrimitive_Result__primitives(untyped_member, index));
  const ensenso_camera_msgs__msg__Primitive * value =
    (const ensenso_camera_msgs__msg__Primitive *)(untyped_value);
  *item = *value;
}

bool ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__resize_function__FitPrimitive_Result__primitives(
  void * untyped_member, size_t size)
{
  ensenso_camera_msgs__msg__Primitive__Sequence * member =
    (ensenso_camera_msgs__msg__Primitive__Sequence *)(untyped_member);
  ensenso_camera_msgs__msg__Primitive__Sequence__fini(member);
  return ensenso_camera_msgs__msg__Primitive__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__FitPrimitive_Result_message_member_array[2] = {
  {
    "primitives",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__FitPrimitive_Result, primitives),  // bytes offset in struct
    NULL,  // default value
    ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__size_function__FitPrimitive_Result__primitives,  // size() function pointer
    ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__get_const_function__FitPrimitive_Result__primitives,  // get_const(index) function pointer
    ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__get_function__FitPrimitive_Result__primitives,  // get(index) function pointer
    ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__fetch_function__FitPrimitive_Result__primitives,  // fetch(index, &value) function pointer
    ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__assign_function__FitPrimitive_Result__primitives,  // assign(index, value) function pointer
    ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__resize_function__FitPrimitive_Result__primitives  // resize(index) function pointer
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
    offsetof(ensenso_camera_msgs__action__FitPrimitive_Result, error),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__FitPrimitive_Result_message_members = {
  "ensenso_camera_msgs__action",  // message namespace
  "FitPrimitive_Result",  // message name
  2,  // number of fields
  sizeof(ensenso_camera_msgs__action__FitPrimitive_Result),
  false,  // has_any_key_member_
  ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__FitPrimitive_Result_message_member_array,  // message members
  ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__FitPrimitive_Result_init_function,  // function to initialize message memory (memory has to be allocated)
  ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__FitPrimitive_Result_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__FitPrimitive_Result_message_type_support_handle = {
  0,
  &ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__FitPrimitive_Result_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__FitPrimitive_Result__get_type_hash,
  &ensenso_camera_msgs__action__FitPrimitive_Result__get_type_description,
  &ensenso_camera_msgs__action__FitPrimitive_Result__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_Result)() {
  ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__FitPrimitive_Result_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, msg, Primitive)();
  ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__FitPrimitive_Result_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, msg, NxLibException)();
  if (!ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__FitPrimitive_Result_message_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__FitPrimitive_Result_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ensenso_camera_msgs__action__FitPrimitive_Result__rosidl_typesupport_introspection_c__FitPrimitive_Result_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__rosidl_typesupport_introspection_c.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void ensenso_camera_msgs__action__FitPrimitive_Feedback__rosidl_typesupport_introspection_c__FitPrimitive_Feedback_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ensenso_camera_msgs__action__FitPrimitive_Feedback__init(message_memory);
}

void ensenso_camera_msgs__action__FitPrimitive_Feedback__rosidl_typesupport_introspection_c__FitPrimitive_Feedback_fini_function(void * message_memory)
{
  ensenso_camera_msgs__action__FitPrimitive_Feedback__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember ensenso_camera_msgs__action__FitPrimitive_Feedback__rosidl_typesupport_introspection_c__FitPrimitive_Feedback_message_member_array[1] = {
  {
    "structure_needs_at_least_one_member",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__FitPrimitive_Feedback, structure_needs_at_least_one_member),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ensenso_camera_msgs__action__FitPrimitive_Feedback__rosidl_typesupport_introspection_c__FitPrimitive_Feedback_message_members = {
  "ensenso_camera_msgs__action",  // message namespace
  "FitPrimitive_Feedback",  // message name
  1,  // number of fields
  sizeof(ensenso_camera_msgs__action__FitPrimitive_Feedback),
  false,  // has_any_key_member_
  ensenso_camera_msgs__action__FitPrimitive_Feedback__rosidl_typesupport_introspection_c__FitPrimitive_Feedback_message_member_array,  // message members
  ensenso_camera_msgs__action__FitPrimitive_Feedback__rosidl_typesupport_introspection_c__FitPrimitive_Feedback_init_function,  // function to initialize message memory (memory has to be allocated)
  ensenso_camera_msgs__action__FitPrimitive_Feedback__rosidl_typesupport_introspection_c__FitPrimitive_Feedback_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ensenso_camera_msgs__action__FitPrimitive_Feedback__rosidl_typesupport_introspection_c__FitPrimitive_Feedback_message_type_support_handle = {
  0,
  &ensenso_camera_msgs__action__FitPrimitive_Feedback__rosidl_typesupport_introspection_c__FitPrimitive_Feedback_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__FitPrimitive_Feedback__get_type_hash,
  &ensenso_camera_msgs__action__FitPrimitive_Feedback__get_type_description,
  &ensenso_camera_msgs__action__FitPrimitive_Feedback__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_Feedback)() {
  if (!ensenso_camera_msgs__action__FitPrimitive_Feedback__rosidl_typesupport_introspection_c__FitPrimitive_Feedback_message_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__action__FitPrimitive_Feedback__rosidl_typesupport_introspection_c__FitPrimitive_Feedback_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ensenso_camera_msgs__action__FitPrimitive_Feedback__rosidl_typesupport_introspection_c__FitPrimitive_Feedback_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__rosidl_typesupport_introspection_c.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__struct.h"


// Include directives for member types
// Member `goal_id`
#include "unique_identifier_msgs/msg/uuid.h"
// Member `goal_id`
#include "unique_identifier_msgs/msg/detail/uuid__rosidl_typesupport_introspection_c.h"
// Member `goal`
#include "ensenso_camera_msgs/action/fit_primitive.h"
// Member `goal`
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__init(message_memory);
}

void ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Request_fini_function(void * message_memory)
{
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Request_message_member_array[2] = {
  {
    "goal_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request, goal_id),  // bytes offset in struct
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
    offsetof(ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request, goal),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Request_message_members = {
  "ensenso_camera_msgs__action",  // message namespace
  "FitPrimitive_SendGoal_Request",  // message name
  2,  // number of fields
  sizeof(ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request),
  false,  // has_any_key_member_
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Request_message_member_array,  // message members
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Request_message_type_support_handle = {
  0,
  &ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Request_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__get_type_hash,
  &ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__get_type_description,
  &ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_SendGoal_Request)() {
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Request_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, unique_identifier_msgs, msg, UUID)();
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Request_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_Goal)();
  if (!ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Request_message_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__rosidl_typesupport_introspection_c.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__struct.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/time.h"
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__init(message_memory);
}

void ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Response_fini_function(void * message_memory)
{
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Response_message_member_array[2] = {
  {
    "accepted",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response, accepted),  // bytes offset in struct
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
    offsetof(ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response, stamp),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Response_message_members = {
  "ensenso_camera_msgs__action",  // message namespace
  "FitPrimitive_SendGoal_Response",  // message name
  2,  // number of fields
  sizeof(ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response),
  false,  // has_any_key_member_
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Response_message_member_array,  // message members
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Response_message_type_support_handle = {
  0,
  &ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Response_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__get_type_hash,
  &ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__get_type_description,
  &ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_SendGoal_Response)() {
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Response_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, builtin_interfaces, msg, Time)();
  if (!ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Response_message_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__rosidl_typesupport_introspection_c.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__struct.h"


// Include directives for member types
// Member `info`
#include "service_msgs/msg/service_event_info.h"
// Member `info`
#include "service_msgs/msg/detail/service_event_info__rosidl_typesupport_introspection_c.h"
// Member `request`
// Member `response`
// already included above
// #include "ensenso_camera_msgs/action/fit_primitive.h"
// Member `request`
// Member `response`
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Event_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__init(message_memory);
}

void ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Event_fini_function(void * message_memory)
{
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__fini(message_memory);
}

size_t ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__size_function__FitPrimitive_SendGoal_Event__request(
  const void * untyped_member)
{
  const ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__Sequence * member =
    (const ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__Sequence *)(untyped_member);
  return member->size;
}

const void * ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__get_const_function__FitPrimitive_SendGoal_Event__request(
  const void * untyped_member, size_t index)
{
  const ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__Sequence * member =
    (const ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void * ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__get_function__FitPrimitive_SendGoal_Event__request(
  void * untyped_member, size_t index)
{
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__Sequence * member =
    (ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__fetch_function__FitPrimitive_SendGoal_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request * item =
    ((const ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request *)
    ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__get_const_function__FitPrimitive_SendGoal_Event__request(untyped_member, index));
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request * value =
    (ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request *)(untyped_value);
  *value = *item;
}

void ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__assign_function__FitPrimitive_SendGoal_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request * item =
    ((ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request *)
    ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__get_function__FitPrimitive_SendGoal_Event__request(untyped_member, index));
  const ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request * value =
    (const ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request *)(untyped_value);
  *item = *value;
}

bool ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__resize_function__FitPrimitive_SendGoal_Event__request(
  void * untyped_member, size_t size)
{
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__Sequence * member =
    (ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__Sequence *)(untyped_member);
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__Sequence__fini(member);
  return ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__Sequence__init(member, size);
}

size_t ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__size_function__FitPrimitive_SendGoal_Event__response(
  const void * untyped_member)
{
  const ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__Sequence * member =
    (const ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__Sequence *)(untyped_member);
  return member->size;
}

const void * ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__get_const_function__FitPrimitive_SendGoal_Event__response(
  const void * untyped_member, size_t index)
{
  const ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__Sequence * member =
    (const ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void * ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__get_function__FitPrimitive_SendGoal_Event__response(
  void * untyped_member, size_t index)
{
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__Sequence * member =
    (ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__fetch_function__FitPrimitive_SendGoal_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response * item =
    ((const ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response *)
    ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__get_const_function__FitPrimitive_SendGoal_Event__response(untyped_member, index));
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response * value =
    (ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response *)(untyped_value);
  *value = *item;
}

void ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__assign_function__FitPrimitive_SendGoal_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response * item =
    ((ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response *)
    ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__get_function__FitPrimitive_SendGoal_Event__response(untyped_member, index));
  const ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response * value =
    (const ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response *)(untyped_value);
  *item = *value;
}

bool ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__resize_function__FitPrimitive_SendGoal_Event__response(
  void * untyped_member, size_t size)
{
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__Sequence * member =
    (ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__Sequence *)(untyped_member);
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__Sequence__fini(member);
  return ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Event_message_member_array[3] = {
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event, info),  // bytes offset in struct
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
    offsetof(ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event, request),  // bytes offset in struct
    NULL,  // default value
    ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__size_function__FitPrimitive_SendGoal_Event__request,  // size() function pointer
    ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__get_const_function__FitPrimitive_SendGoal_Event__request,  // get_const(index) function pointer
    ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__get_function__FitPrimitive_SendGoal_Event__request,  // get(index) function pointer
    ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__fetch_function__FitPrimitive_SendGoal_Event__request,  // fetch(index, &value) function pointer
    ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__assign_function__FitPrimitive_SendGoal_Event__request,  // assign(index, value) function pointer
    ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__resize_function__FitPrimitive_SendGoal_Event__request  // resize(index) function pointer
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
    offsetof(ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event, response),  // bytes offset in struct
    NULL,  // default value
    ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__size_function__FitPrimitive_SendGoal_Event__response,  // size() function pointer
    ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__get_const_function__FitPrimitive_SendGoal_Event__response,  // get_const(index) function pointer
    ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__get_function__FitPrimitive_SendGoal_Event__response,  // get(index) function pointer
    ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__fetch_function__FitPrimitive_SendGoal_Event__response,  // fetch(index, &value) function pointer
    ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__assign_function__FitPrimitive_SendGoal_Event__response,  // assign(index, value) function pointer
    ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__resize_function__FitPrimitive_SendGoal_Event__response  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Event_message_members = {
  "ensenso_camera_msgs__action",  // message namespace
  "FitPrimitive_SendGoal_Event",  // message name
  3,  // number of fields
  sizeof(ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event),
  false,  // has_any_key_member_
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Event_message_member_array,  // message members
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Event_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Event_message_type_support_handle = {
  0,
  &ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Event_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__get_type_hash,
  &ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__get_type_description,
  &ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_SendGoal_Event)() {
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Event_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, service_msgs, msg, ServiceEventInfo)();
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Event_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_SendGoal_Request)();
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Event_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_SendGoal_Response)();
  if (!ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Event_message_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Event_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Event_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers ensenso_camera_msgs__action__detail__fit_primitive__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_service_members = {
  "ensenso_camera_msgs__action",  // service namespace
  "FitPrimitive_SendGoal",  // service name
  // the following fields are initialized below on first access
  NULL,  // request message
  // ensenso_camera_msgs__action__detail__fit_primitive__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Request_message_type_support_handle,
  NULL,  // response message
  // ensenso_camera_msgs__action__detail__fit_primitive__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Response_message_type_support_handle
  NULL  // event_message
  // ensenso_camera_msgs__action__detail__fit_primitive__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Response_message_type_support_handle
};


static rosidl_service_type_support_t ensenso_camera_msgs__action__detail__fit_primitive__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_service_type_support_handle = {
  0,
  &ensenso_camera_msgs__action__detail__fit_primitive__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_service_members,
  get_service_typesupport_handle_function,
  &ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Request_message_type_support_handle,
  &ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Response_message_type_support_handle,
  &ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    ensenso_camera_msgs,
    action,
    FitPrimitive_SendGoal
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    ensenso_camera_msgs,
    action,
    FitPrimitive_SendGoal
  ),
  &ensenso_camera_msgs__action__FitPrimitive_SendGoal__get_type_hash,
  &ensenso_camera_msgs__action__FitPrimitive_SendGoal__get_type_description,
  &ensenso_camera_msgs__action__FitPrimitive_SendGoal__get_type_description_sources,
};

// Forward declaration of message type support functions for service members
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_SendGoal_Request)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_SendGoal_Response)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_SendGoal_Event)(void);

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_SendGoal)(void) {
  if (!ensenso_camera_msgs__action__detail__fit_primitive__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_service_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__action__detail__fit_primitive__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)ensenso_camera_msgs__action__detail__fit_primitive__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_SendGoal_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_SendGoal_Response)()->data;
  }
  if (!service_members->event_members_) {
    service_members->event_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_SendGoal_Event)()->data;
  }

  return &ensenso_camera_msgs__action__detail__fit_primitive__rosidl_typesupport_introspection_c__FitPrimitive_SendGoal_service_type_support_handle;
}

// already included above
// #include <stddef.h>
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__rosidl_typesupport_introspection_c.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__struct.h"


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

void ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__init(message_memory);
}

void ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Request_fini_function(void * message_memory)
{
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Request_message_member_array[1] = {
  {
    "goal_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__FitPrimitive_GetResult_Request, goal_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Request_message_members = {
  "ensenso_camera_msgs__action",  // message namespace
  "FitPrimitive_GetResult_Request",  // message name
  1,  // number of fields
  sizeof(ensenso_camera_msgs__action__FitPrimitive_GetResult_Request),
  false,  // has_any_key_member_
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Request_message_member_array,  // message members
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Request_message_type_support_handle = {
  0,
  &ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Request_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__get_type_hash,
  &ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__get_type_description,
  &ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_GetResult_Request)() {
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Request_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, unique_identifier_msgs, msg, UUID)();
  if (!ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Request_message_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__rosidl_typesupport_introspection_c.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__struct.h"


// Include directives for member types
// Member `result`
// already included above
// #include "ensenso_camera_msgs/action/fit_primitive.h"
// Member `result`
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__init(message_memory);
}

void ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Response_fini_function(void * message_memory)
{
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Response_message_member_array[2] = {
  {
    "status",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__FitPrimitive_GetResult_Response, status),  // bytes offset in struct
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
    offsetof(ensenso_camera_msgs__action__FitPrimitive_GetResult_Response, result),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Response_message_members = {
  "ensenso_camera_msgs__action",  // message namespace
  "FitPrimitive_GetResult_Response",  // message name
  2,  // number of fields
  sizeof(ensenso_camera_msgs__action__FitPrimitive_GetResult_Response),
  false,  // has_any_key_member_
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Response_message_member_array,  // message members
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Response_message_type_support_handle = {
  0,
  &ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Response_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__get_type_hash,
  &ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__get_type_description,
  &ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_GetResult_Response)() {
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Response_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_Result)();
  if (!ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Response_message_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__rosidl_typesupport_introspection_c.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__struct.h"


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
// #include "ensenso_camera_msgs/action/fit_primitive.h"
// Member `request`
// Member `response`
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Event_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__init(message_memory);
}

void ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Event_fini_function(void * message_memory)
{
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__fini(message_memory);
}

size_t ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__size_function__FitPrimitive_GetResult_Event__request(
  const void * untyped_member)
{
  const ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__Sequence * member =
    (const ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__Sequence *)(untyped_member);
  return member->size;
}

const void * ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__get_const_function__FitPrimitive_GetResult_Event__request(
  const void * untyped_member, size_t index)
{
  const ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__Sequence * member =
    (const ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void * ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__get_function__FitPrimitive_GetResult_Event__request(
  void * untyped_member, size_t index)
{
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__Sequence * member =
    (ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__fetch_function__FitPrimitive_GetResult_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const ensenso_camera_msgs__action__FitPrimitive_GetResult_Request * item =
    ((const ensenso_camera_msgs__action__FitPrimitive_GetResult_Request *)
    ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__get_const_function__FitPrimitive_GetResult_Event__request(untyped_member, index));
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Request * value =
    (ensenso_camera_msgs__action__FitPrimitive_GetResult_Request *)(untyped_value);
  *value = *item;
}

void ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__assign_function__FitPrimitive_GetResult_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Request * item =
    ((ensenso_camera_msgs__action__FitPrimitive_GetResult_Request *)
    ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__get_function__FitPrimitive_GetResult_Event__request(untyped_member, index));
  const ensenso_camera_msgs__action__FitPrimitive_GetResult_Request * value =
    (const ensenso_camera_msgs__action__FitPrimitive_GetResult_Request *)(untyped_value);
  *item = *value;
}

bool ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__resize_function__FitPrimitive_GetResult_Event__request(
  void * untyped_member, size_t size)
{
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__Sequence * member =
    (ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__Sequence *)(untyped_member);
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__Sequence__fini(member);
  return ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__Sequence__init(member, size);
}

size_t ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__size_function__FitPrimitive_GetResult_Event__response(
  const void * untyped_member)
{
  const ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__Sequence * member =
    (const ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__Sequence *)(untyped_member);
  return member->size;
}

const void * ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__get_const_function__FitPrimitive_GetResult_Event__response(
  const void * untyped_member, size_t index)
{
  const ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__Sequence * member =
    (const ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void * ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__get_function__FitPrimitive_GetResult_Event__response(
  void * untyped_member, size_t index)
{
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__Sequence * member =
    (ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__fetch_function__FitPrimitive_GetResult_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const ensenso_camera_msgs__action__FitPrimitive_GetResult_Response * item =
    ((const ensenso_camera_msgs__action__FitPrimitive_GetResult_Response *)
    ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__get_const_function__FitPrimitive_GetResult_Event__response(untyped_member, index));
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Response * value =
    (ensenso_camera_msgs__action__FitPrimitive_GetResult_Response *)(untyped_value);
  *value = *item;
}

void ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__assign_function__FitPrimitive_GetResult_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Response * item =
    ((ensenso_camera_msgs__action__FitPrimitive_GetResult_Response *)
    ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__get_function__FitPrimitive_GetResult_Event__response(untyped_member, index));
  const ensenso_camera_msgs__action__FitPrimitive_GetResult_Response * value =
    (const ensenso_camera_msgs__action__FitPrimitive_GetResult_Response *)(untyped_value);
  *item = *value;
}

bool ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__resize_function__FitPrimitive_GetResult_Event__response(
  void * untyped_member, size_t size)
{
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__Sequence * member =
    (ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__Sequence *)(untyped_member);
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__Sequence__fini(member);
  return ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Event_message_member_array[3] = {
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__FitPrimitive_GetResult_Event, info),  // bytes offset in struct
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
    offsetof(ensenso_camera_msgs__action__FitPrimitive_GetResult_Event, request),  // bytes offset in struct
    NULL,  // default value
    ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__size_function__FitPrimitive_GetResult_Event__request,  // size() function pointer
    ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__get_const_function__FitPrimitive_GetResult_Event__request,  // get_const(index) function pointer
    ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__get_function__FitPrimitive_GetResult_Event__request,  // get(index) function pointer
    ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__fetch_function__FitPrimitive_GetResult_Event__request,  // fetch(index, &value) function pointer
    ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__assign_function__FitPrimitive_GetResult_Event__request,  // assign(index, value) function pointer
    ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__resize_function__FitPrimitive_GetResult_Event__request  // resize(index) function pointer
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
    offsetof(ensenso_camera_msgs__action__FitPrimitive_GetResult_Event, response),  // bytes offset in struct
    NULL,  // default value
    ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__size_function__FitPrimitive_GetResult_Event__response,  // size() function pointer
    ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__get_const_function__FitPrimitive_GetResult_Event__response,  // get_const(index) function pointer
    ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__get_function__FitPrimitive_GetResult_Event__response,  // get(index) function pointer
    ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__fetch_function__FitPrimitive_GetResult_Event__response,  // fetch(index, &value) function pointer
    ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__assign_function__FitPrimitive_GetResult_Event__response,  // assign(index, value) function pointer
    ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__resize_function__FitPrimitive_GetResult_Event__response  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Event_message_members = {
  "ensenso_camera_msgs__action",  // message namespace
  "FitPrimitive_GetResult_Event",  // message name
  3,  // number of fields
  sizeof(ensenso_camera_msgs__action__FitPrimitive_GetResult_Event),
  false,  // has_any_key_member_
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Event_message_member_array,  // message members
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Event_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Event_message_type_support_handle = {
  0,
  &ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Event_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__get_type_hash,
  &ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__get_type_description,
  &ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_GetResult_Event)() {
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Event_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, service_msgs, msg, ServiceEventInfo)();
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Event_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_GetResult_Request)();
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Event_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_GetResult_Response)();
  if (!ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Event_message_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Event_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Event_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers ensenso_camera_msgs__action__detail__fit_primitive__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_service_members = {
  "ensenso_camera_msgs__action",  // service namespace
  "FitPrimitive_GetResult",  // service name
  // the following fields are initialized below on first access
  NULL,  // request message
  // ensenso_camera_msgs__action__detail__fit_primitive__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Request_message_type_support_handle,
  NULL,  // response message
  // ensenso_camera_msgs__action__detail__fit_primitive__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Response_message_type_support_handle
  NULL  // event_message
  // ensenso_camera_msgs__action__detail__fit_primitive__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Response_message_type_support_handle
};


static rosidl_service_type_support_t ensenso_camera_msgs__action__detail__fit_primitive__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_service_type_support_handle = {
  0,
  &ensenso_camera_msgs__action__detail__fit_primitive__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_service_members,
  get_service_typesupport_handle_function,
  &ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Request_message_type_support_handle,
  &ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Response_message_type_support_handle,
  &ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    ensenso_camera_msgs,
    action,
    FitPrimitive_GetResult
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    ensenso_camera_msgs,
    action,
    FitPrimitive_GetResult
  ),
  &ensenso_camera_msgs__action__FitPrimitive_GetResult__get_type_hash,
  &ensenso_camera_msgs__action__FitPrimitive_GetResult__get_type_description,
  &ensenso_camera_msgs__action__FitPrimitive_GetResult__get_type_description_sources,
};

// Forward declaration of message type support functions for service members
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_GetResult_Request)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_GetResult_Response)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_GetResult_Event)(void);

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_GetResult)(void) {
  if (!ensenso_camera_msgs__action__detail__fit_primitive__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_service_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__action__detail__fit_primitive__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)ensenso_camera_msgs__action__detail__fit_primitive__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_GetResult_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_GetResult_Response)()->data;
  }
  if (!service_members->event_members_) {
    service_members->event_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_GetResult_Event)()->data;
  }

  return &ensenso_camera_msgs__action__detail__fit_primitive__rosidl_typesupport_introspection_c__FitPrimitive_GetResult_service_type_support_handle;
}

// already included above
// #include <stddef.h>
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__rosidl_typesupport_introspection_c.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__functions.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__struct.h"


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/uuid.h"
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__rosidl_typesupport_introspection_c.h"
// Member `feedback`
// already included above
// #include "ensenso_camera_msgs/action/fit_primitive.h"
// Member `feedback`
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__rosidl_typesupport_introspection_c__FitPrimitive_FeedbackMessage_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__init(message_memory);
}

void ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__rosidl_typesupport_introspection_c__FitPrimitive_FeedbackMessage_fini_function(void * message_memory)
{
  ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__rosidl_typesupport_introspection_c__FitPrimitive_FeedbackMessage_message_member_array[2] = {
  {
    "goal_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage, goal_id),  // bytes offset in struct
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
    offsetof(ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage, feedback),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__rosidl_typesupport_introspection_c__FitPrimitive_FeedbackMessage_message_members = {
  "ensenso_camera_msgs__action",  // message namespace
  "FitPrimitive_FeedbackMessage",  // message name
  2,  // number of fields
  sizeof(ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage),
  false,  // has_any_key_member_
  ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__rosidl_typesupport_introspection_c__FitPrimitive_FeedbackMessage_message_member_array,  // message members
  ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__rosidl_typesupport_introspection_c__FitPrimitive_FeedbackMessage_init_function,  // function to initialize message memory (memory has to be allocated)
  ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__rosidl_typesupport_introspection_c__FitPrimitive_FeedbackMessage_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__rosidl_typesupport_introspection_c__FitPrimitive_FeedbackMessage_message_type_support_handle = {
  0,
  &ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__rosidl_typesupport_introspection_c__FitPrimitive_FeedbackMessage_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__get_type_hash,
  &ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__get_type_description,
  &ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_FeedbackMessage)() {
  ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__rosidl_typesupport_introspection_c__FitPrimitive_FeedbackMessage_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, unique_identifier_msgs, msg, UUID)();
  ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__rosidl_typesupport_introspection_c__FitPrimitive_FeedbackMessage_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, action, FitPrimitive_Feedback)();
  if (!ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__rosidl_typesupport_introspection_c__FitPrimitive_FeedbackMessage_message_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__rosidl_typesupport_introspection_c__FitPrimitive_FeedbackMessage_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__rosidl_typesupport_introspection_c__FitPrimitive_FeedbackMessage_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
