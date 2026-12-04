// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from ensenso_camera_msgs:action/RequestDataMono.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/action/request_data_mono.h"


#ifndef ENSENSO_CAMERA_MSGS__ACTION__DETAIL__REQUEST_DATA_MONO__STRUCT_H_
#define ENSENSO_CAMERA_MSGS__ACTION__DETAIL__REQUEST_DATA_MONO__STRUCT_H_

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

/// Struct defined in action/RequestDataMono in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__RequestDataMono_Goal
{
  rosidl_runtime_c__String parameter_set;
  /// Enable these flags for every type of data that you want to receive from the camera.
  /// If none of the flags is given, the request_rectified_images flag is automatically set.
  bool request_raw_images;
  bool request_rectified_images;
  /// When this flag is enabled, the requested data will be published on the
  /// corresponding topics (see the documentation of the camera node).
  /// Automatically enabled, when publish_results and include_results_in_response
  /// are both not given.
  bool publish_results;
  /// When this flag is enabled, the resulting data will be included in the result
  /// of this action (see below).
  bool include_results_in_response;
  /// When this flag is enabled, the tf transformation between camera and target
  /// frame will not be updated from the tf server, but fetched from a cache. This
  /// can be used to save some time when the camera and the target frame did not
  /// move since the last data request.
  bool use_cached_transformation;
} ensenso_camera_msgs__action__RequestDataMono_Goal;

// Struct for a sequence of ensenso_camera_msgs__action__RequestDataMono_Goal.
typedef struct ensenso_camera_msgs__action__RequestDataMono_Goal__Sequence
{
  ensenso_camera_msgs__action__RequestDataMono_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__RequestDataMono_Goal__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'raw_images'
// Member 'rectified_images'
#include "sensor_msgs/msg/detail/image__struct.h"
// Member 'camera_info'
// Member 'rectified_camera_info'
#include "sensor_msgs/msg/detail/camera_info__struct.h"
// Member 'error'
#include "ensenso_camera_msgs/msg/detail/nx_lib_exception__struct.h"

/// Struct defined in action/RequestDataMono in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__RequestDataMono_Result
{
  /// The raw images of the mono camera.
  sensor_msgs__msg__Image__Sequence raw_images;
  sensor_msgs__msg__CameraInfo camera_info;
  /// The undistorted (rectified) images of the mono camera.
  sensor_msgs__msg__Image__Sequence rectified_images;
  sensor_msgs__msg__CameraInfo rectified_camera_info;
  /// A potential NxLib exception that occurred while executing the action.
  ensenso_camera_msgs__msg__NxLibException error;
} ensenso_camera_msgs__action__RequestDataMono_Result;

// Struct for a sequence of ensenso_camera_msgs__action__RequestDataMono_Result.
typedef struct ensenso_camera_msgs__action__RequestDataMono_Result__Sequence
{
  ensenso_camera_msgs__action__RequestDataMono_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__RequestDataMono_Result__Sequence;

// Constants defined in the message

/// Struct defined in action/RequestDataMono in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__RequestDataMono_Feedback
{
  /// Set to true as soon as the images were captured.
  bool images_acquired;
} ensenso_camera_msgs__action__RequestDataMono_Feedback;

// Struct for a sequence of ensenso_camera_msgs__action__RequestDataMono_Feedback.
typedef struct ensenso_camera_msgs__action__RequestDataMono_Feedback__Sequence
{
  ensenso_camera_msgs__action__RequestDataMono_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__RequestDataMono_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "ensenso_camera_msgs/action/detail/request_data_mono__struct.h"

/// Struct defined in action/RequestDataMono in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  ensenso_camera_msgs__action__RequestDataMono_Goal goal;
} ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request;

// Struct for a sequence of ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request.
typedef struct ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__Sequence
{
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/RequestDataMono in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response;

// Struct for a sequence of ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response.
typedef struct ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__Sequence
{
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/RequestDataMono in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Request__Sequence request;
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Response__Sequence response;
} ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event;

// Struct for a sequence of ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event.
typedef struct ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__Sequence
{
  ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__RequestDataMono_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/RequestDataMono in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__RequestDataMono_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} ensenso_camera_msgs__action__RequestDataMono_GetResult_Request;

// Struct for a sequence of ensenso_camera_msgs__action__RequestDataMono_GetResult_Request.
typedef struct ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__Sequence
{
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__struct.h"

/// Struct defined in action/RequestDataMono in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__RequestDataMono_GetResult_Response
{
  int8_t status;
  ensenso_camera_msgs__action__RequestDataMono_Result result;
} ensenso_camera_msgs__action__RequestDataMono_GetResult_Response;

// Struct for a sequence of ensenso_camera_msgs__action__RequestDataMono_GetResult_Response.
typedef struct ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__Sequence
{
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/RequestDataMono in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__RequestDataMono_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Request__Sequence request;
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Response__Sequence response;
} ensenso_camera_msgs__action__RequestDataMono_GetResult_Event;

// Struct for a sequence of ensenso_camera_msgs__action__RequestDataMono_GetResult_Event.
typedef struct ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__Sequence
{
  ensenso_camera_msgs__action__RequestDataMono_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__RequestDataMono_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data_mono__struct.h"

/// Struct defined in action/RequestDataMono in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  ensenso_camera_msgs__action__RequestDataMono_Feedback feedback;
} ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage;

// Struct for a sequence of ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage.
typedef struct ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__Sequence
{
  ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__RequestDataMono_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ENSENSO_CAMERA_MSGS__ACTION__DETAIL__REQUEST_DATA_MONO__STRUCT_H_
