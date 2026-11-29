// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from estun_msgs:srv/GetCurErrMsg.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "estun_msgs/srv/get_cur_err_msg.h"


#ifndef ESTUN_MSGS__SRV__DETAIL__GET_CUR_ERR_MSG__STRUCT_H_
#define ESTUN_MSGS__SRV__DETAIL__GET_CUR_ERR_MSG__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/GetCurErrMsg in the package estun_msgs.
typedef struct estun_msgs__srv__GetCurErrMsg_Request
{
  uint8_t structure_needs_at_least_one_member;
} estun_msgs__srv__GetCurErrMsg_Request;

// Struct for a sequence of estun_msgs__srv__GetCurErrMsg_Request.
typedef struct estun_msgs__srv__GetCurErrMsg_Request__Sequence
{
  estun_msgs__srv__GetCurErrMsg_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} estun_msgs__srv__GetCurErrMsg_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'err_msg'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/GetCurErrMsg in the package estun_msgs.
typedef struct estun_msgs__srv__GetCurErrMsg_Response
{
  bool success;
  int32_t err_id;
  rosidl_runtime_c__String err_msg;
} estun_msgs__srv__GetCurErrMsg_Response;

// Struct for a sequence of estun_msgs__srv__GetCurErrMsg_Response.
typedef struct estun_msgs__srv__GetCurErrMsg_Response__Sequence
{
  estun_msgs__srv__GetCurErrMsg_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} estun_msgs__srv__GetCurErrMsg_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  estun_msgs__srv__GetCurErrMsg_Event__request__MAX_SIZE = 1
};
// response
enum
{
  estun_msgs__srv__GetCurErrMsg_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/GetCurErrMsg in the package estun_msgs.
typedef struct estun_msgs__srv__GetCurErrMsg_Event
{
  service_msgs__msg__ServiceEventInfo info;
  estun_msgs__srv__GetCurErrMsg_Request__Sequence request;
  estun_msgs__srv__GetCurErrMsg_Response__Sequence response;
} estun_msgs__srv__GetCurErrMsg_Event;

// Struct for a sequence of estun_msgs__srv__GetCurErrMsg_Event.
typedef struct estun_msgs__srv__GetCurErrMsg_Event__Sequence
{
  estun_msgs__srv__GetCurErrMsg_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} estun_msgs__srv__GetCurErrMsg_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ESTUN_MSGS__SRV__DETAIL__GET_CUR_ERR_MSG__STRUCT_H_
