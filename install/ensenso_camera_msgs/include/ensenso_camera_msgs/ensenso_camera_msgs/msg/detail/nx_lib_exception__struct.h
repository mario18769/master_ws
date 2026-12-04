// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from ensenso_camera_msgs:msg/NxLibException.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/msg/nx_lib_exception.h"


#ifndef ENSENSO_CAMERA_MSGS__MSG__DETAIL__NX_LIB_EXCEPTION__STRUCT_H_
#define ENSENSO_CAMERA_MSGS__MSG__DETAIL__NX_LIB_EXCEPTION__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/NxLibException in the package ensenso_camera_msgs.
/**
  * The error code of the exception. For a list of possible codes, see
  * https://www.ensenso.com/manual/index.html?api_return_codes.htm
  * In addition, we use the following error codes to indicate errors from
  * the ROS interface:
  *   100: Unknown exception
  *   101: tf exception
 */
typedef struct ensenso_camera_msgs__msg__NxLibException
{
  uint8_t code;
  rosidl_runtime_c__String message;
} ensenso_camera_msgs__msg__NxLibException;

// Struct for a sequence of ensenso_camera_msgs__msg__NxLibException.
typedef struct ensenso_camera_msgs__msg__NxLibException__Sequence
{
  ensenso_camera_msgs__msg__NxLibException * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__msg__NxLibException__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ENSENSO_CAMERA_MSGS__MSG__DETAIL__NX_LIB_EXCEPTION__STRUCT_H_
