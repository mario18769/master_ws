// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from ensenso_camera_msgs:msg/Primitive.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/msg/primitive.h"


#ifndef ENSENSO_CAMERA_MSGS__MSG__DETAIL__PRIMITIVE__STRUCT_H_
#define ENSENSO_CAMERA_MSGS__MSG__DETAIL__PRIMITIVE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'SPHERE'.
/**
  * Constant types of primitives
 */
static const char * const ensenso_camera_msgs__msg__Primitive__SPHERE = "Sphere";

/// Constant 'CYLINDER'.
static const char * const ensenso_camera_msgs__msg__Primitive__CYLINDER = "Cylinder";

/// Constant 'PLANE'.
static const char * const ensenso_camera_msgs__msg__Primitive__PLANE = "Plane";

// Include directives for member types
// Member 'type'
#include "rosidl_runtime_c/string.h"
// Member 'center'
// Member 'normal'
// Member 'axes'
// Member 'axis'
#include "geometry_msgs/msg/detail/point32__struct.h"

/// Struct defined in msg/Primitive in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__msg__Primitive
{
  rosidl_runtime_c__String type;
  /// Depending of the type, different parameters are going to be used.
  /// all types
  geometry_msgs__msg__Point32 center;
  /// type = type_plane
  geometry_msgs__msg__Point32 normal;
  /// type = type_plane
  geometry_msgs__msg__Point32__Sequence axes;
  /// type = type_cylinder
  geometry_msgs__msg__Point32 axis;
  /// type = type_sphere or type = type_cylinder
  double radius;
  /// Primitive parameters
  /// Input Parameters
  /// If given, these two following parameters will overwrite the global inlier_fraction and inlier_threshold.
  /// estimated inlier fraction of the primitive to be found
  double inlier_fraction_in;
  double inlier_threshold;
  /// Defines the Radius of the Sphere or Cylinder primitive
  double min_radius;
  double max_radius;
  /// Specifies how much primitives with the same parameters defined should be fitted. Defaults to one.
  int32_t count;
  /// Result Parameters
  double score;
  int32_t ransac_iterations;
  int32_t inlier_count;
  /// inlier fraction of the found primitive
  double inlier_fraction_out;
} ensenso_camera_msgs__msg__Primitive;

// Struct for a sequence of ensenso_camera_msgs__msg__Primitive.
typedef struct ensenso_camera_msgs__msg__Primitive__Sequence
{
  ensenso_camera_msgs__msg__Primitive * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__msg__Primitive__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ENSENSO_CAMERA_MSGS__MSG__DETAIL__PRIMITIVE__STRUCT_H_
