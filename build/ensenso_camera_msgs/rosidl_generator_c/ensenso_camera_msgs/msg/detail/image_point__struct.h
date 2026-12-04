// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from ensenso_camera_msgs:msg/ImagePoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/msg/image_point.h"


#ifndef ENSENSO_CAMERA_MSGS__MSG__DETAIL__IMAGE_POINT__STRUCT_H_
#define ENSENSO_CAMERA_MSGS__MSG__DETAIL__IMAGE_POINT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/ImagePoint in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__msg__ImagePoint
{
  double x;
  double y;
} ensenso_camera_msgs__msg__ImagePoint;

// Struct for a sequence of ensenso_camera_msgs__msg__ImagePoint.
typedef struct ensenso_camera_msgs__msg__ImagePoint__Sequence
{
  ensenso_camera_msgs__msg__ImagePoint * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__msg__ImagePoint__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ENSENSO_CAMERA_MSGS__MSG__DETAIL__IMAGE_POINT__STRUCT_H_
