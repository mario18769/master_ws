// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from estun_msgs:srv/GetDo.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "estun_msgs/srv/get_do.h"


#ifndef ESTUN_MSGS__SRV__DETAIL__GET_DO__STRUCT_H_
#define ESTUN_MSGS__SRV__DETAIL__GET_DO__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/GetDo in the package estun_msgs.
typedef struct estun_msgs__srv__GetDo_Request
{
  uint16_t port;
} estun_msgs__srv__GetDo_Request;

// Struct for a sequence of estun_msgs__srv__GetDo_Request.
typedef struct estun_msgs__srv__GetDo_Request__Sequence
{
  estun_msgs__srv__GetDo_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} estun_msgs__srv__GetDo_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/GetDo in the package estun_msgs.
typedef struct estun_msgs__srv__GetDo_Response
{
  bool success;
  bool value;
  rosidl_runtime_c__String message;
} estun_msgs__srv__GetDo_Response;

// Struct for a sequence of estun_msgs__srv__GetDo_Response.
typedef struct estun_msgs__srv__GetDo_Response__Sequence
{
  estun_msgs__srv__GetDo_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} estun_msgs__srv__GetDo_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  estun_msgs__srv__GetDo_Event__request__MAX_SIZE = 1
};
// response
enum
{
  estun_msgs__srv__GetDo_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/GetDo in the package estun_msgs.
typedef struct estun_msgs__srv__GetDo_Event
{
  service_msgs__msg__ServiceEventInfo info;
  estun_msgs__srv__GetDo_Request__Sequence request;
  estun_msgs__srv__GetDo_Response__Sequence response;
} estun_msgs__srv__GetDo_Event;

// Struct for a sequence of estun_msgs__srv__GetDo_Event.
typedef struct estun_msgs__srv__GetDo_Event__Sequence
{
  estun_msgs__srv__GetDo_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} estun_msgs__srv__GetDo_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ESTUN_MSGS__SRV__DETAIL__GET_DO__STRUCT_H_
