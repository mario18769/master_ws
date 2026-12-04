// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from ensenso_camera_msgs:msg/MonoCalibrationPattern.idl
// generated code does not contain a copyright notice

#include "ensenso_camera_msgs/msg/detail/mono_calibration_pattern__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_ensenso_camera_msgs
const rosidl_type_hash_t *
ensenso_camera_msgs__msg__MonoCalibrationPattern__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xd9, 0x6b, 0x09, 0x41, 0xb6, 0x17, 0xa4, 0x0b,
      0xc6, 0x53, 0xee, 0x35, 0xc4, 0xc5, 0x05, 0x0c,
      0x35, 0xb5, 0xd5, 0x8d, 0x12, 0xba, 0x7f, 0xfb,
      0x2e, 0x55, 0x47, 0x01, 0x52, 0xc8, 0xfb, 0x6d,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "ensenso_camera_msgs/msg/detail/image_point__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t ensenso_camera_msgs__msg__ImagePoint__EXPECTED_HASH = {1, {
    0xc4, 0xb9, 0x0c, 0x5c, 0x56, 0x46, 0x4f, 0x94,
    0x51, 0xec, 0xbe, 0x9f, 0x39, 0x12, 0xed, 0x55,
    0xaa, 0xf9, 0x86, 0x8c, 0x9b, 0xf4, 0x4e, 0xa4,
    0x19, 0xf8, 0xba, 0x07, 0x88, 0xf1, 0xfc, 0xd8,
  }};
#endif

static char ensenso_camera_msgs__msg__MonoCalibrationPattern__TYPE_NAME[] = "ensenso_camera_msgs/msg/MonoCalibrationPattern";
static char ensenso_camera_msgs__msg__ImagePoint__TYPE_NAME[] = "ensenso_camera_msgs/msg/ImagePoint";

// Define type names, field names, and default values
static char ensenso_camera_msgs__msg__MonoCalibrationPattern__FIELD_NAME__thickness[] = "thickness";
static char ensenso_camera_msgs__msg__MonoCalibrationPattern__FIELD_NAME__grid_spacing[] = "grid_spacing";
static char ensenso_camera_msgs__msg__MonoCalibrationPattern__FIELD_NAME__grid_size_x[] = "grid_size_x";
static char ensenso_camera_msgs__msg__MonoCalibrationPattern__FIELD_NAME__grid_size_y[] = "grid_size_y";
static char ensenso_camera_msgs__msg__MonoCalibrationPattern__FIELD_NAME__points[] = "points";

static rosidl_runtime_c__type_description__Field ensenso_camera_msgs__msg__MonoCalibrationPattern__FIELDS[] = {
  {
    {ensenso_camera_msgs__msg__MonoCalibrationPattern__FIELD_NAME__thickness, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {ensenso_camera_msgs__msg__MonoCalibrationPattern__FIELD_NAME__grid_spacing, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {ensenso_camera_msgs__msg__MonoCalibrationPattern__FIELD_NAME__grid_size_x, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {ensenso_camera_msgs__msg__MonoCalibrationPattern__FIELD_NAME__grid_size_y, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {ensenso_camera_msgs__msg__MonoCalibrationPattern__FIELD_NAME__points, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {ensenso_camera_msgs__msg__ImagePoint__TYPE_NAME, 34, 34},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription ensenso_camera_msgs__msg__MonoCalibrationPattern__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {ensenso_camera_msgs__msg__ImagePoint__TYPE_NAME, 34, 34},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
ensenso_camera_msgs__msg__MonoCalibrationPattern__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {ensenso_camera_msgs__msg__MonoCalibrationPattern__TYPE_NAME, 46, 46},
      {ensenso_camera_msgs__msg__MonoCalibrationPattern__FIELDS, 5, 5},
    },
    {ensenso_camera_msgs__msg__MonoCalibrationPattern__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&ensenso_camera_msgs__msg__ImagePoint__EXPECTED_HASH, ensenso_camera_msgs__msg__ImagePoint__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = ensenso_camera_msgs__msg__ImagePoint__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "float64 thickness     # The thickness of the pattern substrate in meters.\n"
  "float64 grid_spacing  # The distance between two grid points in meters.\n"
  "int32 grid_size_x     # The grid size in x and y direction.\n"
  "int32 grid_size_y\n"
  "\n"
  "# The pattern points for a mono camera image\n"
  "ImagePoint[] points";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
ensenso_camera_msgs__msg__MonoCalibrationPattern__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {ensenso_camera_msgs__msg__MonoCalibrationPattern__TYPE_NAME, 46, 46},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 289, 289},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
ensenso_camera_msgs__msg__MonoCalibrationPattern__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *ensenso_camera_msgs__msg__MonoCalibrationPattern__get_individual_type_description_source(NULL),
    sources[1] = *ensenso_camera_msgs__msg__ImagePoint__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
