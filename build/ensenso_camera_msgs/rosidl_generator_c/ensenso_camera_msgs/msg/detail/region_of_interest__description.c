// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from ensenso_camera_msgs:msg/RegionOfInterest.idl
// generated code does not contain a copyright notice

#include "ensenso_camera_msgs/msg/detail/region_of_interest__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_ensenso_camera_msgs
const rosidl_type_hash_t *
ensenso_camera_msgs__msg__RegionOfInterest__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x38, 0xa7, 0x56, 0xf1, 0x82, 0x39, 0x74, 0xd9,
      0xc8, 0x8e, 0xd9, 0x4b, 0x4d, 0x89, 0x48, 0xb3,
      0xc2, 0x9a, 0xbd, 0x3a, 0x4b, 0x25, 0x36, 0x82,
      0xfb, 0x2d, 0x37, 0xde, 0x04, 0xab, 0x52, 0xcc,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "geometry_msgs/msg/detail/point32__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t geometry_msgs__msg__Point32__EXPECTED_HASH = {1, {
    0x2f, 0xc4, 0xdb, 0x7c, 0xae, 0x16, 0xa4, 0x58,
    0x2c, 0x79, 0xa5, 0x6b, 0x66, 0x17, 0x3a, 0x8d,
    0x48, 0xd5, 0x2c, 0x7d, 0xc5, 0x20, 0xdd, 0xc5,
    0x5a, 0x0d, 0x4b, 0xcf, 0x2a, 0x4b, 0xfd, 0xbc,
  }};
#endif

static char ensenso_camera_msgs__msg__RegionOfInterest__TYPE_NAME[] = "ensenso_camera_msgs/msg/RegionOfInterest";
static char geometry_msgs__msg__Point32__TYPE_NAME[] = "geometry_msgs/msg/Point32";

// Define type names, field names, and default values
static char ensenso_camera_msgs__msg__RegionOfInterest__FIELD_NAME__lower[] = "lower";
static char ensenso_camera_msgs__msg__RegionOfInterest__FIELD_NAME__upper[] = "upper";

static rosidl_runtime_c__type_description__Field ensenso_camera_msgs__msg__RegionOfInterest__FIELDS[] = {
  {
    {ensenso_camera_msgs__msg__RegionOfInterest__FIELD_NAME__lower, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {geometry_msgs__msg__Point32__TYPE_NAME, 25, 25},
    },
    {NULL, 0, 0},
  },
  {
    {ensenso_camera_msgs__msg__RegionOfInterest__FIELD_NAME__upper, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {geometry_msgs__msg__Point32__TYPE_NAME, 25, 25},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription ensenso_camera_msgs__msg__RegionOfInterest__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {geometry_msgs__msg__Point32__TYPE_NAME, 25, 25},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
ensenso_camera_msgs__msg__RegionOfInterest__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {ensenso_camera_msgs__msg__RegionOfInterest__TYPE_NAME, 40, 40},
      {ensenso_camera_msgs__msg__RegionOfInterest__FIELDS, 2, 2},
    },
    {ensenso_camera_msgs__msg__RegionOfInterest__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&geometry_msgs__msg__Point32__EXPECTED_HASH, geometry_msgs__msg__Point32__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = geometry_msgs__msg__Point32__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# A 3D region of interest to cut out parts of point clouds.\n"
  "\n"
  "# The minimum coordinates of a point in the ROI.\n"
  "geometry_msgs/Point32 lower\n"
  "# The maximum coordinates of a point in the ROI.\n"
  "geometry_msgs/Point32 upper";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
ensenso_camera_msgs__msg__RegionOfInterest__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {ensenso_camera_msgs__msg__RegionOfInterest__TYPE_NAME, 40, 40},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 214, 214},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
ensenso_camera_msgs__msg__RegionOfInterest__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *ensenso_camera_msgs__msg__RegionOfInterest__get_individual_type_description_source(NULL),
    sources[1] = *geometry_msgs__msg__Point32__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
