// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from smart_city_interfaces:srv/RegisterNode.idl
// generated code does not contain a copyright notice

#include "smart_city_interfaces/srv/detail/register_node__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
const rosidl_type_hash_t *
smart_city_interfaces__srv__RegisterNode__get_type_hash(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x15, 0x78, 0x72, 0x29, 0x50, 0x89, 0xf0, 0xc9,
      0x88, 0x11, 0x06, 0x88, 0xa0, 0xae, 0xd1, 0x75,
      0x8e, 0xc4, 0xac, 0xd5, 0x26, 0x0a, 0xab, 0x70,
      0x6e, 0x89, 0x9f, 0xf1, 0x7a, 0xce, 0x60, 0x7b,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
const rosidl_type_hash_t *
smart_city_interfaces__srv__RegisterNode_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xcd, 0xca, 0xf1, 0xdf, 0x6f, 0xb6, 0xdf, 0xcb,
      0xad, 0x3c, 0x4e, 0xbb, 0x63, 0x77, 0x84, 0xdd,
      0x04, 0xc4, 0x2a, 0x1d, 0x92, 0xbe, 0xb2, 0x27,
      0x73, 0x27, 0x29, 0xbc, 0x4f, 0xa0, 0xa0, 0x16,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
const rosidl_type_hash_t *
smart_city_interfaces__srv__RegisterNode_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x5d, 0x80, 0xc7, 0xc5, 0x12, 0x22, 0x92, 0x3a,
      0x0e, 0x66, 0x1d, 0x63, 0x93, 0xc3, 0xa9, 0xe5,
      0x6b, 0xc1, 0xa2, 0x07, 0x2d, 0x38, 0x2c, 0x0f,
      0xbd, 0x39, 0xc5, 0x77, 0x20, 0x83, 0x0b, 0xb2,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
const rosidl_type_hash_t *
smart_city_interfaces__srv__RegisterNode_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x3c, 0xc5, 0xaf, 0x09, 0xb1, 0x4a, 0x5b, 0xe6,
      0x78, 0x90, 0x79, 0x57, 0xf3, 0xda, 0xa7, 0x5a,
      0xbf, 0xae, 0xc3, 0x52, 0x3b, 0x0a, 0x9e, 0x4b,
      0x50, 0xc3, 0x74, 0x05, 0x99, 0xa4, 0x4c, 0xe0,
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

static char smart_city_interfaces__srv__RegisterNode__TYPE_NAME[] = "smart_city_interfaces/srv/RegisterNode";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char service_msgs__msg__ServiceEventInfo__TYPE_NAME[] = "service_msgs/msg/ServiceEventInfo";
static char smart_city_interfaces__srv__RegisterNode_Event__TYPE_NAME[] = "smart_city_interfaces/srv/RegisterNode_Event";
static char smart_city_interfaces__srv__RegisterNode_Request__TYPE_NAME[] = "smart_city_interfaces/srv/RegisterNode_Request";
static char smart_city_interfaces__srv__RegisterNode_Response__TYPE_NAME[] = "smart_city_interfaces/srv/RegisterNode_Response";

// Define type names, field names, and default values
static char smart_city_interfaces__srv__RegisterNode__FIELD_NAME__request_message[] = "request_message";
static char smart_city_interfaces__srv__RegisterNode__FIELD_NAME__response_message[] = "response_message";
static char smart_city_interfaces__srv__RegisterNode__FIELD_NAME__event_message[] = "event_message";

static rosidl_runtime_c__type_description__Field smart_city_interfaces__srv__RegisterNode__FIELDS[] = {
  {
    {smart_city_interfaces__srv__RegisterNode__FIELD_NAME__request_message, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {smart_city_interfaces__srv__RegisterNode_Request__TYPE_NAME, 46, 46},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__RegisterNode__FIELD_NAME__response_message, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {smart_city_interfaces__srv__RegisterNode_Response__TYPE_NAME, 47, 47},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__RegisterNode__FIELD_NAME__event_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {smart_city_interfaces__srv__RegisterNode_Event__TYPE_NAME, 44, 44},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription smart_city_interfaces__srv__RegisterNode__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__RegisterNode_Event__TYPE_NAME, 44, 44},
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__RegisterNode_Request__TYPE_NAME, 46, 46},
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__RegisterNode_Response__TYPE_NAME, 47, 47},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
smart_city_interfaces__srv__RegisterNode__get_type_description(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {smart_city_interfaces__srv__RegisterNode__TYPE_NAME, 38, 38},
      {smart_city_interfaces__srv__RegisterNode__FIELDS, 3, 3},
    },
    {smart_city_interfaces__srv__RegisterNode__REFERENCED_TYPE_DESCRIPTIONS, 5, 5},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = smart_city_interfaces__srv__RegisterNode_Event__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = smart_city_interfaces__srv__RegisterNode_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[4].fields = smart_city_interfaces__srv__RegisterNode_Response__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char smart_city_interfaces__srv__RegisterNode_Request__FIELD_NAME__node_name[] = "node_name";
static char smart_city_interfaces__srv__RegisterNode_Request__FIELD_NAME__student_id[] = "student_id";
static char smart_city_interfaces__srv__RegisterNode_Request__FIELD_NAME__published_topics[] = "published_topics";
static char smart_city_interfaces__srv__RegisterNode_Request__FIELD_NAME__subscribed_topics[] = "subscribed_topics";

static rosidl_runtime_c__type_description__Field smart_city_interfaces__srv__RegisterNode_Request__FIELDS[] = {
  {
    {smart_city_interfaces__srv__RegisterNode_Request__FIELD_NAME__node_name, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__RegisterNode_Request__FIELD_NAME__student_id, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__RegisterNode_Request__FIELD_NAME__published_topics, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__RegisterNode_Request__FIELD_NAME__subscribed_topics, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
smart_city_interfaces__srv__RegisterNode_Request__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {smart_city_interfaces__srv__RegisterNode_Request__TYPE_NAME, 46, 46},
      {smart_city_interfaces__srv__RegisterNode_Request__FIELDS, 4, 4},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char smart_city_interfaces__srv__RegisterNode_Response__FIELD_NAME__accepted[] = "accepted";
static char smart_city_interfaces__srv__RegisterNode_Response__FIELD_NAME__message[] = "message";

static rosidl_runtime_c__type_description__Field smart_city_interfaces__srv__RegisterNode_Response__FIELDS[] = {
  {
    {smart_city_interfaces__srv__RegisterNode_Response__FIELD_NAME__accepted, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__RegisterNode_Response__FIELD_NAME__message, 7, 7},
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
smart_city_interfaces__srv__RegisterNode_Response__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {smart_city_interfaces__srv__RegisterNode_Response__TYPE_NAME, 47, 47},
      {smart_city_interfaces__srv__RegisterNode_Response__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char smart_city_interfaces__srv__RegisterNode_Event__FIELD_NAME__info[] = "info";
static char smart_city_interfaces__srv__RegisterNode_Event__FIELD_NAME__request[] = "request";
static char smart_city_interfaces__srv__RegisterNode_Event__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field smart_city_interfaces__srv__RegisterNode_Event__FIELDS[] = {
  {
    {smart_city_interfaces__srv__RegisterNode_Event__FIELD_NAME__info, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__RegisterNode_Event__FIELD_NAME__request, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {smart_city_interfaces__srv__RegisterNode_Request__TYPE_NAME, 46, 46},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__RegisterNode_Event__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {smart_city_interfaces__srv__RegisterNode_Response__TYPE_NAME, 47, 47},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription smart_city_interfaces__srv__RegisterNode_Event__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__RegisterNode_Request__TYPE_NAME, 46, 46},
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__srv__RegisterNode_Response__TYPE_NAME, 47, 47},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
smart_city_interfaces__srv__RegisterNode_Event__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {smart_city_interfaces__srv__RegisterNode_Event__TYPE_NAME, 44, 44},
      {smart_city_interfaces__srv__RegisterNode_Event__FIELDS, 3, 3},
    },
    {smart_city_interfaces__srv__RegisterNode_Event__REFERENCED_TYPE_DESCRIPTIONS, 4, 4},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = smart_city_interfaces__srv__RegisterNode_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = smart_city_interfaces__srv__RegisterNode_Response__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# RegisterNode.srv\n"
  "# Used by: Server: Student 21 (/system/register). Client: every other node.\n"
  "string node_name\n"
  "uint8 student_id\n"
  "string[] published_topics\n"
  "string[] subscribed_topics\n"
  "---\n"
  "bool accepted\n"
  "string message";

static char srv_encoding[] = "srv";
static char implicit_encoding[] = "implicit";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
smart_city_interfaces__srv__RegisterNode__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {smart_city_interfaces__srv__RegisterNode__TYPE_NAME, 38, 38},
    {srv_encoding, 3, 3},
    {toplevel_type_raw_source, 215, 215},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
smart_city_interfaces__srv__RegisterNode_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {smart_city_interfaces__srv__RegisterNode_Request__TYPE_NAME, 46, 46},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
smart_city_interfaces__srv__RegisterNode_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {smart_city_interfaces__srv__RegisterNode_Response__TYPE_NAME, 47, 47},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
smart_city_interfaces__srv__RegisterNode_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {smart_city_interfaces__srv__RegisterNode_Event__TYPE_NAME, 44, 44},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
smart_city_interfaces__srv__RegisterNode__get_type_description_sources(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[6];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 6, 6};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *smart_city_interfaces__srv__RegisterNode__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    sources[3] = *smart_city_interfaces__srv__RegisterNode_Event__get_individual_type_description_source(NULL);
    sources[4] = *smart_city_interfaces__srv__RegisterNode_Request__get_individual_type_description_source(NULL);
    sources[5] = *smart_city_interfaces__srv__RegisterNode_Response__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
smart_city_interfaces__srv__RegisterNode_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *smart_city_interfaces__srv__RegisterNode_Request__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
smart_city_interfaces__srv__RegisterNode_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *smart_city_interfaces__srv__RegisterNode_Response__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
smart_city_interfaces__srv__RegisterNode_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[5];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 5, 5};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *smart_city_interfaces__srv__RegisterNode_Event__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    sources[3] = *smart_city_interfaces__srv__RegisterNode_Request__get_individual_type_description_source(NULL);
    sources[4] = *smart_city_interfaces__srv__RegisterNode_Response__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
