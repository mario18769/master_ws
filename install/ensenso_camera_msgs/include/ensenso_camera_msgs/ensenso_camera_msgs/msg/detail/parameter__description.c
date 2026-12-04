// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from ensenso_camera_msgs:msg/Parameter.idl
// generated code does not contain a copyright notice

#include "ensenso_camera_msgs/msg/detail/parameter__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_ensenso_camera_msgs
const rosidl_type_hash_t *
ensenso_camera_msgs__msg__Parameter__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x32, 0x93, 0xfb, 0x7e, 0xe9, 0xc0, 0xa1, 0xb0,
      0x48, 0xc9, 0x72, 0x05, 0x28, 0x41, 0x2b, 0xc4,
      0x5c, 0x5a, 0x00, 0xf7, 0x4d, 0xfe, 0x09, 0x23,
      0x73, 0xe9, 0xa1, 0xc9, 0x87, 0x49, 0x18, 0xcc,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "ensenso_camera_msgs/msg/detail/region_of_interest__functions.h"
#include "geometry_msgs/msg/detail/point32__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t ensenso_camera_msgs__msg__RegionOfInterest__EXPECTED_HASH = {1, {
    0x38, 0xa7, 0x56, 0xf1, 0x82, 0x39, 0x74, 0xd9,
    0xc8, 0x8e, 0xd9, 0x4b, 0x4d, 0x89, 0x48, 0xb3,
    0xc2, 0x9a, 0xbd, 0x3a, 0x4b, 0x25, 0x36, 0x82,
    0xfb, 0x2d, 0x37, 0xde, 0x04, 0xab, 0x52, 0xcc,
  }};
static const rosidl_type_hash_t geometry_msgs__msg__Point32__EXPECTED_HASH = {1, {
    0x2f, 0xc4, 0xdb, 0x7c, 0xae, 0x16, 0xa4, 0x58,
    0x2c, 0x79, 0xa5, 0x6b, 0x66, 0x17, 0x3a, 0x8d,
    0x48, 0xd5, 0x2c, 0x7d, 0xc5, 0x20, 0xdd, 0xc5,
    0x5a, 0x0d, 0x4b, 0xcf, 0x2a, 0x4b, 0xfd, 0xbc,
  }};
#endif

static char ensenso_camera_msgs__msg__Parameter__TYPE_NAME[] = "ensenso_camera_msgs/msg/Parameter";
static char ensenso_camera_msgs__msg__RegionOfInterest__TYPE_NAME[] = "ensenso_camera_msgs/msg/RegionOfInterest";
static char geometry_msgs__msg__Point32__TYPE_NAME[] = "geometry_msgs/msg/Point32";

// Define type names, field names, and default values
static char ensenso_camera_msgs__msg__Parameter__FIELD_NAME__key[] = "key";
static char ensenso_camera_msgs__msg__Parameter__FIELD_NAME__bool_value[] = "bool_value";
static char ensenso_camera_msgs__msg__Parameter__FIELD_NAME__float_value[] = "float_value";
static char ensenso_camera_msgs__msg__Parameter__FIELD_NAME__string_value[] = "string_value";
static char ensenso_camera_msgs__msg__Parameter__FIELD_NAME__region_of_interest_value[] = "region_of_interest_value";

static rosidl_runtime_c__type_description__Field ensenso_camera_msgs__msg__Parameter__FIELDS[] = {
  {
    {ensenso_camera_msgs__msg__Parameter__FIELD_NAME__key, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {ensenso_camera_msgs__msg__Parameter__FIELD_NAME__bool_value, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {ensenso_camera_msgs__msg__Parameter__FIELD_NAME__float_value, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {ensenso_camera_msgs__msg__Parameter__FIELD_NAME__string_value, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {ensenso_camera_msgs__msg__Parameter__FIELD_NAME__region_of_interest_value, 24, 24},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {ensenso_camera_msgs__msg__RegionOfInterest__TYPE_NAME, 40, 40},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription ensenso_camera_msgs__msg__Parameter__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {ensenso_camera_msgs__msg__RegionOfInterest__TYPE_NAME, 40, 40},
    {NULL, 0, 0},
  },
  {
    {geometry_msgs__msg__Point32__TYPE_NAME, 25, 25},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
ensenso_camera_msgs__msg__Parameter__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {ensenso_camera_msgs__msg__Parameter__TYPE_NAME, 33, 33},
      {ensenso_camera_msgs__msg__Parameter__FIELDS, 5, 5},
    },
    {ensenso_camera_msgs__msg__Parameter__REFERENCED_TYPE_DESCRIPTIONS, 2, 2},
  };
  if (!constructed) {
    assert(0 == memcmp(&ensenso_camera_msgs__msg__RegionOfInterest__EXPECTED_HASH, ensenso_camera_msgs__msg__RegionOfInterest__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = ensenso_camera_msgs__msg__RegionOfInterest__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&geometry_msgs__msg__Point32__EXPECTED_HASH, geometry_msgs__msg__Point32__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = geometry_msgs__msg__Point32__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Possible parameter keys. Most of the parameters are mapped to parameter nodes\n"
  "# in the NxLib. In that case, the strings are derived from the names of these\n"
  "# nodes.\n"
  "# The comment above each key specifies the data type that is used for this\n"
  "# parameter (also see the value fields below).\n"
  "# See the NxLib documentation for information on what the different parameters do.\n"
  "\n"
  "# Capture Parameters\n"
  "\n"
  "# Bool\n"
  "string AUTO_EXPOSURE           = AutoExposure\n"
  "# Bool\n"
  "string AUTO_GAIN               = AutoGain\n"
  "# Float\n"
  "string BINNING                 = Binning\n"
  "# Float\n"
  "string EXPOSURE                = Exposure\n"
  "# Float\n"
  "string FLEX_VIEW               = FlexView\n"
  "# String\n"
  "string FOLLOW_LINK             = FollowLink\n"
  "# Bool\n"
  "string FRONT_LIGHT             = FrontLight\n"
  "# Float\n"
  "string GAIN                    = Gain\n"
  "# Bool\n"
  "string GAIN_BOOST              = GainBoost\n"
  "# Bool\n"
  "string HARDWARE_GAMMA          = HardwareGamma\n"
  "# Float\n"
  "string MAX_GAIN                = MaxGain\n"
  "# Float\n"
  "string PIXEL_CLOCK             = PixelClock\n"
  "# Bool\n"
  "string PROJECTOR               = Projector\n"
  "# RegionOfInterest\n"
  "string REGION_OF_INTEREST      = RegionOfInterest\n"
  "# Float\n"
  "string TARGET_BRIGHTNESS       = TargetBrightness\n"
  "# Float\n"
  "string TRIGGER_DELAY           = TriggerDelay\n"
  "# String\n"
  "string TRIGGER_MODE            = TriggerMode\n"
  "\n"
  "# Matching Parameters\n"
  "\n"
  "# String\n"
  "string MATCHING_METHOD         = MatchingMethod\n"
  "# Float\n"
  "string MINIMUM_DISPARITY       = MinimumDisparity\n"
  "# Float\n"
  "string NUMBER_OF_DISPARITIES   = NumberOfDisparities\n"
  "# Float\n"
  "string MEASUREMENT_VOLUME_NEAR = MeasurementVolumeNear\n"
  "# Float\n"
  "string MEASUREMENT_VOLUME_FAR  = MeasurementVolumeFar\n"
  "# Float\n"
  "string UNIQUENESS_RATIO        = UniquenessRatio\n"
  "# Float\n"
  "string SCALING                 = Scaling\n"
  "# Bool\n"
  "string PADDING                 = Padding\n"
  "\n"
  "# The name of the parameter.\n"
  "string key\n"
  "\n"
  "# Values of different types. Only one of them is used, depending on the\n"
  "# parameter that is specified by the key.\n"
  "# Integer parameters will use the float value and round it.\n"
  "bool bool_value\n"
  "float64 float_value\n"
  "string string_value\n"
  "RegionOfInterest region_of_interest_value";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
ensenso_camera_msgs__msg__Parameter__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {ensenso_camera_msgs__msg__Parameter__TYPE_NAME, 33, 33},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 2079, 2079},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
ensenso_camera_msgs__msg__Parameter__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[3];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 3, 3};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *ensenso_camera_msgs__msg__Parameter__get_individual_type_description_source(NULL),
    sources[1] = *ensenso_camera_msgs__msg__RegionOfInterest__get_individual_type_description_source(NULL);
    sources[2] = *geometry_msgs__msg__Point32__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
