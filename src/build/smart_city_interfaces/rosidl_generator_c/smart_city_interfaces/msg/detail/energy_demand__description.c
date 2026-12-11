// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from smart_city_interfaces:msg/EnergyDemand.idl
// generated code does not contain a copyright notice

#include "smart_city_interfaces/msg/detail/energy_demand__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
const rosidl_type_hash_t *
smart_city_interfaces__msg__EnergyDemand__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x9f, 0xeb, 0x8f, 0xe7, 0x5a, 0x59, 0x5d, 0xc7,
      0x78, 0x01, 0x3c, 0x96, 0x00, 0x40, 0xe5, 0x29,
      0xe0, 0xa4, 0x30, 0xfe, 0x94, 0x96, 0x0e, 0xe5,
      0xd2, 0xe3, 0xeb, 0x85, 0x88, 0x12, 0x97, 0x7e,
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

static char smart_city_interfaces__msg__EnergyDemand__TYPE_NAME[] = "smart_city_interfaces/msg/EnergyDemand";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char smart_city_interfaces__msg__EnergyDemand__FIELD_NAME__stamp[] = "stamp";
static char smart_city_interfaces__msg__EnergyDemand__FIELD_NAME__current_demand_kw[] = "current_demand_kw";
static char smart_city_interfaces__msg__EnergyDemand__FIELD_NAME__predicted_demand_kw[] = "predicted_demand_kw";
static char smart_city_interfaces__msg__EnergyDemand__FIELD_NAME__horizon_min[] = "horizon_min";
static char smart_city_interfaces__msg__EnergyDemand__FIELD_NAME__trend[] = "trend";
static char smart_city_interfaces__msg__EnergyDemand__FIELD_NAME__strategy[] = "strategy";

static rosidl_runtime_c__type_description__Field smart_city_interfaces__msg__EnergyDemand__FIELDS[] = {
  {
    {smart_city_interfaces__msg__EnergyDemand__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__EnergyDemand__FIELD_NAME__current_demand_kw, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__EnergyDemand__FIELD_NAME__predicted_demand_kw, 19, 19},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__EnergyDemand__FIELD_NAME__horizon_min, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__EnergyDemand__FIELD_NAME__trend, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__EnergyDemand__FIELD_NAME__strategy, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription smart_city_interfaces__msg__EnergyDemand__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
smart_city_interfaces__msg__EnergyDemand__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {smart_city_interfaces__msg__EnergyDemand__TYPE_NAME, 38, 38},
      {smart_city_interfaces__msg__EnergyDemand__FIELDS, 6, 6},
    },
    {smart_city_interfaces__msg__EnergyDemand__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# EnergyDemand.msg\n"
  "# Owner: Student 9 - Energy Demand Predictor  |  topic: /energy/demand\n"
  "# Part of smart_city_interfaces - frozen at the end of Week 1.\n"
  "# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).\n"
  "\n"
  "string TREND_FALLING=\"FALLING\"\n"
  "string TREND_STABLE=\"STABLE\"\n"
  "string TREND_RISING=\"RISING\"\n"
  "string TREND_PEAK=\"PEAK\"\n"
  "\n"
  "# Time at which the data was produced (use node->now()).\n"
  "builtin_interfaces/Time stamp\n"
  "float64 current_demand_kw\n"
  "float64 predicted_demand_kw\n"
  "uint32 horizon_min\n"
  "string trend            # one of the TREND_* constants\n"
  "string strategy         # name of the active forecast strategy";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
smart_city_interfaces__msg__EnergyDemand__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {smart_city_interfaces__msg__EnergyDemand__TYPE_NAME, 38, 38},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 626, 626},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
smart_city_interfaces__msg__EnergyDemand__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *smart_city_interfaces__msg__EnergyDemand__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
