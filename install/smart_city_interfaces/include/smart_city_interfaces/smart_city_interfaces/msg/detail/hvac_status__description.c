// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from smart_city_interfaces:msg/HvacStatus.idl
// generated code does not contain a copyright notice

#include "smart_city_interfaces/msg/detail/hvac_status__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
const rosidl_type_hash_t *
smart_city_interfaces__msg__HvacStatus__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x15, 0x3a, 0x71, 0xa7, 0xde, 0xf8, 0xd9, 0x20,
      0x90, 0x52, 0x04, 0x94, 0xe2, 0x6a, 0xef, 0x98,
      0xf5, 0xd2, 0xc3, 0xce, 0xc6, 0x82, 0xb3, 0x95,
      0xfa, 0x58, 0xd4, 0x26, 0x3f, 0xd0, 0xa0, 0x91,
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

static char smart_city_interfaces__msg__HvacStatus__TYPE_NAME[] = "smart_city_interfaces/msg/HvacStatus";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char smart_city_interfaces__msg__HvacStatus__FIELD_NAME__stamp[] = "stamp";
static char smart_city_interfaces__msg__HvacStatus__FIELD_NAME__building_id[] = "building_id";
static char smart_city_interfaces__msg__HvacStatus__FIELD_NAME__mode[] = "mode";
static char smart_city_interfaces__msg__HvacStatus__FIELD_NAME__strategy[] = "strategy";
static char smart_city_interfaces__msg__HvacStatus__FIELD_NAME__setpoint_c[] = "setpoint_c";
static char smart_city_interfaces__msg__HvacStatus__FIELD_NAME__duct_temperature_c[] = "duct_temperature_c";
static char smart_city_interfaces__msg__HvacStatus__FIELD_NAME__power_kw[] = "power_kw";

static rosidl_runtime_c__type_description__Field smart_city_interfaces__msg__HvacStatus__FIELDS[] = {
  {
    {smart_city_interfaces__msg__HvacStatus__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__HvacStatus__FIELD_NAME__building_id, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__HvacStatus__FIELD_NAME__mode, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__HvacStatus__FIELD_NAME__strategy, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__HvacStatus__FIELD_NAME__setpoint_c, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__HvacStatus__FIELD_NAME__duct_temperature_c, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__HvacStatus__FIELD_NAME__power_kw, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription smart_city_interfaces__msg__HvacStatus__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
smart_city_interfaces__msg__HvacStatus__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {smart_city_interfaces__msg__HvacStatus__TYPE_NAME, 36, 36},
      {smart_city_interfaces__msg__HvacStatus__FIELDS, 7, 7},
    },
    {smart_city_interfaces__msg__HvacStatus__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# HvacStatus.msg\n"
  "# Owner: Student 15 - HVAC Controller  |  topic: /buildings/hvac_status\n"
  "# Part of smart_city_interfaces - frozen at the end of Week 1.\n"
  "# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).\n"
  "\n"
  "string MODE_OFF=\"OFF\"\n"
  "string MODE_HEATING=\"HEATING\"\n"
  "string MODE_COOLING=\"COOLING\"\n"
  "string MODE_ECONOMY=\"ECONOMY\"\n"
  "string MODE_SHUTDOWN=\"SHUTDOWN\"\n"
  "\n"
  "# Time at which the data was produced (use node->now()).\n"
  "builtin_interfaces/Time stamp\n"
  "string building_id\n"
  "string mode                 # one of the MODE_* constants\n"
  "string strategy             # name of the active HVAC strategy\n"
  "float64 setpoint_c\n"
  "float64 duct_temperature_c  # used by the Fire Detection System\n"
  "float64 power_kw";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
smart_city_interfaces__msg__HvacStatus__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {smart_city_interfaces__msg__HvacStatus__TYPE_NAME, 36, 36},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 704, 704},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
smart_city_interfaces__msg__HvacStatus__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *smart_city_interfaces__msg__HvacStatus__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
