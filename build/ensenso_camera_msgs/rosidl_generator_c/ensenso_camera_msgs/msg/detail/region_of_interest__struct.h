// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from ensenso_camera_msgs:msg/RegionOfInterest.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/msg/region_of_interest.h"


#ifndef ENSENSO_CAMERA_MSGS__MSG__DETAIL__REGION_OF_INTEREST__STRUCT_H_
#define ENSENSO_CAMERA_MSGS__MSG__DETAIL__REGION_OF_INTEREST__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'lower'
// Member 'upper'
#include "geometry_msgs/msg/detail/point32__struct.h"

/// Struct defined in msg/RegionOfInterest in the package ensenso_camera_msgs.
/**
  * A 3D region of interest to cut out parts of point clouds.
 */
typedef struct ensenso_camera_msgs__msg__RegionOfInterest
{
  /// The minimum coordinates of a point in the ROI.
  geometry_msgs__msg__Point32 lower;
  /// The maximum coordinates of a point in the ROI.
  geometry_msgs__msg__Point32 upper;
} ensenso_camera_msgs__msg__RegionOfInterest;

// Struct for a sequence of ensenso_camera_msgs__msg__RegionOfInterest.
typedef struct ensenso_camera_msgs__msg__RegionOfInterest__Sequence
{
  ensenso_camera_msgs__msg__RegionOfInterest * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__msg__RegionOfInterest__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ENSENSO_CAMERA_MSGS__MSG__DETAIL__REGION_OF_INTEREST__STRUCT_H_
