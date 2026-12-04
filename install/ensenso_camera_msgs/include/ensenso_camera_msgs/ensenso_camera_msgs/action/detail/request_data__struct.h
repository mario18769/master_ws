// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from ensenso_camera_msgs:action/RequestData.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/action/request_data.h"


#ifndef ENSENSO_CAMERA_MSGS__ACTION__DETAIL__REQUEST_DATA__STRUCT_H_
#define ENSENSO_CAMERA_MSGS__ACTION__DETAIL__REQUEST_DATA__STRUCT_H_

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

/// Struct defined in action/RequestData in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__RequestData_Goal
{
  rosidl_runtime_c__String parameter_set;
  /// Enable these flags for every type of data that you want to request from the
  /// camera. If none of the flags is given, the point cloud flag is automatically
  /// set. Note that the data is published by default and not included in the result
  /// of this action (see below).
  bool request_raw_images;
  bool request_rectified_images;
  bool request_disparity_map;
  bool request_depth_image;
  bool request_point_cloud;
  bool request_normals;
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
} ensenso_camera_msgs__action__RequestData_Goal;

// Struct for a sequence of ensenso_camera_msgs__action__RequestData_Goal.
typedef struct ensenso_camera_msgs__action__RequestData_Goal__Sequence
{
  ensenso_camera_msgs__action__RequestData_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__RequestData_Goal__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'point_cloud'
#include "sensor_msgs/msg/detail/point_cloud2__struct.h"
// Member 'disparity_map'
// Member 'depth_image'
// Member 'left_raw_images'
// Member 'right_raw_images'
// Member 'left_rectified_images'
// Member 'right_rectified_images'
#include "sensor_msgs/msg/detail/image__struct.h"
// Member 'disparity_map_info'
// Member 'depth_image_info'
// Member 'left_camera_info'
// Member 'right_camera_info'
// Member 'left_rectified_camera_info'
// Member 'right_rectified_camera_info'
#include "sensor_msgs/msg/detail/camera_info__struct.h"
// Member 'error'
#include "ensenso_camera_msgs/msg/detail/nx_lib_exception__struct.h"

/// Struct defined in action/RequestData in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__RequestData_Result
{
  /// The resulting point cloud. Also contains the normals when they are requested.
  sensor_msgs__msg__PointCloud2 point_cloud;
  /// The disparity map as it is represented in the NxLib.
  sensor_msgs__msg__Image disparity_map;
  sensor_msgs__msg__CameraInfo disparity_map_info;
  /// The rectified depth image.
  sensor_msgs__msg__Image depth_image;
  sensor_msgs__msg__CameraInfo depth_image_info;
  /// The raw images of the left and right camera respectively. A single image if
  /// FlexView is disabled.
  sensor_msgs__msg__Image__Sequence left_raw_images;
  sensor_msgs__msg__Image__Sequence right_raw_images;
  sensor_msgs__msg__CameraInfo left_camera_info;
  sensor_msgs__msg__CameraInfo right_camera_info;
  /// The rectified images of the left and right camera respectively. A single image
  /// if FlexView is disabled.
  sensor_msgs__msg__Image__Sequence left_rectified_images;
  sensor_msgs__msg__Image__Sequence right_rectified_images;
  sensor_msgs__msg__CameraInfo left_rectified_camera_info;
  sensor_msgs__msg__CameraInfo right_rectified_camera_info;
  /// A potential NxLib exception that occurred while executing the action.
  ensenso_camera_msgs__msg__NxLibException error;
} ensenso_camera_msgs__action__RequestData_Result;

// Struct for a sequence of ensenso_camera_msgs__action__RequestData_Result.
typedef struct ensenso_camera_msgs__action__RequestData_Result__Sequence
{
  ensenso_camera_msgs__action__RequestData_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__RequestData_Result__Sequence;

// Constants defined in the message

/// Struct defined in action/RequestData in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__RequestData_Feedback
{
  /// Set to true as soon as the images were captured.
  bool images_acquired;
} ensenso_camera_msgs__action__RequestData_Feedback;

// Struct for a sequence of ensenso_camera_msgs__action__RequestData_Feedback.
typedef struct ensenso_camera_msgs__action__RequestData_Feedback__Sequence
{
  ensenso_camera_msgs__action__RequestData_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__RequestData_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "ensenso_camera_msgs/action/detail/request_data__struct.h"

/// Struct defined in action/RequestData in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__RequestData_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  ensenso_camera_msgs__action__RequestData_Goal goal;
} ensenso_camera_msgs__action__RequestData_SendGoal_Request;

// Struct for a sequence of ensenso_camera_msgs__action__RequestData_SendGoal_Request.
typedef struct ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence
{
  ensenso_camera_msgs__action__RequestData_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/RequestData in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__RequestData_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} ensenso_camera_msgs__action__RequestData_SendGoal_Response;

// Struct for a sequence of ensenso_camera_msgs__action__RequestData_SendGoal_Response.
typedef struct ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence
{
  ensenso_camera_msgs__action__RequestData_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  ensenso_camera_msgs__action__RequestData_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  ensenso_camera_msgs__action__RequestData_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/RequestData in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__RequestData_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence request;
  ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence response;
} ensenso_camera_msgs__action__RequestData_SendGoal_Event;

// Struct for a sequence of ensenso_camera_msgs__action__RequestData_SendGoal_Event.
typedef struct ensenso_camera_msgs__action__RequestData_SendGoal_Event__Sequence
{
  ensenso_camera_msgs__action__RequestData_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__RequestData_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/RequestData in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__RequestData_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} ensenso_camera_msgs__action__RequestData_GetResult_Request;

// Struct for a sequence of ensenso_camera_msgs__action__RequestData_GetResult_Request.
typedef struct ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence
{
  ensenso_camera_msgs__action__RequestData_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__struct.h"

/// Struct defined in action/RequestData in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__RequestData_GetResult_Response
{
  int8_t status;
  ensenso_camera_msgs__action__RequestData_Result result;
} ensenso_camera_msgs__action__RequestData_GetResult_Response;

// Struct for a sequence of ensenso_camera_msgs__action__RequestData_GetResult_Response.
typedef struct ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence
{
  ensenso_camera_msgs__action__RequestData_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  ensenso_camera_msgs__action__RequestData_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  ensenso_camera_msgs__action__RequestData_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/RequestData in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__RequestData_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence request;
  ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence response;
} ensenso_camera_msgs__action__RequestData_GetResult_Event;

// Struct for a sequence of ensenso_camera_msgs__action__RequestData_GetResult_Event.
typedef struct ensenso_camera_msgs__action__RequestData_GetResult_Event__Sequence
{
  ensenso_camera_msgs__action__RequestData_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__RequestData_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__struct.h"

/// Struct defined in action/RequestData in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__RequestData_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  ensenso_camera_msgs__action__RequestData_Feedback feedback;
} ensenso_camera_msgs__action__RequestData_FeedbackMessage;

// Struct for a sequence of ensenso_camera_msgs__action__RequestData_FeedbackMessage.
typedef struct ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence
{
  ensenso_camera_msgs__action__RequestData_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ENSENSO_CAMERA_MSGS__ACTION__DETAIL__REQUEST_DATA__STRUCT_H_
