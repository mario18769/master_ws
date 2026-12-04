// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from ensenso_camera_msgs:action/LocatePatternMono.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/action/locate_pattern_mono.h"


#ifndef ENSENSO_CAMERA_MSGS__ACTION__DETAIL__LOCATE_PATTERN_MONO__STRUCT_H_
#define ENSENSO_CAMERA_MSGS__ACTION__DETAIL__LOCATE_PATTERN_MONO__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'parameter_set'
// Member 'target_frame'
// Member 'tf_frame'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/LocatePatternMono in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__LocatePatternMono_Goal
{
  rosidl_runtime_c__String parameter_set;
  /// Optional. Takes multiple images and averages the position of the calibration
  /// pattern. This allows a more precise estimation of the pose.
  /// Note: When there is more than one visible pattern, the averaging is not
  /// supported by the NxLib. In that case, the capturing is canceled after the
  /// first shot and the pose of all each pattern is estimated from this single
  /// image.
  uint32_t number_of_shots;
  /// The frame in which the pattern position is calculated. If this is empty, it
  /// will be the same frame that is used for the point cloud.
  rosidl_runtime_c__String target_frame;
  /// Publish the pattern pose as tf transformation from the target frame to the
  /// frame given here. If this is empty, the pose will not be published on tf.
  /// Note: When there is more than one visible pattern, it is not clear which pose
  /// should be published. In that case, the node will not publish any
  /// transformation.
  rosidl_runtime_c__String tf_frame;
} ensenso_camera_msgs__action__LocatePatternMono_Goal;

// Struct for a sequence of ensenso_camera_msgs__action__LocatePatternMono_Goal.
typedef struct ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence
{
  ensenso_camera_msgs__action__LocatePatternMono_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'frame'
// already included above
// #include "rosidl_runtime_c/string.h"
// Member 'mono_pattern_poses'
#include "geometry_msgs/msg/detail/pose_stamped__struct.h"
// Member 'mono_patterns'
#include "ensenso_camera_msgs/msg/detail/mono_calibration_pattern__struct.h"
// Member 'error'
#include "ensenso_camera_msgs/msg/detail/nx_lib_exception__struct.h"

/// Struct defined in action/LocatePatternMono in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__LocatePatternMono_Result
{
  /// True when we found a pattern in a mono camera image.
  bool found_pattern;
  /// The frame in which the pattern poses are given.
  rosidl_runtime_c__String frame;
  /// The estimated pattern poses.
  geometry_msgs__msg__PoseStamped__Sequence mono_pattern_poses;
  /// Information about the patterns taken from the mono camera.
  ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence mono_patterns;
  /// A potential NxLib exception that occured while executing the action.
  ensenso_camera_msgs__msg__NxLibException error;
} ensenso_camera_msgs__action__LocatePatternMono_Result;

// Struct for a sequence of ensenso_camera_msgs__action__LocatePatternMono_Result.
typedef struct ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence
{
  ensenso_camera_msgs__action__LocatePatternMono_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence;

// Constants defined in the message

/// Struct defined in action/LocatePatternMono in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__LocatePatternMono_Feedback
{
  /// Set to true as soon as the images were captured.
  bool images_acquired;
} ensenso_camera_msgs__action__LocatePatternMono_Feedback;

// Struct for a sequence of ensenso_camera_msgs__action__LocatePatternMono_Feedback.
typedef struct ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence
{
  ensenso_camera_msgs__action__LocatePatternMono_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "ensenso_camera_msgs/action/detail/locate_pattern_mono__struct.h"

/// Struct defined in action/LocatePatternMono in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  ensenso_camera_msgs__action__LocatePatternMono_Goal goal;
} ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request;

// Struct for a sequence of ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request.
typedef struct ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence
{
  ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/LocatePatternMono in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response;

// Struct for a sequence of ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response.
typedef struct ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence
{
  ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/LocatePatternMono in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence request;
  ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence response;
} ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event;

// Struct for a sequence of ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event.
typedef struct ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__Sequence
{
  ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/LocatePatternMono in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request;

// Struct for a sequence of ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request.
typedef struct ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence
{
  ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "ensenso_camera_msgs/action/detail/locate_pattern_mono__struct.h"

/// Struct defined in action/LocatePatternMono in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response
{
  int8_t status;
  ensenso_camera_msgs__action__LocatePatternMono_Result result;
} ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response;

// Struct for a sequence of ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response.
typedef struct ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence
{
  ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/LocatePatternMono in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence request;
  ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence response;
} ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event;

// Struct for a sequence of ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event.
typedef struct ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__Sequence
{
  ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "ensenso_camera_msgs/action/detail/locate_pattern_mono__struct.h"

/// Struct defined in action/LocatePatternMono in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  ensenso_camera_msgs__action__LocatePatternMono_Feedback feedback;
} ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage;

// Struct for a sequence of ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage.
typedef struct ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence
{
  ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ENSENSO_CAMERA_MSGS__ACTION__DETAIL__LOCATE_PATTERN_MONO__STRUCT_H_
