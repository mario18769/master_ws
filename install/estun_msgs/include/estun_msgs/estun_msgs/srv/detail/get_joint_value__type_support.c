// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from estun_msgs:srv/GetJointValue.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "estun_msgs/srv/detail/get_joint_value__rosidl_typesupport_introspection_c.h"
#include "estun_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "estun_msgs/srv/detail/get_joint_value__functions.h"
#include "estun_msgs/srv/detail/get_joint_value__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void estun_msgs__srv__GetJointValue_Request__rosidl_typesupport_introspection_c__GetJointValue_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  estun_msgs__srv__GetJointValue_Request__init(message_memory);
}

void estun_msgs__srv__GetJointValue_Request__rosidl_typesupport_introspection_c__GetJointValue_Request_fini_function(void * message_memory)
{
  estun_msgs__srv__GetJointValue_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember estun_msgs__srv__GetJointValue_Request__rosidl_typesupport_introspection_c__GetJointValue_Request_message_member_array[1] = {
  {
    "structure_needs_at_least_one_member",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(estun_msgs__srv__GetJointValue_Request, structure_needs_at_least_one_member),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers estun_msgs__srv__GetJointValue_Request__rosidl_typesupport_introspection_c__GetJointValue_Request_message_members = {
  "estun_msgs__srv",  // message namespace
  "GetJointValue_Request",  // message name
  1,  // number of fields
  sizeof(estun_msgs__srv__GetJointValue_Request),
  false,  // has_any_key_member_
  estun_msgs__srv__GetJointValue_Request__rosidl_typesupport_introspection_c__GetJointValue_Request_message_member_array,  // message members
  estun_msgs__srv__GetJointValue_Request__rosidl_typesupport_introspection_c__GetJointValue_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  estun_msgs__srv__GetJointValue_Request__rosidl_typesupport_introspection_c__GetJointValue_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t estun_msgs__srv__GetJointValue_Request__rosidl_typesupport_introspection_c__GetJointValue_Request_message_type_support_handle = {
  0,
  &estun_msgs__srv__GetJointValue_Request__rosidl_typesupport_introspection_c__GetJointValue_Request_message_members,
  get_message_typesupport_handle_function,
  &estun_msgs__srv__GetJointValue_Request__get_type_hash,
  &estun_msgs__srv__GetJointValue_Request__get_type_description,
  &estun_msgs__srv__GetJointValue_Request__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_estun_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, estun_msgs, srv, GetJointValue_Request)() {
  if (!estun_msgs__srv__GetJointValue_Request__rosidl_typesupport_introspection_c__GetJointValue_Request_message_type_support_handle.typesupport_identifier) {
    estun_msgs__srv__GetJointValue_Request__rosidl_typesupport_introspection_c__GetJointValue_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &estun_msgs__srv__GetJointValue_Request__rosidl_typesupport_introspection_c__GetJointValue_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "estun_msgs/srv/detail/get_joint_value__rosidl_typesupport_introspection_c.h"
// already included above
// #include "estun_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "estun_msgs/srv/detail/get_joint_value__functions.h"
// already included above
// #include "estun_msgs/srv/detail/get_joint_value__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__GetJointValue_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  estun_msgs__srv__GetJointValue_Response__init(message_memory);
}

void estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__GetJointValue_Response_fini_function(void * message_memory)
{
  estun_msgs__srv__GetJointValue_Response__fini(message_memory);
}

size_t estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__size_function__GetJointValue_Response__pos(
  const void * untyped_member)
{
  (void)untyped_member;
  return 16;
}

const void * estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__get_const_function__GetJointValue_Response__pos(
  const void * untyped_member, size_t index)
{
  const double * member =
    (const double *)(untyped_member);
  return &member[index];
}

void * estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__get_function__GetJointValue_Response__pos(
  void * untyped_member, size_t index)
{
  double * member =
    (double *)(untyped_member);
  return &member[index];
}

void estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__fetch_function__GetJointValue_Response__pos(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__get_const_function__GetJointValue_Response__pos(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__assign_function__GetJointValue_Response__pos(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__get_function__GetJointValue_Response__pos(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

static rosidl_typesupport_introspection_c__MessageMember estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__GetJointValue_Response_message_member_array[2] = {
  {
    "success",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(estun_msgs__srv__GetJointValue_Response, success),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "pos",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    16,  // array size
    false,  // is upper bound
    offsetof(estun_msgs__srv__GetJointValue_Response, pos),  // bytes offset in struct
    NULL,  // default value
    estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__size_function__GetJointValue_Response__pos,  // size() function pointer
    estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__get_const_function__GetJointValue_Response__pos,  // get_const(index) function pointer
    estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__get_function__GetJointValue_Response__pos,  // get(index) function pointer
    estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__fetch_function__GetJointValue_Response__pos,  // fetch(index, &value) function pointer
    estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__assign_function__GetJointValue_Response__pos,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__GetJointValue_Response_message_members = {
  "estun_msgs__srv",  // message namespace
  "GetJointValue_Response",  // message name
  2,  // number of fields
  sizeof(estun_msgs__srv__GetJointValue_Response),
  false,  // has_any_key_member_
  estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__GetJointValue_Response_message_member_array,  // message members
  estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__GetJointValue_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__GetJointValue_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__GetJointValue_Response_message_type_support_handle = {
  0,
  &estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__GetJointValue_Response_message_members,
  get_message_typesupport_handle_function,
  &estun_msgs__srv__GetJointValue_Response__get_type_hash,
  &estun_msgs__srv__GetJointValue_Response__get_type_description,
  &estun_msgs__srv__GetJointValue_Response__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_estun_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, estun_msgs, srv, GetJointValue_Response)() {
  if (!estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__GetJointValue_Response_message_type_support_handle.typesupport_identifier) {
    estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__GetJointValue_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__GetJointValue_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "estun_msgs/srv/detail/get_joint_value__rosidl_typesupport_introspection_c.h"
// already included above
// #include "estun_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "estun_msgs/srv/detail/get_joint_value__functions.h"
// already included above
// #include "estun_msgs/srv/detail/get_joint_value__struct.h"


// Include directives for member types
// Member `info`
#include "service_msgs/msg/service_event_info.h"
// Member `info`
#include "service_msgs/msg/detail/service_event_info__rosidl_typesupport_introspection_c.h"
// Member `request`
// Member `response`
#include "estun_msgs/srv/get_joint_value.h"
// Member `request`
// Member `response`
// already included above
// #include "estun_msgs/srv/detail/get_joint_value__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__GetJointValue_Event_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  estun_msgs__srv__GetJointValue_Event__init(message_memory);
}

void estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__GetJointValue_Event_fini_function(void * message_memory)
{
  estun_msgs__srv__GetJointValue_Event__fini(message_memory);
}

size_t estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__size_function__GetJointValue_Event__request(
  const void * untyped_member)
{
  const estun_msgs__srv__GetJointValue_Request__Sequence * member =
    (const estun_msgs__srv__GetJointValue_Request__Sequence *)(untyped_member);
  return member->size;
}

const void * estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__get_const_function__GetJointValue_Event__request(
  const void * untyped_member, size_t index)
{
  const estun_msgs__srv__GetJointValue_Request__Sequence * member =
    (const estun_msgs__srv__GetJointValue_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void * estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__get_function__GetJointValue_Event__request(
  void * untyped_member, size_t index)
{
  estun_msgs__srv__GetJointValue_Request__Sequence * member =
    (estun_msgs__srv__GetJointValue_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__fetch_function__GetJointValue_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const estun_msgs__srv__GetJointValue_Request * item =
    ((const estun_msgs__srv__GetJointValue_Request *)
    estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__get_const_function__GetJointValue_Event__request(untyped_member, index));
  estun_msgs__srv__GetJointValue_Request * value =
    (estun_msgs__srv__GetJointValue_Request *)(untyped_value);
  *value = *item;
}

void estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__assign_function__GetJointValue_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  estun_msgs__srv__GetJointValue_Request * item =
    ((estun_msgs__srv__GetJointValue_Request *)
    estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__get_function__GetJointValue_Event__request(untyped_member, index));
  const estun_msgs__srv__GetJointValue_Request * value =
    (const estun_msgs__srv__GetJointValue_Request *)(untyped_value);
  *item = *value;
}

bool estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__resize_function__GetJointValue_Event__request(
  void * untyped_member, size_t size)
{
  estun_msgs__srv__GetJointValue_Request__Sequence * member =
    (estun_msgs__srv__GetJointValue_Request__Sequence *)(untyped_member);
  estun_msgs__srv__GetJointValue_Request__Sequence__fini(member);
  return estun_msgs__srv__GetJointValue_Request__Sequence__init(member, size);
}

size_t estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__size_function__GetJointValue_Event__response(
  const void * untyped_member)
{
  const estun_msgs__srv__GetJointValue_Response__Sequence * member =
    (const estun_msgs__srv__GetJointValue_Response__Sequence *)(untyped_member);
  return member->size;
}

const void * estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__get_const_function__GetJointValue_Event__response(
  const void * untyped_member, size_t index)
{
  const estun_msgs__srv__GetJointValue_Response__Sequence * member =
    (const estun_msgs__srv__GetJointValue_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void * estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__get_function__GetJointValue_Event__response(
  void * untyped_member, size_t index)
{
  estun_msgs__srv__GetJointValue_Response__Sequence * member =
    (estun_msgs__srv__GetJointValue_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__fetch_function__GetJointValue_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const estun_msgs__srv__GetJointValue_Response * item =
    ((const estun_msgs__srv__GetJointValue_Response *)
    estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__get_const_function__GetJointValue_Event__response(untyped_member, index));
  estun_msgs__srv__GetJointValue_Response * value =
    (estun_msgs__srv__GetJointValue_Response *)(untyped_value);
  *value = *item;
}

void estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__assign_function__GetJointValue_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  estun_msgs__srv__GetJointValue_Response * item =
    ((estun_msgs__srv__GetJointValue_Response *)
    estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__get_function__GetJointValue_Event__response(untyped_member, index));
  const estun_msgs__srv__GetJointValue_Response * value =
    (const estun_msgs__srv__GetJointValue_Response *)(untyped_value);
  *item = *value;
}

bool estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__resize_function__GetJointValue_Event__response(
  void * untyped_member, size_t size)
{
  estun_msgs__srv__GetJointValue_Response__Sequence * member =
    (estun_msgs__srv__GetJointValue_Response__Sequence *)(untyped_member);
  estun_msgs__srv__GetJointValue_Response__Sequence__fini(member);
  return estun_msgs__srv__GetJointValue_Response__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__GetJointValue_Event_message_member_array[3] = {
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(estun_msgs__srv__GetJointValue_Event, info),  // bytes offset in struct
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
    offsetof(estun_msgs__srv__GetJointValue_Event, request),  // bytes offset in struct
    NULL,  // default value
    estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__size_function__GetJointValue_Event__request,  // size() function pointer
    estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__get_const_function__GetJointValue_Event__request,  // get_const(index) function pointer
    estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__get_function__GetJointValue_Event__request,  // get(index) function pointer
    estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__fetch_function__GetJointValue_Event__request,  // fetch(index, &value) function pointer
    estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__assign_function__GetJointValue_Event__request,  // assign(index, value) function pointer
    estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__resize_function__GetJointValue_Event__request  // resize(index) function pointer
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
    offsetof(estun_msgs__srv__GetJointValue_Event, response),  // bytes offset in struct
    NULL,  // default value
    estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__size_function__GetJointValue_Event__response,  // size() function pointer
    estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__get_const_function__GetJointValue_Event__response,  // get_const(index) function pointer
    estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__get_function__GetJointValue_Event__response,  // get(index) function pointer
    estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__fetch_function__GetJointValue_Event__response,  // fetch(index, &value) function pointer
    estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__assign_function__GetJointValue_Event__response,  // assign(index, value) function pointer
    estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__resize_function__GetJointValue_Event__response  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__GetJointValue_Event_message_members = {
  "estun_msgs__srv",  // message namespace
  "GetJointValue_Event",  // message name
  3,  // number of fields
  sizeof(estun_msgs__srv__GetJointValue_Event),
  false,  // has_any_key_member_
  estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__GetJointValue_Event_message_member_array,  // message members
  estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__GetJointValue_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__GetJointValue_Event_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__GetJointValue_Event_message_type_support_handle = {
  0,
  &estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__GetJointValue_Event_message_members,
  get_message_typesupport_handle_function,
  &estun_msgs__srv__GetJointValue_Event__get_type_hash,
  &estun_msgs__srv__GetJointValue_Event__get_type_description,
  &estun_msgs__srv__GetJointValue_Event__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_estun_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, estun_msgs, srv, GetJointValue_Event)() {
  estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__GetJointValue_Event_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, service_msgs, msg, ServiceEventInfo)();
  estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__GetJointValue_Event_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, estun_msgs, srv, GetJointValue_Request)();
  estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__GetJointValue_Event_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, estun_msgs, srv, GetJointValue_Response)();
  if (!estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__GetJointValue_Event_message_type_support_handle.typesupport_identifier) {
    estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__GetJointValue_Event_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__GetJointValue_Event_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "estun_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "estun_msgs/srv/detail/get_joint_value__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers estun_msgs__srv__detail__get_joint_value__rosidl_typesupport_introspection_c__GetJointValue_service_members = {
  "estun_msgs__srv",  // service namespace
  "GetJointValue",  // service name
  // the following fields are initialized below on first access
  NULL,  // request message
  // estun_msgs__srv__detail__get_joint_value__rosidl_typesupport_introspection_c__GetJointValue_Request_message_type_support_handle,
  NULL,  // response message
  // estun_msgs__srv__detail__get_joint_value__rosidl_typesupport_introspection_c__GetJointValue_Response_message_type_support_handle
  NULL  // event_message
  // estun_msgs__srv__detail__get_joint_value__rosidl_typesupport_introspection_c__GetJointValue_Response_message_type_support_handle
};


static rosidl_service_type_support_t estun_msgs__srv__detail__get_joint_value__rosidl_typesupport_introspection_c__GetJointValue_service_type_support_handle = {
  0,
  &estun_msgs__srv__detail__get_joint_value__rosidl_typesupport_introspection_c__GetJointValue_service_members,
  get_service_typesupport_handle_function,
  &estun_msgs__srv__GetJointValue_Request__rosidl_typesupport_introspection_c__GetJointValue_Request_message_type_support_handle,
  &estun_msgs__srv__GetJointValue_Response__rosidl_typesupport_introspection_c__GetJointValue_Response_message_type_support_handle,
  &estun_msgs__srv__GetJointValue_Event__rosidl_typesupport_introspection_c__GetJointValue_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    estun_msgs,
    srv,
    GetJointValue
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    estun_msgs,
    srv,
    GetJointValue
  ),
  &estun_msgs__srv__GetJointValue__get_type_hash,
  &estun_msgs__srv__GetJointValue__get_type_description,
  &estun_msgs__srv__GetJointValue__get_type_description_sources,
};

// Forward declaration of message type support functions for service members
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, estun_msgs, srv, GetJointValue_Request)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, estun_msgs, srv, GetJointValue_Response)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, estun_msgs, srv, GetJointValue_Event)(void);

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_estun_msgs
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, estun_msgs, srv, GetJointValue)(void) {
  if (!estun_msgs__srv__detail__get_joint_value__rosidl_typesupport_introspection_c__GetJointValue_service_type_support_handle.typesupport_identifier) {
    estun_msgs__srv__detail__get_joint_value__rosidl_typesupport_introspection_c__GetJointValue_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)estun_msgs__srv__detail__get_joint_value__rosidl_typesupport_introspection_c__GetJointValue_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, estun_msgs, srv, GetJointValue_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, estun_msgs, srv, GetJointValue_Response)()->data;
  }
  if (!service_members->event_members_) {
    service_members->event_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, estun_msgs, srv, GetJointValue_Event)()->data;
  }

  return &estun_msgs__srv__detail__get_joint_value__rosidl_typesupport_introspection_c__GetJointValue_service_type_support_handle;
}
