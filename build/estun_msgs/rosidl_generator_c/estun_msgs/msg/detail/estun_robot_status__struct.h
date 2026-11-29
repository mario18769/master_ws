// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from estun_msgs:msg/EstunRobotStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "estun_msgs/msg/estun_robot_status.h"


#ifndef ESTUN_MSGS__MSG__DETAIL__ESTUN_ROBOT_STATUS__STRUCT_H_
#define ESTUN_MSGS__MSG__DETAIL__ESTUN_ROBOT_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'COMMAND_MODE_APOS'.
enum
{
  estun_msgs__msg__EstunRobotStatus__COMMAND_MODE_APOS = 0
};

/// Constant 'COMMAND_MODE_CPOS'.
enum
{
  estun_msgs__msg__EstunRobotStatus__COMMAND_MODE_CPOS = 1
};

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in msg/EstunRobotStatus in the package estun_msgs.
typedef struct estun_msgs__msg__EstunRobotStatus
{
  builtin_interfaces__msg__Time stamp;
  bool connected;
  bool robot_error;
  bool disconnected;
  bool first_packet_received;
  uint64_t status_packet_count;
  uint8_t active_command_mode;
  uint8_t configured_servo_mode;
  uint32_t queue_depth;
  uint32_t queue_max_depth;
  uint64_t queue_push_count;
  uint64_t queue_take_count;
  uint64_t queue_full_drop_count;
  uint64_t queue_underflow_count;
  uint64_t repeated_send_count;
  uint64_t servo_call_count;
  uint64_t servo_sdk_fail_count;
  uint64_t servo_block_ns_max;
} estun_msgs__msg__EstunRobotStatus;

// Struct for a sequence of estun_msgs__msg__EstunRobotStatus.
typedef struct estun_msgs__msg__EstunRobotStatus__Sequence
{
  estun_msgs__msg__EstunRobotStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} estun_msgs__msg__EstunRobotStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ESTUN_MSGS__MSG__DETAIL__ESTUN_ROBOT_STATUS__STRUCT_H_
