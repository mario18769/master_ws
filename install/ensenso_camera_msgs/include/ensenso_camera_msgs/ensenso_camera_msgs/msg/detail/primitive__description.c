// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from ensenso_camera_msgs:msg/Primitive.idl
// generated code does not contain a copyright notice

#include "ensenso_camera_msgs/msg/detail/primitive__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_ensenso_camera_msgs
const rosidl_type_hash_t *
ensenso_camera_msgs__msg__Primitive__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xa5, 0x5d, 0x2b, 0x72, 0x33, 0xbe, 0xc5, 0x51,
      0xc7, 0x06, 0x77, 0x3b, 0xc1, 0xd3, 0xc2, 0x27,
      0x48, 0xae, 0x4f, 0x9a, 0x69, 0x28, 0xf9, 0x1f,
      0xfb, 0xa1, 0x5f, 0xae, 0x22, 0x7d, 0x29, 0xa9,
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

static char ensenso_camera_msgs__msg__Primitive__TYPE_NAME[] = "ensenso_camera_msgs/msg/Primitive";
static char geometry_msgs__msg__Point32__TYPE_NAME[] = "geometry_msgs/msg/Point32";

// Define type names, field names, and default values
static char ensenso_camera_msgs__msg__Primitive__FIELD_NAME__type[] = "type";
static char ensenso_camera_msgs__msg__Primitive__FIELD_NAME__center[] = "center";
static char ensenso_camera_msgs__msg__Primitive__FIELD_NAME__normal[] = "normal";
static char ensenso_camera_msgs__msg__Primitive__FIELD_NAME__axes[] = "axes";
static char ensenso_camera_msgs__msg__Primitive__FIELD_NAME__axis[] = "axis";
static char ensenso_camera_msgs__msg__Primitive__FIELD_NAME__radius[] = "radius";
static char ensenso_camera_msgs__msg__Primitive__FIELD_NAME__inlier_fraction_in[] = "inlier_fraction_in";
static char ensenso_camera_msgs__msg__Primitive__FIELD_NAME__inlier_threshold[] = "inlier_threshold";
static char ensenso_camera_msgs__msg__Primitive__FIELD_NAME__min_radius[] = "min_radius";
static char ensenso_camera_msgs__msg__Primitive__FIELD_NAME__max_radius[] = "max_radius";
static char ensenso_camera_msgs__msg__Primitive__FIELD_NAME__count[] = "count";
static char ensenso_camera_msgs__msg__Primitive__FIELD_NAME__score[] = "score";
static char ensenso_camera_msgs__msg__Primitive__FIELD_NAME__ransac_iterations[] = "ransac_iterations";
static char ensenso_camera_msgs__msg__Primitive__FIELD_NAME__inlier_count[] = "inlier_count";
static char ensenso_camera_msgs__msg__Primitive__FIELD_NAME__inlier_fraction_out[] = "inlier_fraction_out";

static rosidl_runtime_c__type_description__Field ensenso_camera_msgs__msg__Primitive__FIELDS[] = {
  {
    {ensenso_camera_msgs__msg__Primitive__FIELD_NAME__type, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {ensenso_camera_msgs__msg__Primitive__FIELD_NAME__center, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {geometry_msgs__msg__Point32__TYPE_NAME, 25, 25},
    },
    {NULL, 0, 0},
  },
  {
    {ensenso_camera_msgs__msg__Primitive__FIELD_NAME__normal, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {geometry_msgs__msg__Point32__TYPE_NAME, 25, 25},
    },
    {NULL, 0, 0},
  },
  {
    {ensenso_camera_msgs__msg__Primitive__FIELD_NAME__axes, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {geometry_msgs__msg__Point32__TYPE_NAME, 25, 25},
    },
    {NULL, 0, 0},
  },
  {
    {ensenso_camera_msgs__msg__Primitive__FIELD_NAME__axis, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {geometry_msgs__msg__Point32__TYPE_NAME, 25, 25},
    },
    {NULL, 0, 0},
  },
  {
    {ensenso_camera_msgs__msg__Primitive__FIELD_NAME__radius, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {ensenso_camera_msgs__msg__Primitive__FIELD_NAME__inlier_fraction_in, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {ensenso_camera_msgs__msg__Primitive__FIELD_NAME__inlier_threshold, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {ensenso_camera_msgs__msg__Primitive__FIELD_NAME__min_radius, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {ensenso_camera_msgs__msg__Primitive__FIELD_NAME__max_radius, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {ensenso_camera_msgs__msg__Primitive__FIELD_NAME__count, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {ensenso_camera_msgs__msg__Primitive__FIELD_NAME__score, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {ensenso_camera_msgs__msg__Primitive__FIELD_NAME__ransac_iterations, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {ensenso_camera_msgs__msg__Primitive__FIELD_NAME__inlier_count, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {ensenso_camera_msgs__msg__Primitive__FIELD_NAME__inlier_fraction_out, 19, 19},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription ensenso_camera_msgs__msg__Primitive__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {geometry_msgs__msg__Point32__TYPE_NAME, 25, 25},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
ensenso_camera_msgs__msg__Primitive__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {ensenso_camera_msgs__msg__Primitive__TYPE_NAME, 33, 33},
      {ensenso_camera_msgs__msg__Primitive__FIELDS, 15, 15},
    },
    {ensenso_camera_msgs__msg__Primitive__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&geometry_msgs__msg__Point32__EXPECTED_HASH, geometry_msgs__msg__Point32__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = geometry_msgs__msg__Point32__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "string type\n"
  "\n"
  "# Constant types of primitives\n"
  "string SPHERE = Sphere\n"
  "string CYLINDER = Cylinder\n"
  "string PLANE = Plane\n"
  "\n"
  "# Depending of the type, different parameters are going to be used.\n"
  "# all types\n"
  "geometry_msgs/Point32 center\n"
  "# type = type_plane\n"
  "geometry_msgs/Point32 normal\n"
  "# type = type_plane\n"
  "geometry_msgs/Point32[] axes\n"
  "# type = type_cylinder\n"
  "geometry_msgs/Point32 axis\n"
  "# type = type_sphere or type = type_cylinder\n"
  "float64 radius\n"
  "\n"
  "## Primitive parameters\n"
  "## Input Parameters\n"
  "# If given, these two following parameters will overwrite the global inlier_fraction and inlier_threshold.\n"
  "# estimated inlier fraction of the primitive to be found\n"
  "float64 inlier_fraction_in\n"
  "float64 inlier_threshold\n"
  "\n"
  "# Defines the Radius of the Sphere or Cylinder primitive\n"
  "float64 min_radius\n"
  "float64 max_radius\n"
  "\n"
  "# Specifies how much primitives with the same parameters defined should be fitted. Defaults to one.\n"
  "int32 count\n"
  "\n"
  "## Result Parameters\n"
  "float64 score\n"
  "int32 ransac_iterations\n"
  "int32 inlier_count\n"
  "# inlier fraction of the found primitive\n"
  "float64 inlier_fraction_out\n"
  "";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
ensenso_camera_msgs__msg__Primitive__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {ensenso_camera_msgs__msg__Primitive__TYPE_NAME, 33, 33},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 1052, 1052},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
ensenso_camera_msgs__msg__Primitive__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *ensenso_camera_msgs__msg__Primitive__get_individual_type_description_source(NULL),
    sources[1] = *geometry_msgs__msg__Point32__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
