// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from ensenso_camera_msgs:msg/NxLibException.idl
// generated code does not contain a copyright notice

#include "ensenso_camera_msgs/msg/detail/nx_lib_exception__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_ensenso_camera_msgs
const rosidl_type_hash_t *
ensenso_camera_msgs__msg__NxLibException__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xfa, 0x15, 0x39, 0x18, 0xcc, 0xb1, 0x0d, 0xe8,
      0x6f, 0x88, 0xba, 0x8e, 0x20, 0x53, 0xc8, 0x30,
      0xf9, 0x82, 0x73, 0xf8, 0xea, 0x9f, 0xb2, 0x94,
      0x8c, 0xe9, 0xb1, 0xab, 0x6e, 0x8f, 0xe4, 0x52,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char ensenso_camera_msgs__msg__NxLibException__TYPE_NAME[] = "ensenso_camera_msgs/msg/NxLibException";

// Define type names, field names, and default values
static char ensenso_camera_msgs__msg__NxLibException__FIELD_NAME__code[] = "code";
static char ensenso_camera_msgs__msg__NxLibException__FIELD_NAME__message[] = "message";

static rosidl_runtime_c__type_description__Field ensenso_camera_msgs__msg__NxLibException__FIELDS[] = {
  {
    {ensenso_camera_msgs__msg__NxLibException__FIELD_NAME__code, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {ensenso_camera_msgs__msg__NxLibException__FIELD_NAME__message, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
ensenso_camera_msgs__msg__NxLibException__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {ensenso_camera_msgs__msg__NxLibException__TYPE_NAME, 38, 38},
      {ensenso_camera_msgs__msg__NxLibException__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# The error code of the exception. For a list of possible codes, see\n"
  "# https://www.ensenso.com/manual/index.html?api_return_codes.htm\n"
  "# In addition, we use the following error codes to indicate errors from\n"
  "# the ROS interface:\n"
  "#   100: Unknown exception\n"
  "#   101: tf exception\n"
  "uint8 code\n"
  "string message";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
ensenso_camera_msgs__msg__NxLibException__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {ensenso_camera_msgs__msg__NxLibException__TYPE_NAME, 38, 38},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 301, 301},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
ensenso_camera_msgs__msg__NxLibException__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *ensenso_camera_msgs__msg__NxLibException__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
