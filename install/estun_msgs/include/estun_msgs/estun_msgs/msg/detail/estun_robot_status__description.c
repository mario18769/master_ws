// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from estun_msgs:msg/EstunRobotStatus.idl
// generated code does not contain a copyright notice

#include "estun_msgs/msg/detail/estun_robot_status__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_estun_msgs
const rosidl_type_hash_t *
estun_msgs__msg__EstunRobotStatus__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xf4, 0x2d, 0xda, 0xae, 0xa8, 0x66, 0xc5, 0xd5,
      0x48, 0x94, 0x57, 0x8e, 0x86, 0x33, 0x66, 0x2c,
      0x6a, 0xb7, 0x61, 0x5e, 0x07, 0x8e, 0xae, 0x7a,
      0x71, 0xf3, 0xfd, 0xa4, 0x9d, 0x89, 0xf7, 0xac,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
#endif

static char estun_msgs__msg__EstunRobotStatus__TYPE_NAME[] = "estun_msgs/msg/EstunRobotStatus";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char estun_msgs__msg__EstunRobotStatus__FIELD_NAME__stamp[] = "stamp";
static char estun_msgs__msg__EstunRobotStatus__FIELD_NAME__connected[] = "connected";
static char estun_msgs__msg__EstunRobotStatus__FIELD_NAME__robot_error[] = "robot_error";
static char estun_msgs__msg__EstunRobotStatus__FIELD_NAME__disconnected[] = "disconnected";
static char estun_msgs__msg__EstunRobotStatus__FIELD_NAME__first_packet_received[] = "first_packet_received";
static char estun_msgs__msg__EstunRobotStatus__FIELD_NAME__status_packet_count[] = "status_packet_count";
static char estun_msgs__msg__EstunRobotStatus__FIELD_NAME__active_command_mode[] = "active_command_mode";
static char estun_msgs__msg__EstunRobotStatus__FIELD_NAME__configured_servo_mode[] = "configured_servo_mode";
static char estun_msgs__msg__EstunRobotStatus__FIELD_NAME__queue_depth[] = "queue_depth";
static char estun_msgs__msg__EstunRobotStatus__FIELD_NAME__queue_max_depth[] = "queue_max_depth";
static char estun_msgs__msg__EstunRobotStatus__FIELD_NAME__queue_push_count[] = "queue_push_count";
static char estun_msgs__msg__EstunRobotStatus__FIELD_NAME__queue_take_count[] = "queue_take_count";
static char estun_msgs__msg__EstunRobotStatus__FIELD_NAME__queue_full_drop_count[] = "queue_full_drop_count";
static char estun_msgs__msg__EstunRobotStatus__FIELD_NAME__queue_underflow_count[] = "queue_underflow_count";
static char estun_msgs__msg__EstunRobotStatus__FIELD_NAME__repeated_send_count[] = "repeated_send_count";
static char estun_msgs__msg__EstunRobotStatus__FIELD_NAME__servo_call_count[] = "servo_call_count";
static char estun_msgs__msg__EstunRobotStatus__FIELD_NAME__servo_sdk_fail_count[] = "servo_sdk_fail_count";
static char estun_msgs__msg__EstunRobotStatus__FIELD_NAME__servo_block_ns_max[] = "servo_block_ns_max";

static rosidl_runtime_c__type_description__Field estun_msgs__msg__EstunRobotStatus__FIELDS[] = {
  {
    {estun_msgs__msg__EstunRobotStatus__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {estun_msgs__msg__EstunRobotStatus__FIELD_NAME__connected, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {estun_msgs__msg__EstunRobotStatus__FIELD_NAME__robot_error, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {estun_msgs__msg__EstunRobotStatus__FIELD_NAME__disconnected, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {estun_msgs__msg__EstunRobotStatus__FIELD_NAME__first_packet_received, 21, 21},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {estun_msgs__msg__EstunRobotStatus__FIELD_NAME__status_packet_count, 19, 19},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {estun_msgs__msg__EstunRobotStatus__FIELD_NAME__active_command_mode, 19, 19},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {estun_msgs__msg__EstunRobotStatus__FIELD_NAME__configured_servo_mode, 21, 21},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {estun_msgs__msg__EstunRobotStatus__FIELD_NAME__queue_depth, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {estun_msgs__msg__EstunRobotStatus__FIELD_NAME__queue_max_depth, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {estun_msgs__msg__EstunRobotStatus__FIELD_NAME__queue_push_count, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {estun_msgs__msg__EstunRobotStatus__FIELD_NAME__queue_take_count, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {estun_msgs__msg__EstunRobotStatus__FIELD_NAME__queue_full_drop_count, 21, 21},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {estun_msgs__msg__EstunRobotStatus__FIELD_NAME__queue_underflow_count, 21, 21},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {estun_msgs__msg__EstunRobotStatus__FIELD_NAME__repeated_send_count, 19, 19},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {estun_msgs__msg__EstunRobotStatus__FIELD_NAME__servo_call_count, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {estun_msgs__msg__EstunRobotStatus__FIELD_NAME__servo_sdk_fail_count, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {estun_msgs__msg__EstunRobotStatus__FIELD_NAME__servo_block_ns_max, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription estun_msgs__msg__EstunRobotStatus__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
estun_msgs__msg__EstunRobotStatus__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {estun_msgs__msg__EstunRobotStatus__TYPE_NAME, 31, 31},
      {estun_msgs__msg__EstunRobotStatus__FIELDS, 18, 18},
    },
    {estun_msgs__msg__EstunRobotStatus__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "builtin_interfaces/Time stamp\n"
  "\n"
  "uint8 COMMAND_MODE_APOS=0\n"
  "uint8 COMMAND_MODE_CPOS=1\n"
  "\n"
  "bool connected\n"
  "bool robot_error\n"
  "bool disconnected\n"
  "bool first_packet_received\n"
  "\n"
  "uint64 status_packet_count\n"
  "uint8 active_command_mode\n"
  "uint8 configured_servo_mode\n"
  "\n"
  "uint32 queue_depth\n"
  "uint32 queue_max_depth\n"
  "uint64 queue_push_count\n"
  "uint64 queue_take_count\n"
  "uint64 queue_full_drop_count\n"
  "uint64 queue_underflow_count\n"
  "uint64 repeated_send_count\n"
  "\n"
  "uint64 servo_call_count\n"
  "uint64 servo_sdk_fail_count\n"
  "uint64 servo_block_ns_max";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
estun_msgs__msg__EstunRobotStatus__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {estun_msgs__msg__EstunRobotStatus__TYPE_NAME, 31, 31},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 498, 498},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
estun_msgs__msg__EstunRobotStatus__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *estun_msgs__msg__EstunRobotStatus__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
