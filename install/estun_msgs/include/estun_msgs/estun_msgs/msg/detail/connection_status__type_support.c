// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from estun_msgs:msg/ConnectionStatus.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "estun_msgs/msg/detail/connection_status__rosidl_typesupport_introspection_c.h"
#include "estun_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "estun_msgs/msg/detail/connection_status__functions.h"
#include "estun_msgs/msg/detail/connection_status__struct.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/time.h"
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__rosidl_typesupport_introspection_c.h"
// Member `robot_ip`
// Member `detail`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void estun_msgs__msg__ConnectionStatus__rosidl_typesupport_introspection_c__ConnectionStatus_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  estun_msgs__msg__ConnectionStatus__init(message_memory);
}

void estun_msgs__msg__ConnectionStatus__rosidl_typesupport_introspection_c__ConnectionStatus_fini_function(void * message_memory)
{
  estun_msgs__msg__ConnectionStatus__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember estun_msgs__msg__ConnectionStatus__rosidl_typesupport_introspection_c__ConnectionStatus_message_member_array[4] = {
  {
    "stamp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(estun_msgs__msg__ConnectionStatus, stamp),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "connected",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(estun_msgs__msg__ConnectionStatus, connected),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "robot_ip",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(estun_msgs__msg__ConnectionStatus, robot_ip),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "detail",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(estun_msgs__msg__ConnectionStatus, detail),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers estun_msgs__msg__ConnectionStatus__rosidl_typesupport_introspection_c__ConnectionStatus_message_members = {
  "estun_msgs__msg",  // message namespace
  "ConnectionStatus",  // message name
  4,  // number of fields
  sizeof(estun_msgs__msg__ConnectionStatus),
  false,  // has_any_key_member_
  estun_msgs__msg__ConnectionStatus__rosidl_typesupport_introspection_c__ConnectionStatus_message_member_array,  // message members
  estun_msgs__msg__ConnectionStatus__rosidl_typesupport_introspection_c__ConnectionStatus_init_function,  // function to initialize message memory (memory has to be allocated)
  estun_msgs__msg__ConnectionStatus__rosidl_typesupport_introspection_c__ConnectionStatus_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t estun_msgs__msg__ConnectionStatus__rosidl_typesupport_introspection_c__ConnectionStatus_message_type_support_handle = {
  0,
  &estun_msgs__msg__ConnectionStatus__rosidl_typesupport_introspection_c__ConnectionStatus_message_members,
  get_message_typesupport_handle_function,
  &estun_msgs__msg__ConnectionStatus__get_type_hash,
  &estun_msgs__msg__ConnectionStatus__get_type_description,
  &estun_msgs__msg__ConnectionStatus__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_estun_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, estun_msgs, msg, ConnectionStatus)() {
  estun_msgs__msg__ConnectionStatus__rosidl_typesupport_introspection_c__ConnectionStatus_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, builtin_interfaces, msg, Time)();
  if (!estun_msgs__msg__ConnectionStatus__rosidl_typesupport_introspection_c__ConnectionStatus_message_type_support_handle.typesupport_identifier) {
    estun_msgs__msg__ConnectionStatus__rosidl_typesupport_introspection_c__ConnectionStatus_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &estun_msgs__msg__ConnectionStatus__rosidl_typesupport_introspection_c__ConnectionStatus_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
