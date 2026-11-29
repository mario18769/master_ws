// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from robot_interfaces:msg/ObjectMsg.idl
// generated code does not contain a copyright notice

#include "robot_interfaces/msg/detail/object_msg__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_robot_interfaces
const rosidl_type_hash_t *
robot_interfaces__msg__ObjectMsg__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x6d, 0xa6, 0xe6, 0x25, 0x16, 0x47, 0x82, 0x4a,
      0x6d, 0x85, 0x29, 0xfb, 0xdd, 0x5c, 0x42, 0x0f,
      0x1f, 0xe3, 0x2c, 0x52, 0x69, 0xcb, 0x06, 0xca,
      0x1d, 0xf2, 0x07, 0x03, 0xca, 0x6d, 0x00, 0xa7,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "robot_interfaces/msg/detail/object_pose__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t robot_interfaces__msg__ObjectPose__EXPECTED_HASH = {1, {
    0x22, 0xff, 0x3f, 0x26, 0xe0, 0x08, 0x1f, 0x72,
    0xf9, 0x0a, 0x85, 0x08, 0xc7, 0x1f, 0xff, 0xeb,
    0x2d, 0x52, 0x23, 0x19, 0xe7, 0xdc, 0x7f, 0x2f,
    0xcb, 0x1b, 0xa0, 0x70, 0xd0, 0x16, 0x8c, 0x5c,
  }};
#endif

static char robot_interfaces__msg__ObjectMsg__TYPE_NAME[] = "robot_interfaces/msg/ObjectMsg";
static char robot_interfaces__msg__ObjectPose__TYPE_NAME[] = "robot_interfaces/msg/ObjectPose";

// Define type names, field names, and default values
static char robot_interfaces__msg__ObjectMsg__FIELD_NAME__array[] = "array";

static rosidl_runtime_c__type_description__Field robot_interfaces__msg__ObjectMsg__FIELDS[] = {
  {
    {robot_interfaces__msg__ObjectMsg__FIELD_NAME__array, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {robot_interfaces__msg__ObjectPose__TYPE_NAME, 31, 31},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription robot_interfaces__msg__ObjectMsg__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {robot_interfaces__msg__ObjectPose__TYPE_NAME, 31, 31},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
robot_interfaces__msg__ObjectMsg__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {robot_interfaces__msg__ObjectMsg__TYPE_NAME, 30, 30},
      {robot_interfaces__msg__ObjectMsg__FIELDS, 1, 1},
    },
    {robot_interfaces__msg__ObjectMsg__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&robot_interfaces__msg__ObjectPose__EXPECTED_HASH, robot_interfaces__msg__ObjectPose__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = robot_interfaces__msg__ObjectPose__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "ObjectPose[] array";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
robot_interfaces__msg__ObjectMsg__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {robot_interfaces__msg__ObjectMsg__TYPE_NAME, 30, 30},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 18, 18},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
robot_interfaces__msg__ObjectMsg__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *robot_interfaces__msg__ObjectMsg__get_individual_type_description_source(NULL),
    sources[1] = *robot_interfaces__msg__ObjectPose__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
