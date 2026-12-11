// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from smart_city_interfaces:srv/GetStatus.idl
// generated code does not contain a copyright notice

#include "smart_city_interfaces/srv/detail/get_status__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
const rosidl_type_hash_t *
smart_city_interfaces__srv__GetStatus__get_type_hash(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x7f, 0xfa, 0xc1, 0xa6, 0x0d, 0x3a, 0x3c, 0x5b,
      0x73, 0xb4, 0xac, 0x69, 0x32, 0xd9, 0x68, 0xe1,
      0x3b, 0x59, 0x53, 0xeb, 0x65, 0x08, 0x44, 0x8f,
      0x87, 0x41, 0x41, 0x91, 0x8c, 0x31, 0xad, 0x73,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
const rosidl_type_hash_t *
smart_city_interfaces__srv__GetStatus_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x5e, 0xe1, 0xf1, 0x80, 0xfc, 0x87, 0xca, 0xf4,
      0x7a, 0x5c, 0xab, 0xa0, 0x51, 0xb7, 0x0b, 0x05,
      0xc2, 0xf4, 0xc4, 0x1b, 0xd3, 0xe9, 0xd1, 0xf5,
      0x20, 0x30, 0x43, 0x59, 0x8d, 0x4c, 0x88, 0x91,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
const rosidl_type_hash_t *
smart_city_interfaces__srv__GetStatus_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x72, 0xc5, 0x62, 0x87, 0xbc, 0x1b, 0xa6, 0x3e,
      0x8b, 0xcf, 0x78, 0xda, 0x69, 0x4c, 0xe0, 0x1b,
      0x8d, 0xb1, 0xab, 0xe4, 0xfa, 0xa4, 0xdc, 0x26,
      0xa3, 0x43, 0x59, 0x45, 0x8f, 0x46, 0xa8, 0xb0,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
const rosidl_type_hash_t *
smart_city_interfaces__srv__GetStatus_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xa1, 0x77, 0x44, 0x5b, 0x9a, 0x3b, 0x00, 0xd4,
      0xae, 0xd3, 0xea, 0xdc, 0x4d, 0x38, 0xb6, 0xa3,
      0xef, 0x26, 0xfa, 0x13, 0x95, 0x16, 0x04, 0x06,
      0x36, 0x7a, 0x06, 0x5a, 0x00, 0xdf, 0x48, 0x06,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "service_msgs/msg/detail/service_event_info__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t service_msgs__msg__ServiceEventInfo__EXPECTED_HASH = {1, {
    0x41, 0xbc, 0xbb, 0xe0, 0x7a, 0x75, 0xc9, 0xb5,
    0x2b, 0xc9, 0x6b, 0xfd, 0x5c, 0x24, 0xd7, 0xf0,
    0xfc, 0x0a, 0x08, 0xc0, 0xcb, 0x79, 0x21, 0xb3,
    0x37, 0x3c, 0x57, 0x32, 0x34, 0x5a, 0x6f, 0x45,
  }};
#endif

static char smart_city_interfaces__srv__GetStatus__TYPE_NAME[] = "smart_city_interfaces/srv/GetStatus";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char service_msgs__msg__ServiceEventInfo__TYPE_NAME[] = "service_msgs/msg/ServiceEventInfo";
static char smart_city_interfaces__srv__GetStatus_Event__TYPE_NAME[] = "smart_city_interfaces/srv/GetStatus_Event";
static char smart_city_interfaces__srv__GetStatus_Request__TYPE_NAME[] = "smart_city_interfaces/srv/GetStatus_Request";
static char smart_city_interfaces__srv__GetStatus_Response__TYPE_NAME[] = "smart_city_interfaces/srv/GetStatus_Response";

// Define type names, field names, and default values
static char smart_city_interfaces__srv__GetStatus__FIELD_NAME__request_message[] = "request_message";
static char smart_city_interfaces__srv__GetStatus__FIELD_NAME__response_message[] = "response_message";
static char smart_city_interfaces__srv__GetStatus__FIELD_NAME__event_message[] = "event_message";

static rosidl_runtime_c__type_description__Field smart_city_interfaces__srv__GetStatus__FIELDS[] = {
  {
    {smart_city_interfaces__srv__GetStatus__FIELD_NAME__request_message, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {smart_city_interfaces__srv__GetStatus_Request__TYPE_NAME, 43, 43},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__GetStatus__FIELD_NAME__response_message, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {smart_city_interfaces__srv__GetStatus_Response__TYPE_NAME, 44, 44},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__GetStatus__FIELD_NAME__event_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {smart_city_interfaces__srv__GetStatus_Event__TYPE_NAME, 41, 41},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription smart_city_interfaces__srv__GetStatus__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__GetStatus_Event__TYPE_NAME, 41, 41},
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__GetStatus_Request__TYPE_NAME, 43, 43},
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__GetStatus_Response__TYPE_NAME, 44, 44},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
smart_city_interfaces__srv__GetStatus__get_type_description(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {smart_city_interfaces__srv__GetStatus__TYPE_NAME, 35, 35},
      {smart_city_interfaces__srv__GetStatus__FIELDS, 3, 3},
    },
    {smart_city_interfaces__srv__GetStatus__REFERENCED_TYPE_DESCRIPTIONS, 5, 5},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = smart_city_interfaces__srv__GetStatus_Event__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = smart_city_interfaces__srv__GetStatus_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[4].fields = smart_city_interfaces__srv__GetStatus_Response__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char smart_city_interfaces__srv__GetStatus_Request__FIELD_NAME__structure_needs_at_least_one_member[] = "structure_needs_at_least_one_member";

static rosidl_runtime_c__type_description__Field smart_city_interfaces__srv__GetStatus_Request__FIELDS[] = {
  {
    {smart_city_interfaces__srv__GetStatus_Request__FIELD_NAME__structure_needs_at_least_one_member, 35, 35},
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
smart_city_interfaces__srv__GetStatus_Request__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {smart_city_interfaces__srv__GetStatus_Request__TYPE_NAME, 43, 43},
      {smart_city_interfaces__srv__GetStatus_Request__FIELDS, 1, 1},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char smart_city_interfaces__srv__GetStatus_Response__FIELD_NAME__node_name[] = "node_name";
static char smart_city_interfaces__srv__GetStatus_Response__FIELD_NAME__healthy[] = "healthy";
static char smart_city_interfaces__srv__GetStatus_Response__FIELD_NAME__status_text[] = "status_text";
static char smart_city_interfaces__srv__GetStatus_Response__FIELD_NAME__last_update[] = "last_update";

static rosidl_runtime_c__type_description__Field smart_city_interfaces__srv__GetStatus_Response__FIELDS[] = {
  {
    {smart_city_interfaces__srv__GetStatus_Response__FIELD_NAME__node_name, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__GetStatus_Response__FIELD_NAME__healthy, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__GetStatus_Response__FIELD_NAME__status_text, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__GetStatus_Response__FIELD_NAME__last_update, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription smart_city_interfaces__srv__GetStatus_Response__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
smart_city_interfaces__srv__GetStatus_Response__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {smart_city_interfaces__srv__GetStatus_Response__TYPE_NAME, 44, 44},
      {smart_city_interfaces__srv__GetStatus_Response__FIELDS, 4, 4},
    },
    {smart_city_interfaces__srv__GetStatus_Response__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char smart_city_interfaces__srv__GetStatus_Event__FIELD_NAME__info[] = "info";
static char smart_city_interfaces__srv__GetStatus_Event__FIELD_NAME__request[] = "request";
static char smart_city_interfaces__srv__GetStatus_Event__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field smart_city_interfaces__srv__GetStatus_Event__FIELDS[] = {
  {
    {smart_city_interfaces__srv__GetStatus_Event__FIELD_NAME__info, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__GetStatus_Event__FIELD_NAME__request, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {smart_city_interfaces__srv__GetStatus_Request__TYPE_NAME, 43, 43},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__GetStatus_Event__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {smart_city_interfaces__srv__GetStatus_Response__TYPE_NAME, 44, 44},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription smart_city_interfaces__srv__GetStatus_Event__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__GetStatus_Request__TYPE_NAME, 43, 43},
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__GetStatus_Response__TYPE_NAME, 44, 44},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
smart_city_interfaces__srv__GetStatus_Event__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {smart_city_interfaces__srv__GetStatus_Event__TYPE_NAME, 41, 41},
      {smart_city_interfaces__srv__GetStatus_Event__FIELDS, 3, 3},
    },
    {smart_city_interfaces__srv__GetStatus_Event__REFERENCED_TYPE_DESCRIPTIONS, 4, 4},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = smart_city_interfaces__srv__GetStatus_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = smart_city_interfaces__srv__GetStatus_Response__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# GetStatus.srv\n"
  "# Used by: Every node: /<area>/get_status\n"
  "---\n"
  "string node_name\n"
  "bool healthy\n"
  "string status_text\n"
  "builtin_interfaces/Time last_update";

static char srv_encoding[] = "srv";
static char implicit_encoding[] = "implicit";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
smart_city_interfaces__srv__GetStatus__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {smart_city_interfaces__srv__GetStatus__TYPE_NAME, 35, 35},
    {srv_encoding, 3, 3},
    {toplevel_type_raw_source, 147, 147},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
smart_city_interfaces__srv__GetStatus_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {smart_city_interfaces__srv__GetStatus_Request__TYPE_NAME, 43, 43},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
smart_city_interfaces__srv__GetStatus_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {smart_city_interfaces__srv__GetStatus_Response__TYPE_NAME, 44, 44},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
smart_city_interfaces__srv__GetStatus_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {smart_city_interfaces__srv__GetStatus_Event__TYPE_NAME, 41, 41},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
smart_city_interfaces__srv__GetStatus__get_type_description_sources(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[6];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 6, 6};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *smart_city_interfaces__srv__GetStatus__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    sources[3] = *smart_city_interfaces__srv__GetStatus_Event__get_individual_type_description_source(NULL);
    sources[4] = *smart_city_interfaces__srv__GetStatus_Request__get_individual_type_description_source(NULL);
    sources[5] = *smart_city_interfaces__srv__GetStatus_Response__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
smart_city_interfaces__srv__GetStatus_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *smart_city_interfaces__srv__GetStatus_Request__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
smart_city_interfaces__srv__GetStatus_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *smart_city_interfaces__srv__GetStatus_Response__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
smart_city_interfaces__srv__GetStatus_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[5];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 5, 5};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *smart_city_interfaces__srv__GetStatus_Event__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    sources[3] = *smart_city_interfaces__srv__GetStatus_Request__get_individual_type_description_source(NULL);
    sources[4] = *smart_city_interfaces__srv__GetStatus_Response__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
