// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from ensenso_camera_msgs:msg/Parameter.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "ensenso_camera_msgs/msg/detail/parameter__rosidl_typesupport_introspection_c.h"
#include "ensenso_camera_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "ensenso_camera_msgs/msg/detail/parameter__functions.h"
#include "ensenso_camera_msgs/msg/detail/parameter__struct.h"


// Include directives for member types
// Member `key`
// Member `string_value`
#include "rosidl_runtime_c/string_functions.h"
// Member `region_of_interest_value`
#include "ensenso_camera_msgs/msg/region_of_interest.h"
// Member `region_of_interest_value`
#include "ensenso_camera_msgs/msg/detail/region_of_interest__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void ensenso_camera_msgs__msg__Parameter__rosidl_typesupport_introspection_c__Parameter_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ensenso_camera_msgs__msg__Parameter__init(message_memory);
}

void ensenso_camera_msgs__msg__Parameter__rosidl_typesupport_introspection_c__Parameter_fini_function(void * message_memory)
{
  ensenso_camera_msgs__msg__Parameter__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember ensenso_camera_msgs__msg__Parameter__rosidl_typesupport_introspection_c__Parameter_message_member_array[5] = {
  {
    "key",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__msg__Parameter, key),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "bool_value",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__msg__Parameter, bool_value),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "float_value",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__msg__Parameter, float_value),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "string_value",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__msg__Parameter, string_value),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "region_of_interest_value",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ensenso_camera_msgs__msg__Parameter, region_of_interest_value),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ensenso_camera_msgs__msg__Parameter__rosidl_typesupport_introspection_c__Parameter_message_members = {
  "ensenso_camera_msgs__msg",  // message namespace
  "Parameter",  // message name
  5,  // number of fields
  sizeof(ensenso_camera_msgs__msg__Parameter),
  false,  // has_any_key_member_
  ensenso_camera_msgs__msg__Parameter__rosidl_typesupport_introspection_c__Parameter_message_member_array,  // message members
  ensenso_camera_msgs__msg__Parameter__rosidl_typesupport_introspection_c__Parameter_init_function,  // function to initialize message memory (memory has to be allocated)
  ensenso_camera_msgs__msg__Parameter__rosidl_typesupport_introspection_c__Parameter_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ensenso_camera_msgs__msg__Parameter__rosidl_typesupport_introspection_c__Parameter_message_type_support_handle = {
  0,
  &ensenso_camera_msgs__msg__Parameter__rosidl_typesupport_introspection_c__Parameter_message_members,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__msg__Parameter__get_type_hash,
  &ensenso_camera_msgs__msg__Parameter__get_type_description,
  &ensenso_camera_msgs__msg__Parameter__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, msg, Parameter)() {
  ensenso_camera_msgs__msg__Parameter__rosidl_typesupport_introspection_c__Parameter_message_member_array[4].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ensenso_camera_msgs, msg, RegionOfInterest)();
  if (!ensenso_camera_msgs__msg__Parameter__rosidl_typesupport_introspection_c__Parameter_message_type_support_handle.typesupport_identifier) {
    ensenso_camera_msgs__msg__Parameter__rosidl_typesupport_introspection_c__Parameter_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ensenso_camera_msgs__msg__Parameter__rosidl_typesupport_introspection_c__Parameter_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
