// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from ensenso_camera_msgs:action/CalibrateHandEye.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/action/calibrate_hand_eye.h"


#ifndef ENSENSO_CAMERA_MSGS__ACTION__DETAIL__CALIBRATE_HAND_EYE__STRUCT_H_
#define ENSENSO_CAMERA_MSGS__ACTION__DETAIL__CALIBRATE_HAND_EYE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'RESET'.
enum
{
  ensenso_camera_msgs__action__CalibrateHandEye_Goal__RESET = 0
};

/// Constant 'CAPTURE_PATTERN'.
enum
{
  ensenso_camera_msgs__action__CalibrateHandEye_Goal__CAPTURE_PATTERN = 1
};

/// Constant 'START_CALIBRATION'.
enum
{
  ensenso_camera_msgs__action__CalibrateHandEye_Goal__START_CALIBRATION = 2
};

/// Constant 'DOF6'.
/**
  * Optional for the step START_CALIBRATION:
  * The underlying robot geometry. By default a 6-DOF robot is assumed. In case
  * you are calibrating a 4- or 3-DOF robot, some of the axes have to be fixed.
  * We provide configurations for these (most common) robot geometries:
  *
  * * 4-DOF robot with XYZ translation and Z rotation:
  *   You can either fix the camera pose Z-component or the pattern pose
  *   Z-component in the robot or wrist frame.
  *
  * * 3-DOF robot with XYZ translation:
  *   You can either fix the camera pose or the pattern pose in the robot or wrist
  *   frame.
  *
  * Other geometries than these need their own configuration. For more information
  * see https://www.ensenso.com/manual/commands/calibratehandeye.html.
 */
enum
{
  ensenso_camera_msgs__action__CalibrateHandEye_Goal__DOF6 = 0
};

/// Constant 'DOF4_FIX_CAMERA_POSE_Z_COMPONENT'.
enum
{
  ensenso_camera_msgs__action__CalibrateHandEye_Goal__DOF4_FIX_CAMERA_POSE_Z_COMPONENT = 1
};

/// Constant 'DOF4_FIX_PATTERN_POSE_Z_COMPONENT'.
enum
{
  ensenso_camera_msgs__action__CalibrateHandEye_Goal__DOF4_FIX_PATTERN_POSE_Z_COMPONENT = 2
};

/// Constant 'DOF3_FIX_CAMERA_POSE'.
enum
{
  ensenso_camera_msgs__action__CalibrateHandEye_Goal__DOF3_FIX_CAMERA_POSE = 3
};

/// Constant 'DOF3_FIX_PATTERN_POSE'.
enum
{
  ensenso_camera_msgs__action__CalibrateHandEye_Goal__DOF3_FIX_PATTERN_POSE = 4
};

// Include directives for member types
// Member 'parameter_set'
#include "rosidl_runtime_c/string.h"
// Member 'link'
// Member 'pattern_pose'
// Member 'robot_poses'
#include "geometry_msgs/msg/detail/pose__struct.h"
// Member 'pattern_observations'
#include "ensenso_camera_msgs/msg/detail/stereo_calibration_pattern__struct.h"

/// Struct defined in action/CalibrateHandEye in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__CalibrateHandEye_Goal
{
  uint8_t command;
  /// Only for the step CAPTURE_PATTERN:
  /// The parameter set that is used to capture the image before searching for
  /// calibration patterns.
  rosidl_runtime_c__String parameter_set;
  uint8_t robot_geometry;
  /// Optional for the step START_CALIBRATION:
  /// An initial guess for the position of the camera relative to the robot wrist
  /// (for a moving camera) or the robot base (for a fixed camera).
  geometry_msgs__msg__Pose link;
  /// Optional for the step START_CALIBRATION:
  /// An initial guess for the position of the pattern relative to the robot base
  /// (for a moving camera) or the robot wrist (for a fixed camera).
  geometry_msgs__msg__Pose pattern_pose;
  /// Optional for the step START_CALIBRATION:
  /// A list of robot poses to associate with the captured patterns. By default,
  /// the poses are automatically memorized while capturing the patterns, but you
  /// can override them with this parameter.
  geometry_msgs__msg__Pose__Sequence robot_poses;
  /// Optional for the step START_CALIBRATION:
  /// A list of pattern observations. By default the observations are automatically
  /// memorized while there are captures, but you can override them with this
  /// parameter.
  ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence pattern_observations;
  /// Optional for the step START_CALIBRATION:
  /// If this flag is set, the resulting link will be written to the camera's EEPROM
  /// and can be used after the camera is restarted.
  bool write_calibration_to_eeprom;
} ensenso_camera_msgs__action__CalibrateHandEye_Goal;

// Struct for a sequence of ensenso_camera_msgs__action__CalibrateHandEye_Goal.
typedef struct ensenso_camera_msgs__action__CalibrateHandEye_Goal__Sequence
{
  ensenso_camera_msgs__action__CalibrateHandEye_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__CalibrateHandEye_Goal__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'robot_pose'
// Member 'link'
// Member 'pattern_pose'
// already included above
// #include "geometry_msgs/msg/detail/pose__struct.h"
// Member 'pattern'
// already included above
// #include "ensenso_camera_msgs/msg/detail/stereo_calibration_pattern__struct.h"
// Member 'error_message'
// already included above
// #include "rosidl_runtime_c/string.h"
// Member 'error'
#include "ensenso_camera_msgs/msg/detail/nx_lib_exception__struct.h"

/// Struct defined in action/CalibrateHandEye in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__CalibrateHandEye_Result
{
  /// The command that was executed.
  uint8_t command;
  /// Only for the step CAPTURE_PATTERN:
  /// Whether we actually found a pattern at the current robot position.
  bool found_pattern;
  /// Only for the step CAPTURE_PATTERN:
  /// The robot pose in which the pattern was captured.
  geometry_msgs__msg__Pose robot_pose;
  /// Only for the step CAPTURE_PATTERN:
  /// Information about the pattern that was found.
  /// Note: In the CAPTURE_PATTERN step the estimated pattern pose in the camera
  ///       frame is written to the pattern_pose field below.
  ensenso_camera_msgs__msg__StereoCalibrationPattern pattern;
  /// Only for the step START_CALIBRATION:
  /// How long the calibration took (in seconds).
  double calibration_time;
  /// The number of iterations that were executed.
  uint32_t number_of_iterations;
  /// The residual after the last iteration.
  double residual;
  /// Only for the step START_CALIBRATION:
  /// The transformations that were calculated during the calibration.
  geometry_msgs__msg__Pose link;
  geometry_msgs__msg__Pose pattern_pose;
  /// Only when the action was aborted: a message that specifies why the calibration
  /// step could not be executed successfully. Note that this is only used for
  /// errors in the ROS interface. If there is an NxLib exception, it will be stored
  /// in the error field below.
  rosidl_runtime_c__String error_message;
  /// A potential NxLib exception that occurred while executing the action.
  ensenso_camera_msgs__msg__NxLibException error;
} ensenso_camera_msgs__action__CalibrateHandEye_Result;

// Struct for a sequence of ensenso_camera_msgs__action__CalibrateHandEye_Result.
typedef struct ensenso_camera_msgs__action__CalibrateHandEye_Result__Sequence
{
  ensenso_camera_msgs__action__CalibrateHandEye_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__CalibrateHandEye_Result__Sequence;

// Constants defined in the message

/// Struct defined in action/CalibrateHandEye in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__CalibrateHandEye_Feedback
{
  /// The number of calibration iterations done so far.
  uint32_t number_of_iterations;
  /// The residual after the latest iteration.
  double residual;
} ensenso_camera_msgs__action__CalibrateHandEye_Feedback;

// Struct for a sequence of ensenso_camera_msgs__action__CalibrateHandEye_Feedback.
typedef struct ensenso_camera_msgs__action__CalibrateHandEye_Feedback__Sequence
{
  ensenso_camera_msgs__action__CalibrateHandEye_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__CalibrateHandEye_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "ensenso_camera_msgs/action/detail/calibrate_hand_eye__struct.h"

/// Struct defined in action/CalibrateHandEye in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  ensenso_camera_msgs__action__CalibrateHandEye_Goal goal;
} ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Request;

// Struct for a sequence of ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Request.
typedef struct ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Request__Sequence
{
  ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/CalibrateHandEye in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Response;

// Struct for a sequence of ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Response.
typedef struct ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Response__Sequence
{
  ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/CalibrateHandEye in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Request__Sequence request;
  ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Response__Sequence response;
} ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Event;

// Struct for a sequence of ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Event.
typedef struct ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Event__Sequence
{
  ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/CalibrateHandEye in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Request;

// Struct for a sequence of ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Request.
typedef struct ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Request__Sequence
{
  ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "ensenso_camera_msgs/action/detail/calibrate_hand_eye__struct.h"

/// Struct defined in action/CalibrateHandEye in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Response
{
  int8_t status;
  ensenso_camera_msgs__action__CalibrateHandEye_Result result;
} ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Response;

// Struct for a sequence of ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Response.
typedef struct ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Response__Sequence
{
  ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/CalibrateHandEye in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Request__Sequence request;
  ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Response__Sequence response;
} ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Event;

// Struct for a sequence of ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Event.
typedef struct ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Event__Sequence
{
  ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "ensenso_camera_msgs/action/detail/calibrate_hand_eye__struct.h"

/// Struct defined in action/CalibrateHandEye in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__CalibrateHandEye_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  ensenso_camera_msgs__action__CalibrateHandEye_Feedback feedback;
} ensenso_camera_msgs__action__CalibrateHandEye_FeedbackMessage;

// Struct for a sequence of ensenso_camera_msgs__action__CalibrateHandEye_FeedbackMessage.
typedef struct ensenso_camera_msgs__action__CalibrateHandEye_FeedbackMessage__Sequence
{
  ensenso_camera_msgs__action__CalibrateHandEye_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__CalibrateHandEye_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ENSENSO_CAMERA_MSGS__ACTION__DETAIL__CALIBRATE_HAND_EYE__STRUCT_H_
