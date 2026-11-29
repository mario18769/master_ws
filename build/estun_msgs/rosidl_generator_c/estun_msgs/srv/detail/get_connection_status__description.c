// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from estun_msgs:srv/GetConnectionStatus.idl
// generated code does not contain a copyright notice

#include "estun_msgs/srv/detail/get_connection_status__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_estun_msgs
const rosidl_type_hash_t *
estun_msgs__srv__GetConnectionStatus__get_type_hash(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x66, 0x62, 0x0d, 0x5f, 0x5f, 0x73, 0x2e, 0xc4,
      0x7c, 0x00, 0x73, 0x2c, 0x6b, 0xd6, 0x87, 0x0c,
      0x17, 0x3a, 0xb6, 0x40, 0xd4, 0xc0, 0x9b, 0xd5,
      0xfa, 0x10, 0xcd, 0x18, 0x4b, 0xf1, 0x16, 0x4e,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_estun_msgs
const rosidl_type_hash_t *
estun_msgs__srv__GetConnectionStatus_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x23, 0x0b, 0x98, 0xec, 0x19, 0xf0, 0xb9, 0x28,
      0x8e, 0x3a, 0xc2, 0x8f, 0x28, 0x8c, 0x46, 0x1f,
      0xb7, 0x8d, 0x39, 0xa1, 0x81, 0x46, 0x20, 0x23,
      0x32, 0x19, 0x1e, 0x87, 0x2e, 0xe7, 0x2f, 0xed,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_estun_msgs
const rosidl_type_hash_t *
estun_msgs__srv__GetConnectionStatus_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x87, 0x4c, 0x13, 0x97, 0x6d, 0xc8, 0x00, 0x19,
      0x4a, 0x7b, 0xae, 0xea, 0xd8, 0x2f, 0xee, 0xf4,
      0x96, 0x85, 0x06, 0x46, 0x37, 0x30, 0x78, 0xd7,
      0x38, 0xfb, 0x79, 0x13, 0x23, 0x71, 0x9d, 0xc5,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_estun_msgs
const rosidl_type_hash_t *
estun_msgs__srv__GetConnectionStatus_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xd1, 0x7b, 0x9b, 0xc0, 0xa4, 0x02, 0x87, 0x06,
      0x68, 0x3c, 0x99, 0x21, 0x78, 0xbe, 0x8e, 0x8c,
      0xc7, 0x31, 0xe4, 0x22, 0x3a, 0x99, 0x8f, 0x2e,
      0x10, 0xaa, 0xa0, 0x13, 0x6e, 0x24, 0x77, 0x2c,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "estun_msgs/msg/detail/connection_status__functions.h"
#include "service_msgs/msg/detail/service_event_info__functions.h"
#include "builtin_interfaces/msg/detail/time__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t estun_msgs__msg__ConnectionStatus__EXPECTED_HASH = {1, {
    0x45, 0x70, 0xdf, 0x63, 0x67, 0x89, 0xcc, 0xfd,
    0x82, 0xed, 0x48, 0x04, 0xc3, 0x56, 0x05, 0x63,
    0x16, 0xa1, 0xa4, 0x2c, 0xf9, 0xa9, 0x45, 0x40,
    0xdb, 0xbb, 0x47, 0xb3, 0x11, 0xd3, 0x97, 0x39,
  }};
static const rosidl_type_hash_t service_msgs__msg__ServiceEventInfo__EXPECTED_HASH = {1, {
    0x41, 0xbc, 0xbb, 0xe0, 0x7a, 0x75, 0xc9, 0xb5,
    0x2b, 0xc9, 0x6b, 0xfd, 0x5c, 0x24, 0xd7, 0xf0,
    0xfc, 0x0a, 0x08, 0xc0, 0xcb, 0x79, 0x21, 0xb3,
    0x37, 0x3c, 0x57, 0x32, 0x34, 0x5a, 0x6f, 0x45,
  }};
#endif

static char estun_msgs__srv__GetConnectionStatus__TYPE_NAME[] = "estun_msgs/srv/GetConnectionStatus";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char estun_msgs__msg__ConnectionStatus__TYPE_NAME[] = "estun_msgs/msg/ConnectionStatus";
static char estun_msgs__srv__GetConnectionStatus_Event__TYPE_NAME[] = "estun_msgs/srv/GetConnectionStatus_Event";
static char estun_msgs__srv__GetConnectionStatus_Request__TYPE_NAME[] = "estun_msgs/srv/GetConnectionStatus_Request";
static char estun_msgs__srv__GetConnectionStatus_Response__TYPE_NAME[] = "estun_msgs/srv/GetConnectionStatus_Response";
static char service_msgs__msg__ServiceEventInfo__TYPE_NAME[] = "service_msgs/msg/ServiceEventInfo";

// Define type names, field names, and default values
static char estun_msgs__srv__GetConnectionStatus__FIELD_NAME__request_message[] = "request_message";
static char estun_msgs__srv__GetConnectionStatus__FIELD_NAME__response_message[] = "response_message";
static char estun_msgs__srv__GetConnectionStatus__FIELD_NAME__event_message[] = "event_message";

static rosidl_runtime_c__type_description__Field estun_msgs__srv__GetConnectionStatus__FIELDS[] = {
  {
    {estun_msgs__srv__GetConnectionStatus__FIELD_NAME__request_message, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {estun_msgs__srv__GetConnectionStatus_Request__TYPE_NAME, 42, 42},
    },
    {NULL, 0, 0},
  },
  {
    {estun_msgs__srv__GetConnectionStatus__FIELD_NAME__response_message, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {estun_msgs__srv__GetConnectionStatus_Response__TYPE_NAME, 43, 43},
    },
    {NULL, 0, 0},
  },
  {
    {estun_msgs__srv__GetConnectionStatus__FIELD_NAME__event_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {estun_msgs__srv__GetConnectionStatus_Event__TYPE_NAME, 40, 40},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription estun_msgs__srv__GetConnectionStatus__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {estun_msgs__msg__ConnectionStatus__TYPE_NAME, 31, 31},
    {NULL, 0, 0},
  },
  {
    {estun_msgs__srv__GetConnectionStatus_Event__TYPE_NAME, 40, 40},
    {NULL, 0, 0},
  },
  {
    {estun_msgs__srv__GetConnectionStatus_Request__TYPE_NAME, 42, 42},
    {NULL, 0, 0},
  },
  {
    {estun_msgs__srv__GetConnectionStatus_Response__TYPE_NAME, 43, 43},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
estun_msgs__srv__GetConnectionStatus__get_type_description(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {estun_msgs__srv__GetConnectionStatus__TYPE_NAME, 34, 34},
      {estun_msgs__srv__GetConnectionStatus__FIELDS, 3, 3},
    },
    {estun_msgs__srv__GetConnectionStatus__REFERENCED_TYPE_DESCRIPTIONS, 6, 6},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&estun_msgs__msg__ConnectionStatus__EXPECTED_HASH, estun_msgs__msg__ConnectionStatus__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = estun_msgs__msg__ConnectionStatus__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = estun_msgs__srv__GetConnectionStatus_Event__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = estun_msgs__srv__GetConnectionStatus_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[4].fields = estun_msgs__srv__GetConnectionStatus_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[5].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char estun_msgs__srv__GetConnectionStatus_Request__FIELD_NAME__structure_needs_at_least_one_member[] = "structure_needs_at_least_one_member";

static rosidl_runtime_c__type_description__Field estun_msgs__srv__GetConnectionStatus_Request__FIELDS[] = {
  {
    {estun_msgs__srv__GetConnectionStatus_Request__FIELD_NAME__structure_needs_at_least_one_member, 35, 35},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
estun_msgs__srv__GetConnectionStatus_Request__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {estun_msgs__srv__GetConnectionStatus_Request__TYPE_NAME, 42, 42},
      {estun_msgs__srv__GetConnectionStatus_Request__FIELDS, 1, 1},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char estun_msgs__srv__GetConnectionStatus_Response__FIELD_NAME__status[] = "status";

static rosidl_runtime_c__type_description__Field estun_msgs__srv__GetConnectionStatus_Response__FIELDS[] = {
  {
    {estun_msgs__srv__GetConnectionStatus_Response__FIELD_NAME__status, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {estun_msgs__msg__ConnectionStatus__TYPE_NAME, 31, 31},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription estun_msgs__srv__GetConnectionStatus_Response__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {estun_msgs__msg__ConnectionStatus__TYPE_NAME, 31, 31},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
estun_msgs__srv__GetConnectionStatus_Response__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {estun_msgs__srv__GetConnectionStatus_Response__TYPE_NAME, 43, 43},
      {estun_msgs__srv__GetConnectionStatus_Response__FIELDS, 1, 1},
    },
    {estun_msgs__srv__GetConnectionStatus_Response__REFERENCED_TYPE_DESCRIPTIONS, 2, 2},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&estun_msgs__msg__ConnectionStatus__EXPECTED_HASH, estun_msgs__msg__ConnectionStatus__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = estun_msgs__msg__ConnectionStatus__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char estun_msgs__srv__GetConnectionStatus_Event__FIELD_NAME__info[] = "info";
static char estun_msgs__srv__GetConnectionStatus_Event__FIELD_NAME__request[] = "request";
static char estun_msgs__srv__GetConnectionStatus_Event__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field estun_msgs__srv__GetConnectionStatus_Event__FIELDS[] = {
  {
    {estun_msgs__srv__GetConnectionStatus_Event__FIELD_NAME__info, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {estun_msgs__srv__GetConnectionStatus_Event__FIELD_NAME__request, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {estun_msgs__srv__GetConnectionStatus_Request__TYPE_NAME, 42, 42},
    },
    {NULL, 0, 0},
  },
  {
    {estun_msgs__srv__GetConnectionStatus_Event__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {estun_msgs__srv__GetConnectionStatus_Response__TYPE_NAME, 43, 43},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription estun_msgs__srv__GetConnectionStatus_Event__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {estun_msgs__msg__ConnectionStatus__TYPE_NAME, 31, 31},
    {NULL, 0, 0},
  },
  {
    {estun_msgs__srv__GetConnectionStatus_Request__TYPE_NAME, 42, 42},
    {NULL, 0, 0},
  },
  {
    {estun_msgs__srv__GetConnectionStatus_Response__TYPE_NAME, 43, 43},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
estun_msgs__srv__GetConnectionStatus_Event__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {estun_msgs__srv__GetConnectionStatus_Event__TYPE_NAME, 40, 40},
      {estun_msgs__srv__GetConnectionStatus_Event__FIELDS, 3, 3},
    },
    {estun_msgs__srv__GetConnectionStatus_Event__REFERENCED_TYPE_DESCRIPTIONS, 5, 5},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&estun_msgs__msg__ConnectionStatus__EXPECTED_HASH, estun_msgs__msg__ConnectionStatus__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = estun_msgs__msg__ConnectionStatus__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = estun_msgs__srv__GetConnectionStatus_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = estun_msgs__srv__GetConnectionStatus_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "---\n"
  "estun_msgs/ConnectionStatus status";

static char srv_encoding[] = "srv";
static char implicit_encoding[] = "implicit";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
estun_msgs__srv__GetConnectionStatus__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {estun_msgs__srv__GetConnectionStatus__TYPE_NAME, 34, 34},
    {srv_encoding, 3, 3},
    {toplevel_type_raw_source, 39, 39},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
estun_msgs__srv__GetConnectionStatus_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {estun_msgs__srv__GetConnectionStatus_Request__TYPE_NAME, 42, 42},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
estun_msgs__srv__GetConnectionStatus_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {estun_msgs__srv__GetConnectionStatus_Response__TYPE_NAME, 43, 43},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
estun_msgs__srv__GetConnectionStatus_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {estun_msgs__srv__GetConnectionStatus_Event__TYPE_NAME, 40, 40},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
estun_msgs__srv__GetConnectionStatus__get_type_description_sources(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[7];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 7, 7};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *estun_msgs__srv__GetConnectionStatus__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *estun_msgs__msg__ConnectionStatus__get_individual_type_description_source(NULL);
    sources[3] = *estun_msgs__srv__GetConnectionStatus_Event__get_individual_type_description_source(NULL);
    sources[4] = *estun_msgs__srv__GetConnectionStatus_Request__get_individual_type_description_source(NULL);
    sources[5] = *estun_msgs__srv__GetConnectionStatus_Response__get_individual_type_description_source(NULL);
    sources[6] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
estun_msgs__srv__GetConnectionStatus_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *estun_msgs__srv__GetConnectionStatus_Request__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
estun_msgs__srv__GetConnectionStatus_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[3];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 3, 3};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *estun_msgs__srv__GetConnectionStatus_Response__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *estun_msgs__msg__ConnectionStatus__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
estun_msgs__srv__GetConnectionStatus_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[6];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 6, 6};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *estun_msgs__srv__GetConnectionStatus_Event__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *estun_msgs__msg__ConnectionStatus__get_individual_type_description_source(NULL);
    sources[3] = *estun_msgs__srv__GetConnectionStatus_Request__get_individual_type_description_source(NULL);
    sources[4] = *estun_msgs__srv__GetConnectionStatus_Response__get_individual_type_description_source(NULL);
    sources[5] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
