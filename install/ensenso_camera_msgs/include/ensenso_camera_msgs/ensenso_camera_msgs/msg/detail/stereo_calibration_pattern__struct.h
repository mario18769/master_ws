// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from ensenso_camera_msgs:msg/StereoCalibrationPattern.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/msg/stereo_calibration_pattern.h"


#ifndef ENSENSO_CAMERA_MSGS__MSG__DETAIL__STEREO_CALIBRATION_PATTERN__STRUCT_H_
#define ENSENSO_CAMERA_MSGS__MSG__DETAIL__STEREO_CALIBRATION_PATTERN__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'left_points'
// Member 'right_points'
#include "ensenso_camera_msgs/msg/detail/image_point__struct.h"

/// Struct defined in msg/StereoCalibrationPattern in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__msg__StereoCalibrationPattern
{
  /// The thickness of the pattern substrate in meters.
  double thickness;
  /// The distance between two grid points in meters.
  double grid_spacing;
  /// The grid size in x and y direction.
  int32_t grid_size_x;
  int32_t grid_size_y;
  /// The patterns in the left and right image respectively.
  /// Note that these points are only provided when there is a single pattern in
  /// both images. Otherwise we cannot tell which of the patterns belong together
  /// without comparing them with the stereo model.
  ensenso_camera_msgs__msg__ImagePoint__Sequence left_points;
  ensenso_camera_msgs__msg__ImagePoint__Sequence right_points;
} ensenso_camera_msgs__msg__StereoCalibrationPattern;

// Struct for a sequence of ensenso_camera_msgs__msg__StereoCalibrationPattern.
typedef struct ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence
{
  ensenso_camera_msgs__msg__StereoCalibrationPattern * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ENSENSO_CAMERA_MSGS__MSG__DETAIL__STEREO_CALIBRATION_PATTERN__STRUCT_H_
