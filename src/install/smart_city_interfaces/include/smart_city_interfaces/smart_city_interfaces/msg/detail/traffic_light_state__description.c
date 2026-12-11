// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from smart_city_interfaces:msg/TrafficLightState.idl
// generated code does not contain a copyright notice

#include "smart_city_interfaces/msg/detail/traffic_light_state__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
const rosidl_type_hash_t *
smart_city_interfaces__msg__TrafficLightState__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x44, 0x22, 0xcc, 0xd6, 0x50, 0xc6, 0x38, 0x89,
      0x97, 0x3c, 0xee, 0x82, 0x87, 0x4c, 0x28, 0xe8,
      0xa7, 0xf9, 0x99, 0xd6, 0x9c, 0xd8, 0xcd, 0xf4,
      0xeb, 0x94, 0x47, 0x9c, 0xa9, 0x12, 0xe2, 0x39,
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

static char smart_city_interfaces__msg__TrafficLightState__TYPE_NAME[] = "smart_city_interfaces/msg/TrafficLightState";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char smart_city_interfaces__msg__TrafficLightState__FIELD_NAME__stamp[] = "stamp";
static char smart_city_interfaces__msg__TrafficLightState__FIELD_NAME__intersection_id[] = "intersection_id";
static char smart_city_interfaces__msg__TrafficLightState__FIELD_NAME__state[] = "state";
static char smart_city_interfaces__msg__TrafficLightState__FIELD_NAME__mode[] = "mode";
static char smart_city_interfaces__msg__TrafficLightState__FIELD_NAME__green_duration_s[] = "green_duration_s";
static char smart_city_interfaces__msg__TrafficLightState__FIELD_NAME__emergency_priority[] = "emergency_priority";

static rosidl_runtime_c__type_description__Field smart_city_interfaces__msg__TrafficLightState__FIELDS[] = {
  {
    {smart_city_interfaces__msg__TrafficLightState__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__TrafficLightState__FIELD_NAME__intersection_id, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__TrafficLightState__FIELD_NAME__state, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__TrafficLightState__FIELD_NAME__mode, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__TrafficLightState__FIELD_NAME__green_duration_s, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__TrafficLightState__FIELD_NAME__emergency_priority, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription smart_city_interfaces__msg__TrafficLightState__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
smart_city_interfaces__msg__TrafficLightState__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {smart_city_interfaces__msg__TrafficLightState__TYPE_NAME, 43, 43},
      {smart_city_interfaces__msg__TrafficLightState__FIELDS, 6, 6},
    },
    {smart_city_interfaces__msg__TrafficLightState__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# TrafficLightState.msg\n"
  "# Owner: Student 6 - Traffic Light Controller  |  topic: /traffic/lights\n"
  "# Part of smart_city_interfaces - frozen at the end of Week 1.\n"
  "# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).\n"
  "\n"
  "string STATE_RED=\"RED\"\n"
  "string STATE_AMBER=\"AMBER\"\n"
  "string STATE_GREEN=\"GREEN\"\n"
  "string MODE_NORMAL=\"NORMAL\"\n"
  "string MODE_EMERGENCY=\"EMERGENCY\"\n"
  "string MODE_MANUAL=\"MANUAL\"\n"
  "string MODE_FLASHING=\"FLASHING\"\n"
  "\n"
  "# Time at which the data was produced (use node->now()).\n"
  "builtin_interfaces/Time stamp\n"
  "string intersection_id\n"
  "string state            # one of the STATE_* constants\n"
  "string mode             # one of the MODE_* constants\n"
  "float64 green_duration_s\n"
  "bool emergency_priority";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
smart_city_interfaces__msg__TrafficLightState__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {smart_city_interfaces__msg__TrafficLightState__TYPE_NAME, 43, 43},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 708, 708},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
smart_city_interfaces__msg__TrafficLightState__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *smart_city_interfaces__msg__TrafficLightState__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
