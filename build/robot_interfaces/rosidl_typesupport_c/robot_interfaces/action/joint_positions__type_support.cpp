// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from robot_interfaces:action/JointPositions.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "robot_interfaces/action/detail/joint_positions__struct.h"
#include "robot_interfaces/action/detail/joint_positions__type_support.h"
#include "robot_interfaces/action/detail/joint_positions__functions.h"
#include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/message_type_support_dispatch.h"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_c/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace robot_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _JointPositions_Goal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _JointPositions_Goal_type_support_ids_t;

static const _JointPositions_Goal_type_support_ids_t _JointPositions_Goal_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _JointPositions_Goal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _JointPositions_Goal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _JointPositions_Goal_type_support_symbol_names_t _JointPositions_Goal_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_interfaces, action, JointPositions_Goal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_interfaces, action, JointPositions_Goal)),
  }
};

typedef struct _JointPositions_Goal_type_support_data_t
{
  void * data[2];
} _JointPositions_Goal_type_support_data_t;

static _JointPositions_Goal_type_support_data_t _JointPositions_Goal_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _JointPositions_Goal_message_typesupport_map = {
  2,
  "robot_interfaces",
  &_JointPositions_Goal_message_typesupport_ids.typesupport_identifier[0],
  &_JointPositions_Goal_message_typesupport_symbol_names.symbol_name[0],
  &_JointPositions_Goal_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t JointPositions_Goal_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_JointPositions_Goal_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &robot_interfaces__action__JointPositions_Goal__get_type_hash,
  &robot_interfaces__action__JointPositions_Goal__get_type_description,
  &robot_interfaces__action__JointPositions_Goal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_interfaces, action, JointPositions_Goal)() {
  return &::robot_interfaces::action::rosidl_typesupport_c::JointPositions_Goal_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__struct.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__type_support.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _JointPositions_Result_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _JointPositions_Result_type_support_ids_t;

static const _JointPositions_Result_type_support_ids_t _JointPositions_Result_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _JointPositions_Result_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _JointPositions_Result_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _JointPositions_Result_type_support_symbol_names_t _JointPositions_Result_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_interfaces, action, JointPositions_Result)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_interfaces, action, JointPositions_Result)),
  }
};

typedef struct _JointPositions_Result_type_support_data_t
{
  void * data[2];
} _JointPositions_Result_type_support_data_t;

static _JointPositions_Result_type_support_data_t _JointPositions_Result_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _JointPositions_Result_message_typesupport_map = {
  2,
  "robot_interfaces",
  &_JointPositions_Result_message_typesupport_ids.typesupport_identifier[0],
  &_JointPositions_Result_message_typesupport_symbol_names.symbol_name[0],
  &_JointPositions_Result_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t JointPositions_Result_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_JointPositions_Result_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &robot_interfaces__action__JointPositions_Result__get_type_hash,
  &robot_interfaces__action__JointPositions_Result__get_type_description,
  &robot_interfaces__action__JointPositions_Result__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_interfaces, action, JointPositions_Result)() {
  return &::robot_interfaces::action::rosidl_typesupport_c::JointPositions_Result_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__struct.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__type_support.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _JointPositions_Feedback_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _JointPositions_Feedback_type_support_ids_t;

static const _JointPositions_Feedback_type_support_ids_t _JointPositions_Feedback_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _JointPositions_Feedback_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _JointPositions_Feedback_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _JointPositions_Feedback_type_support_symbol_names_t _JointPositions_Feedback_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_interfaces, action, JointPositions_Feedback)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_interfaces, action, JointPositions_Feedback)),
  }
};

typedef struct _JointPositions_Feedback_type_support_data_t
{
  void * data[2];
} _JointPositions_Feedback_type_support_data_t;

static _JointPositions_Feedback_type_support_data_t _JointPositions_Feedback_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _JointPositions_Feedback_message_typesupport_map = {
  2,
  "robot_interfaces",
  &_JointPositions_Feedback_message_typesupport_ids.typesupport_identifier[0],
  &_JointPositions_Feedback_message_typesupport_symbol_names.symbol_name[0],
  &_JointPositions_Feedback_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t JointPositions_Feedback_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_JointPositions_Feedback_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &robot_interfaces__action__JointPositions_Feedback__get_type_hash,
  &robot_interfaces__action__JointPositions_Feedback__get_type_description,
  &robot_interfaces__action__JointPositions_Feedback__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_interfaces, action, JointPositions_Feedback)() {
  return &::robot_interfaces::action::rosidl_typesupport_c::JointPositions_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__struct.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__type_support.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _JointPositions_SendGoal_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _JointPositions_SendGoal_Request_type_support_ids_t;

static const _JointPositions_SendGoal_Request_type_support_ids_t _JointPositions_SendGoal_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _JointPositions_SendGoal_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _JointPositions_SendGoal_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _JointPositions_SendGoal_Request_type_support_symbol_names_t _JointPositions_SendGoal_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_interfaces, action, JointPositions_SendGoal_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_interfaces, action, JointPositions_SendGoal_Request)),
  }
};

typedef struct _JointPositions_SendGoal_Request_type_support_data_t
{
  void * data[2];
} _JointPositions_SendGoal_Request_type_support_data_t;

static _JointPositions_SendGoal_Request_type_support_data_t _JointPositions_SendGoal_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _JointPositions_SendGoal_Request_message_typesupport_map = {
  2,
  "robot_interfaces",
  &_JointPositions_SendGoal_Request_message_typesupport_ids.typesupport_identifier[0],
  &_JointPositions_SendGoal_Request_message_typesupport_symbol_names.symbol_name[0],
  &_JointPositions_SendGoal_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t JointPositions_SendGoal_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_JointPositions_SendGoal_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &robot_interfaces__action__JointPositions_SendGoal_Request__get_type_hash,
  &robot_interfaces__action__JointPositions_SendGoal_Request__get_type_description,
  &robot_interfaces__action__JointPositions_SendGoal_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_interfaces, action, JointPositions_SendGoal_Request)() {
  return &::robot_interfaces::action::rosidl_typesupport_c::JointPositions_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__struct.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__type_support.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _JointPositions_SendGoal_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _JointPositions_SendGoal_Response_type_support_ids_t;

static const _JointPositions_SendGoal_Response_type_support_ids_t _JointPositions_SendGoal_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _JointPositions_SendGoal_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _JointPositions_SendGoal_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _JointPositions_SendGoal_Response_type_support_symbol_names_t _JointPositions_SendGoal_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_interfaces, action, JointPositions_SendGoal_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_interfaces, action, JointPositions_SendGoal_Response)),
  }
};

typedef struct _JointPositions_SendGoal_Response_type_support_data_t
{
  void * data[2];
} _JointPositions_SendGoal_Response_type_support_data_t;

static _JointPositions_SendGoal_Response_type_support_data_t _JointPositions_SendGoal_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _JointPositions_SendGoal_Response_message_typesupport_map = {
  2,
  "robot_interfaces",
  &_JointPositions_SendGoal_Response_message_typesupport_ids.typesupport_identifier[0],
  &_JointPositions_SendGoal_Response_message_typesupport_symbol_names.symbol_name[0],
  &_JointPositions_SendGoal_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t JointPositions_SendGoal_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_JointPositions_SendGoal_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &robot_interfaces__action__JointPositions_SendGoal_Response__get_type_hash,
  &robot_interfaces__action__JointPositions_SendGoal_Response__get_type_description,
  &robot_interfaces__action__JointPositions_SendGoal_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_interfaces, action, JointPositions_SendGoal_Response)() {
  return &::robot_interfaces::action::rosidl_typesupport_c::JointPositions_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__struct.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__type_support.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _JointPositions_SendGoal_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _JointPositions_SendGoal_Event_type_support_ids_t;

static const _JointPositions_SendGoal_Event_type_support_ids_t _JointPositions_SendGoal_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _JointPositions_SendGoal_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _JointPositions_SendGoal_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _JointPositions_SendGoal_Event_type_support_symbol_names_t _JointPositions_SendGoal_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_interfaces, action, JointPositions_SendGoal_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_interfaces, action, JointPositions_SendGoal_Event)),
  }
};

typedef struct _JointPositions_SendGoal_Event_type_support_data_t
{
  void * data[2];
} _JointPositions_SendGoal_Event_type_support_data_t;

static _JointPositions_SendGoal_Event_type_support_data_t _JointPositions_SendGoal_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _JointPositions_SendGoal_Event_message_typesupport_map = {
  2,
  "robot_interfaces",
  &_JointPositions_SendGoal_Event_message_typesupport_ids.typesupport_identifier[0],
  &_JointPositions_SendGoal_Event_message_typesupport_symbol_names.symbol_name[0],
  &_JointPositions_SendGoal_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t JointPositions_SendGoal_Event_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_JointPositions_SendGoal_Event_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &robot_interfaces__action__JointPositions_SendGoal_Event__get_type_hash,
  &robot_interfaces__action__JointPositions_SendGoal_Event__get_type_description,
  &robot_interfaces__action__JointPositions_SendGoal_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_interfaces, action, JointPositions_SendGoal_Event)() {
  return &::robot_interfaces::action::rosidl_typesupport_c::JointPositions_SendGoal_Event_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
#include "service_msgs/msg/service_event_info.h"
#include "builtin_interfaces/msg/time.h"

namespace robot_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{
typedef struct _JointPositions_SendGoal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _JointPositions_SendGoal_type_support_ids_t;

static const _JointPositions_SendGoal_type_support_ids_t _JointPositions_SendGoal_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _JointPositions_SendGoal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _JointPositions_SendGoal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _JointPositions_SendGoal_type_support_symbol_names_t _JointPositions_SendGoal_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_interfaces, action, JointPositions_SendGoal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_interfaces, action, JointPositions_SendGoal)),
  }
};

typedef struct _JointPositions_SendGoal_type_support_data_t
{
  void * data[2];
} _JointPositions_SendGoal_type_support_data_t;

static _JointPositions_SendGoal_type_support_data_t _JointPositions_SendGoal_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _JointPositions_SendGoal_service_typesupport_map = {
  2,
  "robot_interfaces",
  &_JointPositions_SendGoal_service_typesupport_ids.typesupport_identifier[0],
  &_JointPositions_SendGoal_service_typesupport_symbol_names.symbol_name[0],
  &_JointPositions_SendGoal_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t JointPositions_SendGoal_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_JointPositions_SendGoal_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
  &JointPositions_SendGoal_Request_message_type_support_handle,
  &JointPositions_SendGoal_Response_message_type_support_handle,
  &JointPositions_SendGoal_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    robot_interfaces,
    action,
    JointPositions_SendGoal
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    robot_interfaces,
    action,
    JointPositions_SendGoal
  ),
  &robot_interfaces__action__JointPositions_SendGoal__get_type_hash,
  &robot_interfaces__action__JointPositions_SendGoal__get_type_description,
  &robot_interfaces__action__JointPositions_SendGoal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, robot_interfaces, action, JointPositions_SendGoal)() {
  return &::robot_interfaces::action::rosidl_typesupport_c::JointPositions_SendGoal_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__struct.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__type_support.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _JointPositions_GetResult_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _JointPositions_GetResult_Request_type_support_ids_t;

static const _JointPositions_GetResult_Request_type_support_ids_t _JointPositions_GetResult_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _JointPositions_GetResult_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _JointPositions_GetResult_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _JointPositions_GetResult_Request_type_support_symbol_names_t _JointPositions_GetResult_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_interfaces, action, JointPositions_GetResult_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_interfaces, action, JointPositions_GetResult_Request)),
  }
};

typedef struct _JointPositions_GetResult_Request_type_support_data_t
{
  void * data[2];
} _JointPositions_GetResult_Request_type_support_data_t;

static _JointPositions_GetResult_Request_type_support_data_t _JointPositions_GetResult_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _JointPositions_GetResult_Request_message_typesupport_map = {
  2,
  "robot_interfaces",
  &_JointPositions_GetResult_Request_message_typesupport_ids.typesupport_identifier[0],
  &_JointPositions_GetResult_Request_message_typesupport_symbol_names.symbol_name[0],
  &_JointPositions_GetResult_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t JointPositions_GetResult_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_JointPositions_GetResult_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &robot_interfaces__action__JointPositions_GetResult_Request__get_type_hash,
  &robot_interfaces__action__JointPositions_GetResult_Request__get_type_description,
  &robot_interfaces__action__JointPositions_GetResult_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_interfaces, action, JointPositions_GetResult_Request)() {
  return &::robot_interfaces::action::rosidl_typesupport_c::JointPositions_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__struct.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__type_support.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _JointPositions_GetResult_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _JointPositions_GetResult_Response_type_support_ids_t;

static const _JointPositions_GetResult_Response_type_support_ids_t _JointPositions_GetResult_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _JointPositions_GetResult_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _JointPositions_GetResult_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _JointPositions_GetResult_Response_type_support_symbol_names_t _JointPositions_GetResult_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_interfaces, action, JointPositions_GetResult_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_interfaces, action, JointPositions_GetResult_Response)),
  }
};

typedef struct _JointPositions_GetResult_Response_type_support_data_t
{
  void * data[2];
} _JointPositions_GetResult_Response_type_support_data_t;

static _JointPositions_GetResult_Response_type_support_data_t _JointPositions_GetResult_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _JointPositions_GetResult_Response_message_typesupport_map = {
  2,
  "robot_interfaces",
  &_JointPositions_GetResult_Response_message_typesupport_ids.typesupport_identifier[0],
  &_JointPositions_GetResult_Response_message_typesupport_symbol_names.symbol_name[0],
  &_JointPositions_GetResult_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t JointPositions_GetResult_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_JointPositions_GetResult_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &robot_interfaces__action__JointPositions_GetResult_Response__get_type_hash,
  &robot_interfaces__action__JointPositions_GetResult_Response__get_type_description,
  &robot_interfaces__action__JointPositions_GetResult_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_interfaces, action, JointPositions_GetResult_Response)() {
  return &::robot_interfaces::action::rosidl_typesupport_c::JointPositions_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__struct.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__type_support.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _JointPositions_GetResult_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _JointPositions_GetResult_Event_type_support_ids_t;

static const _JointPositions_GetResult_Event_type_support_ids_t _JointPositions_GetResult_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _JointPositions_GetResult_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _JointPositions_GetResult_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _JointPositions_GetResult_Event_type_support_symbol_names_t _JointPositions_GetResult_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_interfaces, action, JointPositions_GetResult_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_interfaces, action, JointPositions_GetResult_Event)),
  }
};

typedef struct _JointPositions_GetResult_Event_type_support_data_t
{
  void * data[2];
} _JointPositions_GetResult_Event_type_support_data_t;

static _JointPositions_GetResult_Event_type_support_data_t _JointPositions_GetResult_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _JointPositions_GetResult_Event_message_typesupport_map = {
  2,
  "robot_interfaces",
  &_JointPositions_GetResult_Event_message_typesupport_ids.typesupport_identifier[0],
  &_JointPositions_GetResult_Event_message_typesupport_symbol_names.symbol_name[0],
  &_JointPositions_GetResult_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t JointPositions_GetResult_Event_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_JointPositions_GetResult_Event_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &robot_interfaces__action__JointPositions_GetResult_Event__get_type_hash,
  &robot_interfaces__action__JointPositions_GetResult_Event__get_type_description,
  &robot_interfaces__action__JointPositions_GetResult_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_interfaces, action, JointPositions_GetResult_Event)() {
  return &::robot_interfaces::action::rosidl_typesupport_c::JointPositions_GetResult_Event_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "service_msgs/msg/service_event_info.h"
// already included above
// #include "builtin_interfaces/msg/time.h"

namespace robot_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{
typedef struct _JointPositions_GetResult_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _JointPositions_GetResult_type_support_ids_t;

static const _JointPositions_GetResult_type_support_ids_t _JointPositions_GetResult_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _JointPositions_GetResult_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _JointPositions_GetResult_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _JointPositions_GetResult_type_support_symbol_names_t _JointPositions_GetResult_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_interfaces, action, JointPositions_GetResult)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_interfaces, action, JointPositions_GetResult)),
  }
};

typedef struct _JointPositions_GetResult_type_support_data_t
{
  void * data[2];
} _JointPositions_GetResult_type_support_data_t;

static _JointPositions_GetResult_type_support_data_t _JointPositions_GetResult_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _JointPositions_GetResult_service_typesupport_map = {
  2,
  "robot_interfaces",
  &_JointPositions_GetResult_service_typesupport_ids.typesupport_identifier[0],
  &_JointPositions_GetResult_service_typesupport_symbol_names.symbol_name[0],
  &_JointPositions_GetResult_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t JointPositions_GetResult_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_JointPositions_GetResult_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
  &JointPositions_GetResult_Request_message_type_support_handle,
  &JointPositions_GetResult_Response_message_type_support_handle,
  &JointPositions_GetResult_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    robot_interfaces,
    action,
    JointPositions_GetResult
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    robot_interfaces,
    action,
    JointPositions_GetResult
  ),
  &robot_interfaces__action__JointPositions_GetResult__get_type_hash,
  &robot_interfaces__action__JointPositions_GetResult__get_type_description,
  &robot_interfaces__action__JointPositions_GetResult__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, robot_interfaces, action, JointPositions_GetResult)() {
  return &::robot_interfaces::action::rosidl_typesupport_c::JointPositions_GetResult_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__struct.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__type_support.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _JointPositions_FeedbackMessage_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _JointPositions_FeedbackMessage_type_support_ids_t;

static const _JointPositions_FeedbackMessage_type_support_ids_t _JointPositions_FeedbackMessage_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _JointPositions_FeedbackMessage_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _JointPositions_FeedbackMessage_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _JointPositions_FeedbackMessage_type_support_symbol_names_t _JointPositions_FeedbackMessage_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_interfaces, action, JointPositions_FeedbackMessage)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_interfaces, action, JointPositions_FeedbackMessage)),
  }
};

typedef struct _JointPositions_FeedbackMessage_type_support_data_t
{
  void * data[2];
} _JointPositions_FeedbackMessage_type_support_data_t;

static _JointPositions_FeedbackMessage_type_support_data_t _JointPositions_FeedbackMessage_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _JointPositions_FeedbackMessage_message_typesupport_map = {
  2,
  "robot_interfaces",
  &_JointPositions_FeedbackMessage_message_typesupport_ids.typesupport_identifier[0],
  &_JointPositions_FeedbackMessage_message_typesupport_symbol_names.symbol_name[0],
  &_JointPositions_FeedbackMessage_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t JointPositions_FeedbackMessage_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_JointPositions_FeedbackMessage_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &robot_interfaces__action__JointPositions_FeedbackMessage__get_type_hash,
  &robot_interfaces__action__JointPositions_FeedbackMessage__get_type_description,
  &robot_interfaces__action__JointPositions_FeedbackMessage__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_interfaces, action, JointPositions_FeedbackMessage)() {
  return &::robot_interfaces::action::rosidl_typesupport_c::JointPositions_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

#include "action_msgs/msg/goal_status_array.h"
#include "action_msgs/srv/cancel_goal.h"
#include "robot_interfaces/action/joint_positions.h"
// already included above
// #include "robot_interfaces/action/detail/joint_positions__type_support.h"

static rosidl_action_type_support_t _robot_interfaces__action__JointPositions__typesupport_c = {
  NULL, NULL, NULL, NULL, NULL,
  &robot_interfaces__action__JointPositions__get_type_hash,
  &robot_interfaces__action__JointPositions__get_type_description,
  &robot_interfaces__action__JointPositions__get_type_description_sources,
};

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_action_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__ACTION_SYMBOL_NAME(
  rosidl_typesupport_c, robot_interfaces, action, JointPositions)()
{
  // Thread-safe by always writing the same values to the static struct
  _robot_interfaces__action__JointPositions__typesupport_c.goal_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, robot_interfaces, action, JointPositions_SendGoal)();
  _robot_interfaces__action__JointPositions__typesupport_c.result_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, robot_interfaces, action, JointPositions_GetResult)();
  _robot_interfaces__action__JointPositions__typesupport_c.cancel_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, action_msgs, srv, CancelGoal)();
  _robot_interfaces__action__JointPositions__typesupport_c.feedback_message_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c, robot_interfaces, action, JointPositions_FeedbackMessage)();
  _robot_interfaces__action__JointPositions__typesupport_c.status_message_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c, action_msgs, msg, GoalStatusArray)();

  return &_robot_interfaces__action__JointPositions__typesupport_c;
}

#ifdef __cplusplus
}
#endif
