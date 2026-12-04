// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from robot_interfaces:msg/WaypointsAngle.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "robot_interfaces/msg/waypoints_angle.h"


#ifndef ROBOT_INTERFACES__MSG__DETAIL__WAYPOINTS_ANGLE__STRUCT_H_
#define ROBOT_INTERFACES__MSG__DETAIL__WAYPOINTS_ANGLE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/WaypointsAngle in the package robot_interfaces.
typedef struct robot_interfaces__msg__WaypointsAngle
{
  double joint_1;
  double joint_2;
  double joint_3;
  double joint_4;
  double joint_5;
  double joint_6;
} robot_interfaces__msg__WaypointsAngle;

// Struct for a sequence of robot_interfaces__msg__WaypointsAngle.
typedef struct robot_interfaces__msg__WaypointsAngle__Sequence
{
  robot_interfaces__msg__WaypointsAngle * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_interfaces__msg__WaypointsAngle__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ROBOT_INTERFACES__MSG__DETAIL__WAYPOINTS_ANGLE__STRUCT_H_
