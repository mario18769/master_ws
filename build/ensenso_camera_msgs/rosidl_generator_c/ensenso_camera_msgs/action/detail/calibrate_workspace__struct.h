// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from ensenso_camera_msgs:action/CalibrateWorkspace.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/action/calibrate_workspace.h"


#ifndef ENSENSO_CAMERA_MSGS__ACTION__DETAIL__CALIBRATE_WORKSPACE__STRUCT_H_
#define ENSENSO_CAMERA_MSGS__ACTION__DETAIL__CALIBRATE_WORKSPACE__STRUCT_H_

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
#include "rosidl_runtime_c/string.h"
// Member 'defined_pattern_pose'
#include "geometry_msgs/msg/detail/pose__struct.h"

/// Struct defined in action/CalibrateWorkspace in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__CalibrateWorkspace_Goal
{
  /// The parameter set that is used to capture the image before searching for
  /// calibration patterns.
  rosidl_runtime_c__String parameter_set;
  /// Optional. Takes multiple images and averages the position of the calibration
  /// pattern. This allows a more precise pose estimate.
  uint32_t number_of_shots;
  /// The pose that the calibration pattern should have after the calibration
  /// (in the target frame).
  /// Will be set to the origin if it is not filled.
  geometry_msgs__msg__Pose defined_pattern_pose;
  /// If this flag is set, the resulting link will be written to the camera's EEPROM
  /// and can be used after the camera is restarted.
  bool write_calibration_to_eeprom;
} ensenso_camera_msgs__action__CalibrateWorkspace_Goal;

// Struct for a sequence of ensenso_camera_msgs__action__CalibrateWorkspace_Goal.
typedef struct ensenso_camera_msgs__action__CalibrateWorkspace_Goal__Sequence
{
  ensenso_camera_msgs__action__CalibrateWorkspace_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__CalibrateWorkspace_Goal__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'error'
#include "ensenso_camera_msgs/msg/detail/nx_lib_exception__struct.h"

/// Struct defined in action/CalibrateWorkspace in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__CalibrateWorkspace_Result
{
  /// Whether we found a pattern and could perform the calibration.
  bool successful;
  /// A potential NxLib exception that occured while executing the action.
  ensenso_camera_msgs__msg__NxLibException error;
} ensenso_camera_msgs__action__CalibrateWorkspace_Result;

// Struct for a sequence of ensenso_camera_msgs__action__CalibrateWorkspace_Result.
typedef struct ensenso_camera_msgs__action__CalibrateWorkspace_Result__Sequence
{
  ensenso_camera_msgs__action__CalibrateWorkspace_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__CalibrateWorkspace_Result__Sequence;

// Constants defined in the message

/// Struct defined in action/CalibrateWorkspace in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__CalibrateWorkspace_Feedback
{
  uint8_t structure_needs_at_least_one_member;
} ensenso_camera_msgs__action__CalibrateWorkspace_Feedback;

// Struct for a sequence of ensenso_camera_msgs__action__CalibrateWorkspace_Feedback.
typedef struct ensenso_camera_msgs__action__CalibrateWorkspace_Feedback__Sequence
{
  ensenso_camera_msgs__action__CalibrateWorkspace_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__CalibrateWorkspace_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "ensenso_camera_msgs/action/detail/calibrate_workspace__struct.h"

/// Struct defined in action/CalibrateWorkspace in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  ensenso_camera_msgs__action__CalibrateWorkspace_Goal goal;
} ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Request;

// Struct for a sequence of ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Request.
typedef struct ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Request__Sequence
{
  ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/CalibrateWorkspace in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Response;

// Struct for a sequence of ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Response.
typedef struct ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Response__Sequence
{
  ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/CalibrateWorkspace in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Request__Sequence request;
  ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Response__Sequence response;
} ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Event;

// Struct for a sequence of ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Event.
typedef struct ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Event__Sequence
{
  ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__CalibrateWorkspace_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/CalibrateWorkspace in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Request;

// Struct for a sequence of ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Request.
typedef struct ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Request__Sequence
{
  ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "ensenso_camera_msgs/action/detail/calibrate_workspace__struct.h"

/// Struct defined in action/CalibrateWorkspace in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Response
{
  int8_t status;
  ensenso_camera_msgs__action__CalibrateWorkspace_Result result;
} ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Response;

// Struct for a sequence of ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Response.
typedef struct ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Response__Sequence
{
  ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/CalibrateWorkspace in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Request__Sequence request;
  ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Response__Sequence response;
} ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Event;

// Struct for a sequence of ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Event.
typedef struct ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Event__Sequence
{
  ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__CalibrateWorkspace_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "ensenso_camera_msgs/action/detail/calibrate_workspace__struct.h"

/// Struct defined in action/CalibrateWorkspace in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__CalibrateWorkspace_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  ensenso_camera_msgs__action__CalibrateWorkspace_Feedback feedback;
} ensenso_camera_msgs__action__CalibrateWorkspace_FeedbackMessage;

// Struct for a sequence of ensenso_camera_msgs__action__CalibrateWorkspace_FeedbackMessage.
typedef struct ensenso_camera_msgs__action__CalibrateWorkspace_FeedbackMessage__Sequence
{
  ensenso_camera_msgs__action__CalibrateWorkspace_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__CalibrateWorkspace_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ENSENSO_CAMERA_MSGS__ACTION__DETAIL__CALIBRATE_WORKSPACE__STRUCT_H_
