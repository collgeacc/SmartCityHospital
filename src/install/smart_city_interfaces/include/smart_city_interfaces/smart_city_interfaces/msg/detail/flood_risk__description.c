// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from smart_city_interfaces:msg/FloodRisk.idl
// generated code does not contain a copyright notice

#include "smart_city_interfaces/msg/detail/flood_risk__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
const rosidl_type_hash_t *
smart_city_interfaces__msg__FloodRisk__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xc1, 0x1b, 0xc0, 0xaa, 0xbc, 0xd5, 0x23, 0x9e,
      0xf4, 0x83, 0x22, 0xb3, 0xa2, 0x4e, 0xe7, 0x1a,
      0x6c, 0xfb, 0xf0, 0xb3, 0x0e, 0xf0, 0xd8, 0x67,
      0xa3, 0x08, 0x2f, 0xe4, 0x46, 0x8b, 0x20, 0x3f,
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

static char smart_city_interfaces__msg__FloodRisk__TYPE_NAME[] = "smart_city_interfaces/msg/FloodRisk";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char smart_city_interfaces__msg__FloodRisk__FIELD_NAME__stamp[] = "stamp";
static char smart_city_interfaces__msg__FloodRisk__FIELD_NAME__risk_level[] = "risk_level";
static char smart_city_interfaces__msg__FloodRisk__FIELD_NAME__risk_score[] = "risk_score";
static char smart_city_interfaces__msg__FloodRisk__FIELD_NAME__state[] = "state";
static char smart_city_interfaces__msg__FloodRisk__FIELD_NAME__affected_zone[] = "affected_zone";

static rosidl_runtime_c__type_description__Field smart_city_interfaces__msg__FloodRisk__FIELDS[] = {
  {
    {smart_city_interfaces__msg__FloodRisk__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__FloodRisk__FIELD_NAME__risk_level, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__FloodRisk__FIELD_NAME__risk_score, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__FloodRisk__FIELD_NAME__state, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__FloodRisk__FIELD_NAME__affected_zone, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription smart_city_interfaces__msg__FloodRisk__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
smart_city_interfaces__msg__FloodRisk__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {smart_city_interfaces__msg__FloodRisk__TYPE_NAME, 35, 35},
      {smart_city_interfaces__msg__FloodRisk__FIELDS, 5, 5},
    },
    {smart_city_interfaces__msg__FloodRisk__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# FloodRisk.msg\n"
  "# Owner: Student 4 - Flood Monitoring System  |  topic: /environment/flood_risk\n"
  "# Part of smart_city_interfaces - frozen at the end of Week 1.\n"
  "# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).\n"
  "\n"
  "string RISK_LOW=\"LOW\"\n"
  "string RISK_MODERATE=\"MODERATE\"\n"
  "string RISK_HIGH=\"HIGH\"\n"
  "string RISK_SEVERE=\"SEVERE\"\n"
  "\n"
  "# Time at which the data was produced (use node->now()).\n"
  "builtin_interfaces/Time stamp\n"
  "string risk_level       # one of the RISK_* constants\n"
  "float64 risk_score      # 0-100\n"
  "string state            # name of the current state object (e.g. WARNING)\n"
  "string affected_zone";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
smart_city_interfaces__msg__FloodRisk__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {smart_city_interfaces__msg__FloodRisk__TYPE_NAME, 35, 35},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 614, 614},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
smart_city_interfaces__msg__FloodRisk__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *smart_city_interfaces__msg__FloodRisk__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
