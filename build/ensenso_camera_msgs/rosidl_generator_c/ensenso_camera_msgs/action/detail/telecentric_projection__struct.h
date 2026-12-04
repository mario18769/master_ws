// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from ensenso_camera_msgs:action/TelecentricProjection.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/action/telecentric_projection.h"


#ifndef ENSENSO_CAMERA_MSGS__ACTION__DETAIL__TELECENTRIC_PROJECTION__STRUCT_H_
#define ENSENSO_CAMERA_MSGS__ACTION__DETAIL__TELECENTRIC_PROJECTION__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'frame'
// Member 'serials'
#include "rosidl_runtime_c/string.h"
// Member 'view_pose'
#include "geometry_msgs/msg/detail/transform__struct.h"

/// Struct defined in action/TelecentricProjection in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__TelecentricProjection_Goal
{
  /// The tf frame, to which the point cloud should be rendered.
  rosidl_runtime_c__String frame;
  /// Optional: If you define a view_pose yourself, the view_pose will be used for rendering.
  /// Otherwise tf will look for the transform between the frame and the used camera.
  geometry_msgs__msg__Transform view_pose;
  /// Enable these flags for every type of data that you want to receive after running the
  /// If none of the flags is given, the point cloud flag is automatically set.
  bool request_depth_image;
  bool request_point_cloud;
  /// Specifies which surfaces (seen by the cameras in serials) should be included in the point cloud.
  /// If the array is left empty, the point cloud of all opened stereo cameras within the same process
  /// (nodelet manager) is used.
  rosidl_runtime_c__String__Sequence serials;
  /// Parameters for the telecentric projection
  /// The size of a pixel in millimeters. Is used for generation of the telecentric depth map
  /// If not specified the default will be 1
  int32_t pixel_scale;
  /// Allows to avoid aliasing and sparse depth maps when using toghether with use_opengl set to false. value
  /// is in between 0..1 and downscales the resolution during the rendering process.
  /// If not specified the default will be 1
  double scaling;
  /// The size of the depth map.
  /// Default: 1024 (width), 768 (height)
  int32_t size_width;
  int32_t size_height;
  /// Defines, if OpenGL is to be used for rendering. Default is true.
  bool use_opengl;
  /// When this flag is enabled, the requested data will be published on the
  /// corresponding topics (see the documentation of the camera node).
  /// Automatically enabled, when publish_results and include_results_in_response
  /// are both not given.
  bool publish_results;
  /// When this flag is enabled, the resulting data will be included in the result
  /// of this action (see below).
  bool include_results_in_response;
} ensenso_camera_msgs__action__TelecentricProjection_Goal;

// Struct for a sequence of ensenso_camera_msgs__action__TelecentricProjection_Goal.
typedef struct ensenso_camera_msgs__action__TelecentricProjection_Goal__Sequence
{
  ensenso_camera_msgs__action__TelecentricProjection_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__TelecentricProjection_Goal__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'projected_depth_map'
#include "sensor_msgs/msg/detail/image__struct.h"
// Member 'projected_point_cloud'
#include "sensor_msgs/msg/detail/point_cloud2__struct.h"
// Member 'error'
#include "ensenso_camera_msgs/msg/detail/nx_lib_exception__struct.h"

/// Struct defined in action/TelecentricProjection in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__TelecentricProjection_Result
{
  /// The resulting depth image, rendered from the origin point cloud into the view_pose or frame.
  sensor_msgs__msg__Image projected_depth_map;
  /// The resulting poind cloud, rendered form the origin point cloud into the point cloud seen by the given viewpose or frame
  sensor_msgs__msg__PointCloud2 projected_point_cloud;
  /// A potential NxLib exception that occurred while executing the action.
  ensenso_camera_msgs__msg__NxLibException error;
} ensenso_camera_msgs__action__TelecentricProjection_Result;

// Struct for a sequence of ensenso_camera_msgs__action__TelecentricProjection_Result.
typedef struct ensenso_camera_msgs__action__TelecentricProjection_Result__Sequence
{
  ensenso_camera_msgs__action__TelecentricProjection_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__TelecentricProjection_Result__Sequence;

// Constants defined in the message

/// Struct defined in action/TelecentricProjection in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__TelecentricProjection_Feedback
{
  uint8_t structure_needs_at_least_one_member;
} ensenso_camera_msgs__action__TelecentricProjection_Feedback;

// Struct for a sequence of ensenso_camera_msgs__action__TelecentricProjection_Feedback.
typedef struct ensenso_camera_msgs__action__TelecentricProjection_Feedback__Sequence
{
  ensenso_camera_msgs__action__TelecentricProjection_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__TelecentricProjection_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "ensenso_camera_msgs/action/detail/telecentric_projection__struct.h"

/// Struct defined in action/TelecentricProjection in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  ensenso_camera_msgs__action__TelecentricProjection_Goal goal;
} ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Request;

// Struct for a sequence of ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Request.
typedef struct ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Request__Sequence
{
  ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/TelecentricProjection in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Response;

// Struct for a sequence of ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Response.
typedef struct ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Response__Sequence
{
  ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/TelecentricProjection in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Request__Sequence request;
  ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Response__Sequence response;
} ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Event;

// Struct for a sequence of ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Event.
typedef struct ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Event__Sequence
{
  ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__TelecentricProjection_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/TelecentricProjection in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__TelecentricProjection_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} ensenso_camera_msgs__action__TelecentricProjection_GetResult_Request;

// Struct for a sequence of ensenso_camera_msgs__action__TelecentricProjection_GetResult_Request.
typedef struct ensenso_camera_msgs__action__TelecentricProjection_GetResult_Request__Sequence
{
  ensenso_camera_msgs__action__TelecentricProjection_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__TelecentricProjection_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "ensenso_camera_msgs/action/detail/telecentric_projection__struct.h"

/// Struct defined in action/TelecentricProjection in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__TelecentricProjection_GetResult_Response
{
  int8_t status;
  ensenso_camera_msgs__action__TelecentricProjection_Result result;
} ensenso_camera_msgs__action__TelecentricProjection_GetResult_Response;

// Struct for a sequence of ensenso_camera_msgs__action__TelecentricProjection_GetResult_Response.
typedef struct ensenso_camera_msgs__action__TelecentricProjection_GetResult_Response__Sequence
{
  ensenso_camera_msgs__action__TelecentricProjection_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__TelecentricProjection_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  ensenso_camera_msgs__action__TelecentricProjection_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  ensenso_camera_msgs__action__TelecentricProjection_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/TelecentricProjection in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__TelecentricProjection_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  ensenso_camera_msgs__action__TelecentricProjection_GetResult_Request__Sequence request;
  ensenso_camera_msgs__action__TelecentricProjection_GetResult_Response__Sequence response;
} ensenso_camera_msgs__action__TelecentricProjection_GetResult_Event;

// Struct for a sequence of ensenso_camera_msgs__action__TelecentricProjection_GetResult_Event.
typedef struct ensenso_camera_msgs__action__TelecentricProjection_GetResult_Event__Sequence
{
  ensenso_camera_msgs__action__TelecentricProjection_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__TelecentricProjection_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "ensenso_camera_msgs/action/detail/telecentric_projection__struct.h"

/// Struct defined in action/TelecentricProjection in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__TelecentricProjection_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  ensenso_camera_msgs__action__TelecentricProjection_Feedback feedback;
} ensenso_camera_msgs__action__TelecentricProjection_FeedbackMessage;

// Struct for a sequence of ensenso_camera_msgs__action__TelecentricProjection_FeedbackMessage.
typedef struct ensenso_camera_msgs__action__TelecentricProjection_FeedbackMessage__Sequence
{
  ensenso_camera_msgs__action__TelecentricProjection_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__TelecentricProjection_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ENSENSO_CAMERA_MSGS__ACTION__DETAIL__TELECENTRIC_PROJECTION__STRUCT_H_
