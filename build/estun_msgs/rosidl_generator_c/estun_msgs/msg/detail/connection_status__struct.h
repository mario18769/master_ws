// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from estun_msgs:msg/ConnectionStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "estun_msgs/msg/connection_status.h"


#ifndef ESTUN_MSGS__MSG__DETAIL__CONNECTION_STATUS__STRUCT_H_
#define ESTUN_MSGS__MSG__DETAIL__CONNECTION_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'robot_ip'
// Member 'detail'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/ConnectionStatus in the package estun_msgs.
typedef struct estun_msgs__msg__ConnectionStatus
{
  builtin_interfaces__msg__Time stamp;
  bool connected;
  rosidl_runtime_c__String robot_ip;
  rosidl_runtime_c__String detail;
} estun_msgs__msg__ConnectionStatus;

// Struct for a sequence of estun_msgs__msg__ConnectionStatus.
typedef struct estun_msgs__msg__ConnectionStatus__Sequence
{
  estun_msgs__msg__ConnectionStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} estun_msgs__msg__ConnectionStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ESTUN_MSGS__MSG__DETAIL__CONNECTION_STATUS__STRUCT_H_
