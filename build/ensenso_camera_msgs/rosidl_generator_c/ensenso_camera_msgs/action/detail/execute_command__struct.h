// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from ensenso_camera_msgs:action/ExecuteCommand.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/action/execute_command.h"


#ifndef ENSENSO_CAMERA_MSGS__ACTION__DETAIL__EXECUTE_COMMAND__STRUCT_H_
#define ENSENSO_CAMERA_MSGS__ACTION__DETAIL__EXECUTE_COMMAND__STRUCT_H_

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
// Member 'command'
// Member 'parameters'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/ExecuteCommand in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__ExecuteCommand_Goal
{
  /// A parameter set that gets loaded before executing the command.
  rosidl_runtime_c__String parameter_set;
  /// The name of the NxLib command to execute.
  rosidl_runtime_c__String command;
  /// The command parameters as a JSON string.
  rosidl_runtime_c__String parameters;
} ensenso_camera_msgs__action__ExecuteCommand_Goal;

// Struct for a sequence of ensenso_camera_msgs__action__ExecuteCommand_Goal.
typedef struct ensenso_camera_msgs__action__ExecuteCommand_Goal__Sequence
{
  ensenso_camera_msgs__action__ExecuteCommand_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__ExecuteCommand_Goal__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "rosidl_runtime_c/string.h"
// Member 'error'
#include "ensenso_camera_msgs/msg/detail/nx_lib_exception__struct.h"

/// Struct defined in action/ExecuteCommand in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__ExecuteCommand_Result
{
  /// The command result as a JSON string.
  rosidl_runtime_c__String result;
  /// A potential NxLib exception that occured while executing the action.
  ensenso_camera_msgs__msg__NxLibException error;
} ensenso_camera_msgs__action__ExecuteCommand_Result;

// Struct for a sequence of ensenso_camera_msgs__action__ExecuteCommand_Result.
typedef struct ensenso_camera_msgs__action__ExecuteCommand_Result__Sequence
{
  ensenso_camera_msgs__action__ExecuteCommand_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__ExecuteCommand_Result__Sequence;

// Constants defined in the message

/// Struct defined in action/ExecuteCommand in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__ExecuteCommand_Feedback
{
  uint8_t structure_needs_at_least_one_member;
} ensenso_camera_msgs__action__ExecuteCommand_Feedback;

// Struct for a sequence of ensenso_camera_msgs__action__ExecuteCommand_Feedback.
typedef struct ensenso_camera_msgs__action__ExecuteCommand_Feedback__Sequence
{
  ensenso_camera_msgs__action__ExecuteCommand_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__ExecuteCommand_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "ensenso_camera_msgs/action/detail/execute_command__struct.h"

/// Struct defined in action/ExecuteCommand in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  ensenso_camera_msgs__action__ExecuteCommand_Goal goal;
} ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Request;

// Struct for a sequence of ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Request.
typedef struct ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Request__Sequence
{
  ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/ExecuteCommand in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Response;

// Struct for a sequence of ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Response.
typedef struct ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Response__Sequence
{
  ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/ExecuteCommand in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Request__Sequence request;
  ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Response__Sequence response;
} ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Event;

// Struct for a sequence of ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Event.
typedef struct ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Event__Sequence
{
  ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__ExecuteCommand_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/ExecuteCommand in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__ExecuteCommand_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} ensenso_camera_msgs__action__ExecuteCommand_GetResult_Request;

// Struct for a sequence of ensenso_camera_msgs__action__ExecuteCommand_GetResult_Request.
typedef struct ensenso_camera_msgs__action__ExecuteCommand_GetResult_Request__Sequence
{
  ensenso_camera_msgs__action__ExecuteCommand_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__ExecuteCommand_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "ensenso_camera_msgs/action/detail/execute_command__struct.h"

/// Struct defined in action/ExecuteCommand in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__ExecuteCommand_GetResult_Response
{
  int8_t status;
  ensenso_camera_msgs__action__ExecuteCommand_Result result;
} ensenso_camera_msgs__action__ExecuteCommand_GetResult_Response;

// Struct for a sequence of ensenso_camera_msgs__action__ExecuteCommand_GetResult_Response.
typedef struct ensenso_camera_msgs__action__ExecuteCommand_GetResult_Response__Sequence
{
  ensenso_camera_msgs__action__ExecuteCommand_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__ExecuteCommand_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  ensenso_camera_msgs__action__ExecuteCommand_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  ensenso_camera_msgs__action__ExecuteCommand_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/ExecuteCommand in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__ExecuteCommand_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  ensenso_camera_msgs__action__ExecuteCommand_GetResult_Request__Sequence request;
  ensenso_camera_msgs__action__ExecuteCommand_GetResult_Response__Sequence response;
} ensenso_camera_msgs__action__ExecuteCommand_GetResult_Event;

// Struct for a sequence of ensenso_camera_msgs__action__ExecuteCommand_GetResult_Event.
typedef struct ensenso_camera_msgs__action__ExecuteCommand_GetResult_Event__Sequence
{
  ensenso_camera_msgs__action__ExecuteCommand_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__ExecuteCommand_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "ensenso_camera_msgs/action/detail/execute_command__struct.h"

/// Struct defined in action/ExecuteCommand in the package ensenso_camera_msgs.
typedef struct ensenso_camera_msgs__action__ExecuteCommand_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  ensenso_camera_msgs__action__ExecuteCommand_Feedback feedback;
} ensenso_camera_msgs__action__ExecuteCommand_FeedbackMessage;

// Struct for a sequence of ensenso_camera_msgs__action__ExecuteCommand_FeedbackMessage.
typedef struct ensenso_camera_msgs__action__ExecuteCommand_FeedbackMessage__Sequence
{
  ensenso_camera_msgs__action__ExecuteCommand_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ensenso_camera_msgs__action__ExecuteCommand_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ENSENSO_CAMERA_MSGS__ACTION__DETAIL__EXECUTE_COMMAND__STRUCT_H_
