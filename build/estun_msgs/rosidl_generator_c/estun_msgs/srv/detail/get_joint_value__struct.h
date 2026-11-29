// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from estun_msgs:srv/GetJointValue.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "estun_msgs/srv/get_joint_value.h"


#ifndef ESTUN_MSGS__SRV__DETAIL__GET_JOINT_VALUE__STRUCT_H_
#define ESTUN_MSGS__SRV__DETAIL__GET_JOINT_VALUE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/GetJointValue in the package estun_msgs.
typedef struct estun_msgs__srv__GetJointValue_Request
{
  uint8_t structure_needs_at_least_one_member;
} estun_msgs__srv__GetJointValue_Request;

// Struct for a sequence of estun_msgs__srv__GetJointValue_Request.
typedef struct estun_msgs__srv__GetJointValue_Request__Sequence
{
  estun_msgs__srv__GetJointValue_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} estun_msgs__srv__GetJointValue_Request__Sequence;

// Constants defined in the message

/// Struct defined in srv/GetJointValue in the package estun_msgs.
typedef struct estun_msgs__srv__GetJointValue_Response
{
  bool success;
  double pos[16];
} estun_msgs__srv__GetJointValue_Response;

// Struct for a sequence of estun_msgs__srv__GetJointValue_Response.
typedef struct estun_msgs__srv__GetJointValue_Response__Sequence
{
  estun_msgs__srv__GetJointValue_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} estun_msgs__srv__GetJointValue_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  estun_msgs__srv__GetJointValue_Event__request__MAX_SIZE = 1
};
// response
enum
{
  estun_msgs__srv__GetJointValue_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/GetJointValue in the package estun_msgs.
typedef struct estun_msgs__srv__GetJointValue_Event
{
  service_msgs__msg__ServiceEventInfo info;
  estun_msgs__srv__GetJointValue_Request__Sequence request;
  estun_msgs__srv__GetJointValue_Response__Sequence response;
} estun_msgs__srv__GetJointValue_Event;

// Struct for a sequence of estun_msgs__srv__GetJointValue_Event.
typedef struct estun_msgs__srv__GetJointValue_Event__Sequence
{
  estun_msgs__srv__GetJointValue_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} estun_msgs__srv__GetJointValue_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ESTUN_MSGS__SRV__DETAIL__GET_JOINT_VALUE__STRUCT_H_
