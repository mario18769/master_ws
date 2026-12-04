// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from robot_interfaces:msg/WaypointsAngle.idl
// generated code does not contain a copyright notice

#include "robot_interfaces/msg/detail/waypoints_angle__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_robot_interfaces
const rosidl_type_hash_t *
robot_interfaces__msg__WaypointsAngle__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xb2, 0x2a, 0x21, 0x2e, 0x38, 0x84, 0x44, 0xf3,
      0x60, 0x00, 0xd8, 0xdd, 0x03, 0x23, 0x66, 0x49,
      0x37, 0x39, 0x59, 0xb7, 0x26, 0x6b, 0x14, 0x13,
      0xec, 0xbe, 0x67, 0x39, 0x4b, 0x67, 0xe7, 0xa0,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char robot_interfaces__msg__WaypointsAngle__TYPE_NAME[] = "robot_interfaces/msg/WaypointsAngle";

// Define type names, field names, and default values
static char robot_interfaces__msg__WaypointsAngle__FIELD_NAME__joint_1[] = "joint_1";
static char robot_interfaces__msg__WaypointsAngle__FIELD_NAME__joint_2[] = "joint_2";
static char robot_interfaces__msg__WaypointsAngle__FIELD_NAME__joint_3[] = "joint_3";
static char robot_interfaces__msg__WaypointsAngle__FIELD_NAME__joint_4[] = "joint_4";
static char robot_interfaces__msg__WaypointsAngle__FIELD_NAME__joint_5[] = "joint_5";
static char robot_interfaces__msg__WaypointsAngle__FIELD_NAME__joint_6[] = "joint_6";

static rosidl_runtime_c__type_description__Field robot_interfaces__msg__WaypointsAngle__FIELDS[] = {
  {
    {robot_interfaces__msg__WaypointsAngle__FIELD_NAME__joint_1, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {robot_interfaces__msg__WaypointsAngle__FIELD_NAME__joint_2, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {robot_interfaces__msg__WaypointsAngle__FIELD_NAME__joint_3, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {robot_interfaces__msg__WaypointsAngle__FIELD_NAME__joint_4, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {robot_interfaces__msg__WaypointsAngle__FIELD_NAME__joint_5, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {robot_interfaces__msg__WaypointsAngle__FIELD_NAME__joint_6, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
robot_interfaces__msg__WaypointsAngle__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {robot_interfaces__msg__WaypointsAngle__TYPE_NAME, 35, 35},
      {robot_interfaces__msg__WaypointsAngle__FIELDS, 6, 6},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "float64 joint_1\n"
  "float64 joint_2\n"
  "float64 joint_3\n"
  "float64 joint_4\n"
  "float64 joint_5\n"
  "float64 joint_6";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
robot_interfaces__msg__WaypointsAngle__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {robot_interfaces__msg__WaypointsAngle__TYPE_NAME, 35, 35},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 95, 95},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
robot_interfaces__msg__WaypointsAngle__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *robot_interfaces__msg__WaypointsAngle__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
