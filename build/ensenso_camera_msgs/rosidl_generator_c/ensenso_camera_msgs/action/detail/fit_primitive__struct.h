// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from ensenso_camera_msgs:action/FitPrimitive.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/action/fit_primitive.h"


#ifndef ENSENSO_CAMERA_MSGS__ACTION__DETAIL__FIT_PRIMITIVE__STRUCT_H_
#define ENSENSO_CAMERA_MSGS__ACTION__DETAIL__FIT_PRIMITIVE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'primitives'
#include "ensenso_camera_msgs/msg/detail/primitive__struct.h"
// Member 'region_of_interest'
#include "ensenso_camera_msgs/msg/detail/region_of_interest__struct.h"

/// Struct defined in action/FitPrimitive in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__FitPrimitive_Goal
{
  /// Array of primitives to fit.
  ensenso_camera_msgs__msg__Primitive__Sequence primitives;
  /// Specifies a scale factor between 0 and 1 by which the point clouds are downsampled before running the primitive search.
  float scaling;
  /// Specifies the tolerated failure probability for the RANSAC procedure.
  double failure_probability;
  /// Defines the ratio between inliers regarding to outliers. If inlier_fraction is given within primitives_to_fit, this parameter
  /// will be ignored.
  double inlier_fraction;
  /// Specifies the distance for an inlier for the RANSAC procedure. If inlier_threshold is given within primitives_to_fit, this parameter
  /// will be ignored.
  double inlier_threshold;
  /// Optional. Specifies the number of iterations to be taken by the RANSAC algorithm.
  /// If the number of iterations is specified directly the inlier_fraction and failure_probability parameters will be ignored.
  int32_t ransac_iterations;
  /// Optional. Bounding box, in which the primitives are searched.
  ensenso_camera_msgs__msg__RegionOfInterest region_of_interest;
  /// Optional. Specifies the radius of the window in which normals will be computed. A setting of 7 will use 7 pixels in each direction around a point to compute its normal.
  int32_t normal_radius;
} ensenso_camera_msgs__action__FitPrimitive_Goal;

// Struct for a sequence of ensenso_camera_msgs__action__FitPrimitive_Goal.
typedef struct ensenso_camera_msgs__action__FitPrimitive_Goal__Sequence
{
  ensenso_camera_msgs__action__FitPrimitive_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__FitPrimitive_Goal__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'primitives'
// already included above
// #include "ensenso_camera_msgs/msg/detail/primitive__struct.h"
// Member 'error'
#include "ensenso_camera_msgs/msg/detail/nx_lib_exception__struct.h"

/// Struct defined in action/FitPrimitive in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__FitPrimitive_Result
{
  /// Found Primitives in the point cloud
  ensenso_camera_msgs__msg__Primitive__Sequence primitives;
  /// A potential NxLib exception that occured while executing the action.
  ensenso_camera_msgs__msg__NxLibException error;
} ensenso_camera_msgs__action__FitPrimitive_Result;

// Struct for a sequence of ensenso_camera_msgs__action__FitPrimitive_Result.
typedef struct ensenso_camera_msgs__action__FitPrimitive_Result__Sequence
{
  ensenso_camera_msgs__action__FitPrimitive_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__FitPrimitive_Result__Sequence;

// Constants defined in the message

/// Struct defined in action/FitPrimitive in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__FitPrimitive_Feedback
{
  uint8_t structure_needs_at_least_one_member;
} ensenso_camera_msgs__action__FitPrimitive_Feedback;

// Struct for a sequence of ensenso_camera_msgs__action__FitPrimitive_Feedback.
typedef struct ensenso_camera_msgs__action__FitPrimitive_Feedback__Sequence
{
  ensenso_camera_msgs__action__FitPrimitive_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__FitPrimitive_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "ensenso_camera_msgs/action/detail/fit_primitive__struct.h"

/// Struct defined in action/FitPrimitive in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  ensenso_camera_msgs__action__FitPrimitive_Goal goal;
} ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request;

// Struct for a sequence of ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request.
typedef struct ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__Sequence
{
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/FitPrimitive in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response;

// Struct for a sequence of ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response.
typedef struct ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__Sequence
{
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/FitPrimitive in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Request__Sequence request;
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Response__Sequence response;
} ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event;

// Struct for a sequence of ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event.
typedef struct ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__Sequence
{
  ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__FitPrimitive_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/FitPrimitive in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__FitPrimitive_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} ensenso_camera_msgs__action__FitPrimitive_GetResult_Request;

// Struct for a sequence of ensenso_camera_msgs__action__FitPrimitive_GetResult_Request.
typedef struct ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__Sequence
{
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__struct.h"

/// Struct defined in action/FitPrimitive in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__FitPrimitive_GetResult_Response
{
  int8_t status;
  ensenso_camera_msgs__action__FitPrimitive_Result result;
} ensenso_camera_msgs__action__FitPrimitive_GetResult_Response;

// Struct for a sequence of ensenso_camera_msgs__action__FitPrimitive_GetResult_Response.
typedef struct ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__Sequence
{
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/FitPrimitive in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__FitPrimitive_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Request__Sequence request;
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Response__Sequence response;
} ensenso_camera_msgs__action__FitPrimitive_GetResult_Event;

// Struct for a sequence of ensenso_camera_msgs__action__FitPrimitive_GetResult_Event.
typedef struct ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__Sequence
{
  ensenso_camera_msgs__action__FitPrimitive_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__FitPrimitive_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "ensenso_camera_msgs/action/detail/fit_primitive__struct.h"

/// Struct defined in action/FitPrimitive in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  ensenso_camera_msgs__action__FitPrimitive_Feedback feedback;
} ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage;

// Struct for a sequence of ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage.
typedef struct ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__Sequence
{
  ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__FitPrimitive_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ENSENSO_CAMERA_MSGS__ACTION__DETAIL__FIT_PRIMITIVE__STRUCT_H_
