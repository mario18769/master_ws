// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from ensenso_camera_msgs:action/TexturedPointCloud.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/action/textured_point_cloud.h"


#ifndef ENSENSO_CAMERA_MSGS__ACTION__DETAIL__TEXTURED_POINT_CLOUD__STRUCT_H_
#define ENSENSO_CAMERA_MSGS__ACTION__DETAIL__TEXTURED_POINT_CLOUD__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'mono_serial'
// Member 'serials'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/TexturedPointCloud in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__TexturedPointCloud_Goal
{
  rosidl_runtime_c__String mono_serial;
  /// Specifies which surfaces (seen by the cameras in serials) should be included in the point cloud.
  /// If the array is left empty, the point cloud of all opened stereo cameras within the same process
  /// (nodelet manager) is used.
  rosidl_runtime_c__String__Sequence serials;
  /// Defines the distance of the near clipping plane from the view point of the mono camera
  double near_plane;
  /// Defines the distance of the far clipping plane from the view point of the mono camera
  double far_plane;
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
} ensenso_camera_msgs__action__TexturedPointCloud_Goal;

// Struct for a sequence of ensenso_camera_msgs__action__TexturedPointCloud_Goal.
typedef struct ensenso_camera_msgs__action__TexturedPointCloud_Goal__Sequence
{
  ensenso_camera_msgs__action__TexturedPointCloud_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__TexturedPointCloud_Goal__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'point_cloud'
#include "sensor_msgs/msg/detail/point_cloud2__struct.h"
// Member 'error'
#include "ensenso_camera_msgs/msg/detail/nx_lib_exception__struct.h"

/// Struct defined in action/TexturedPointCloud in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__TexturedPointCloud_Result
{
  /// The resulting colorized point cloud.
  sensor_msgs__msg__PointCloud2 point_cloud;
  /// A potential NxLib exception that occurred while executing the action.
  ensenso_camera_msgs__msg__NxLibException error;
} ensenso_camera_msgs__action__TexturedPointCloud_Result;

// Struct for a sequence of ensenso_camera_msgs__action__TexturedPointCloud_Result.
typedef struct ensenso_camera_msgs__action__TexturedPointCloud_Result__Sequence
{
  ensenso_camera_msgs__action__TexturedPointCloud_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__TexturedPointCloud_Result__Sequence;

// Constants defined in the message

/// Struct defined in action/TexturedPointCloud in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__TexturedPointCloud_Feedback
{
  uint8_t structure_needs_at_least_one_member;
} ensenso_camera_msgs__action__TexturedPointCloud_Feedback;

// Struct for a sequence of ensenso_camera_msgs__action__TexturedPointCloud_Feedback.
typedef struct ensenso_camera_msgs__action__TexturedPointCloud_Feedback__Sequence
{
  ensenso_camera_msgs__action__TexturedPointCloud_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__TexturedPointCloud_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "ensenso_camera_msgs/action/detail/textured_point_cloud__struct.h"

/// Struct defined in action/TexturedPointCloud in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  ensenso_camera_msgs__action__TexturedPointCloud_Goal goal;
} ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Request;

// Struct for a sequence of ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Request.
typedef struct ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Request__Sequence
{
  ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/TexturedPointCloud in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Response;

// Struct for a sequence of ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Response.
typedef struct ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Response__Sequence
{
  ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/TexturedPointCloud in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Request__Sequence request;
  ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Response__Sequence response;
} ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Event;

// Struct for a sequence of ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Event.
typedef struct ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Event__Sequence
{
  ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__TexturedPointCloud_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/TexturedPointCloud in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Request;

// Struct for a sequence of ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Request.
typedef struct ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Request__Sequence
{
  ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "ensenso_camera_msgs/action/detail/textured_point_cloud__struct.h"

/// Struct defined in action/TexturedPointCloud in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Response
{
  int8_t status;
  ensenso_camera_msgs__action__TexturedPointCloud_Result result;
} ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Response;

// Struct for a sequence of ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Response.
typedef struct ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Response__Sequence
{
  ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/TexturedPointCloud in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Request__Sequence request;
  ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Response__Sequence response;
} ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Event;

// Struct for a sequence of ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Event.
typedef struct ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Event__Sequence
{
  ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__TexturedPointCloud_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "ensenso_camera_msgs/action/detail/textured_point_cloud__struct.h"

/// Struct defined in action/TexturedPointCloud in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__TexturedPointCloud_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  ensenso_camera_msgs__action__TexturedPointCloud_Feedback feedback;
} ensenso_camera_msgs__action__TexturedPointCloud_FeedbackMessage;

// Struct for a sequence of ensenso_camera_msgs__action__TexturedPointCloud_FeedbackMessage.
typedef struct ensenso_camera_msgs__action__TexturedPointCloud_FeedbackMessage__Sequence
{
  ensenso_camera_msgs__action__TexturedPointCloud_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__TexturedPointCloud_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ENSENSO_CAMERA_MSGS__ACTION__DETAIL__TEXTURED_POINT_CLOUD__STRUCT_H_
