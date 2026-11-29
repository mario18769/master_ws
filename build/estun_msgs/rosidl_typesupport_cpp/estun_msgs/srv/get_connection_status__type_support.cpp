// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from estun_msgs:srv/GetConnectionStatus.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "estun_msgs/srv/detail/get_connection_status__functions.h"
#include "estun_msgs/srv/detail/get_connection_status__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace estun_msgs
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _GetConnectionStatus_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _GetConnectionStatus_Request_type_support_ids_t;

static const _GetConnectionStatus_Request_type_support_ids_t _GetConnectionStatus_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _GetConnectionStatus_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _GetConnectionStatus_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _GetConnectionStatus_Request_type_support_symbol_names_t _GetConnectionStatus_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, estun_msgs, srv, GetConnectionStatus_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, estun_msgs, srv, GetConnectionStatus_Request)),
  }
};

typedef struct _GetConnectionStatus_Request_type_support_data_t
{
  void * data[2];
} _GetConnectionStatus_Request_type_support_data_t;

static _GetConnectionStatus_Request_type_support_data_t _GetConnectionStatus_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _GetConnectionStatus_Request_message_typesupport_map = {
  2,
  "estun_msgs",
  &_GetConnectionStatus_Request_message_typesupport_ids.typesupport_identifier[0],
  &_GetConnectionStatus_Request_message_typesupport_symbol_names.symbol_name[0],
  &_GetConnectionStatus_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t GetConnectionStatus_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_GetConnectionStatus_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &estun_msgs__srv__GetConnectionStatus_Request__get_type_hash,
  &estun_msgs__srv__GetConnectionStatus_Request__get_type_description,
  &estun_msgs__srv__GetConnectionStatus_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace estun_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<estun_msgs::srv::GetConnectionStatus_Request>()
{
  return &::estun_msgs::srv::rosidl_typesupport_cpp::GetConnectionStatus_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, estun_msgs, srv, GetConnectionStatus_Request)() {
  return get_message_type_support_handle<estun_msgs::srv::GetConnectionStatus_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "estun_msgs/srv/detail/get_connection_status__functions.h"
// already included above
// #include "estun_msgs/srv/detail/get_connection_status__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace estun_msgs
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _GetConnectionStatus_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _GetConnectionStatus_Response_type_support_ids_t;

static const _GetConnectionStatus_Response_type_support_ids_t _GetConnectionStatus_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _GetConnectionStatus_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _GetConnectionStatus_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _GetConnectionStatus_Response_type_support_symbol_names_t _GetConnectionStatus_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, estun_msgs, srv, GetConnectionStatus_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, estun_msgs, srv, GetConnectionStatus_Response)),
  }
};

typedef struct _GetConnectionStatus_Response_type_support_data_t
{
  void * data[2];
} _GetConnectionStatus_Response_type_support_data_t;

static _GetConnectionStatus_Response_type_support_data_t _GetConnectionStatus_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _GetConnectionStatus_Response_message_typesupport_map = {
  2,
  "estun_msgs",
  &_GetConnectionStatus_Response_message_typesupport_ids.typesupport_identifier[0],
  &_GetConnectionStatus_Response_message_typesupport_symbol_names.symbol_name[0],
  &_GetConnectionStatus_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t GetConnectionStatus_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_GetConnectionStatus_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &estun_msgs__srv__GetConnectionStatus_Response__get_type_hash,
  &estun_msgs__srv__GetConnectionStatus_Response__get_type_description,
  &estun_msgs__srv__GetConnectionStatus_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace estun_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<estun_msgs::srv::GetConnectionStatus_Response>()
{
  return &::estun_msgs::srv::rosidl_typesupport_cpp::GetConnectionStatus_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, estun_msgs, srv, GetConnectionStatus_Response)() {
  return get_message_type_support_handle<estun_msgs::srv::GetConnectionStatus_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "estun_msgs/srv/detail/get_connection_status__functions.h"
// already included above
// #include "estun_msgs/srv/detail/get_connection_status__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace estun_msgs
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _GetConnectionStatus_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _GetConnectionStatus_Event_type_support_ids_t;

static const _GetConnectionStatus_Event_type_support_ids_t _GetConnectionStatus_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _GetConnectionStatus_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _GetConnectionStatus_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _GetConnectionStatus_Event_type_support_symbol_names_t _GetConnectionStatus_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, estun_msgs, srv, GetConnectionStatus_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, estun_msgs, srv, GetConnectionStatus_Event)),
  }
};

typedef struct _GetConnectionStatus_Event_type_support_data_t
{
  void * data[2];
} _GetConnectionStatus_Event_type_support_data_t;

static _GetConnectionStatus_Event_type_support_data_t _GetConnectionStatus_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _GetConnectionStatus_Event_message_typesupport_map = {
  2,
  "estun_msgs",
  &_GetConnectionStatus_Event_message_typesupport_ids.typesupport_identifier[0],
  &_GetConnectionStatus_Event_message_typesupport_symbol_names.symbol_name[0],
  &_GetConnectionStatus_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t GetConnectionStatus_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_GetConnectionStatus_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &estun_msgs__srv__GetConnectionStatus_Event__get_type_hash,
  &estun_msgs__srv__GetConnectionStatus_Event__get_type_description,
  &estun_msgs__srv__GetConnectionStatus_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace estun_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<estun_msgs::srv::GetConnectionStatus_Event>()
{
  return &::estun_msgs::srv::rosidl_typesupport_cpp::GetConnectionStatus_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, estun_msgs, srv, GetConnectionStatus_Event)() {
  return get_message_type_support_handle<estun_msgs::srv::GetConnectionStatus_Event>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "estun_msgs/srv/detail/get_connection_status__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace estun_msgs
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _GetConnectionStatus_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _GetConnectionStatus_type_support_ids_t;

static const _GetConnectionStatus_type_support_ids_t _GetConnectionStatus_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _GetConnectionStatus_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _GetConnectionStatus_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _GetConnectionStatus_type_support_symbol_names_t _GetConnectionStatus_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, estun_msgs, srv, GetConnectionStatus)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, estun_msgs, srv, GetConnectionStatus)),
  }
};

typedef struct _GetConnectionStatus_type_support_data_t
{
  void * data[2];
} _GetConnectionStatus_type_support_data_t;

static _GetConnectionStatus_type_support_data_t _GetConnectionStatus_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _GetConnectionStatus_service_typesupport_map = {
  2,
  "estun_msgs",
  &_GetConnectionStatus_service_typesupport_ids.typesupport_identifier[0],
  &_GetConnectionStatus_service_typesupport_symbol_names.symbol_name[0],
  &_GetConnectionStatus_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t GetConnectionStatus_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_GetConnectionStatus_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<estun_msgs::srv::GetConnectionStatus_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<estun_msgs::srv::GetConnectionStatus_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<estun_msgs::srv::GetConnectionStatus_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<estun_msgs::srv::GetConnectionStatus>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<estun_msgs::srv::GetConnectionStatus>,
  &estun_msgs__srv__GetConnectionStatus__get_type_hash,
  &estun_msgs__srv__GetConnectionStatus__get_type_description,
  &estun_msgs__srv__GetConnectionStatus__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace estun_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<estun_msgs::srv::GetConnectionStatus>()
{
  return &::estun_msgs::srv::rosidl_typesupport_cpp::GetConnectionStatus_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, estun_msgs, srv, GetConnectionStatus)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<estun_msgs::srv::GetConnectionStatus>();
}

#ifdef __cplusplus
}
#endif
