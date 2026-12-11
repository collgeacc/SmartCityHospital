// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from smart_city_interfaces:msg/AirQuality.idl
// generated code does not contain a copyright notice

#include "smart_city_interfaces/msg/detail/air_quality__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
const rosidl_type_hash_t *
smart_city_interfaces__msg__AirQuality__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x7c, 0xe3, 0xa6, 0xc4, 0x2a, 0xd5, 0x69, 0xed,
      0xad, 0x01, 0xe2, 0x55, 0x34, 0x6f, 0x0a, 0xb4,
      0xf2, 0x5f, 0x94, 0x29, 0xc2, 0x9f, 0xdd, 0xfc,
      0x10, 0x0d, 0xa1, 0x40, 0xb0, 0xfc, 0xc2, 0x34,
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

static char smart_city_interfaces__msg__AirQuality__TYPE_NAME[] = "smart_city_interfaces/msg/AirQuality";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char smart_city_interfaces__msg__AirQuality__FIELD_NAME__stamp[] = "stamp";
static char smart_city_interfaces__msg__AirQuality__FIELD_NAME__co2_ppm[] = "co2_ppm";
static char smart_city_interfaces__msg__AirQuality__FIELD_NAME__pm25[] = "pm25";
static char smart_city_interfaces__msg__AirQuality__FIELD_NAME__ozone[] = "ozone";
static char smart_city_interfaces__msg__AirQuality__FIELD_NAME__aqi[] = "aqi";
static char smart_city_interfaces__msg__AirQuality__FIELD_NAME__category[] = "category";

static rosidl_runtime_c__type_description__Field smart_city_interfaces__msg__AirQuality__FIELDS[] = {
  {
    {smart_city_interfaces__msg__AirQuality__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__AirQuality__FIELD_NAME__co2_ppm, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__AirQuality__FIELD_NAME__pm25, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__AirQuality__FIELD_NAME__ozone, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__AirQuality__FIELD_NAME__aqi, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__AirQuality__FIELD_NAME__category, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription smart_city_interfaces__msg__AirQuality__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
smart_city_interfaces__msg__AirQuality__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {smart_city_interfaces__msg__AirQuality__TYPE_NAME, 36, 36},
      {smart_city_interfaces__msg__AirQuality__FIELDS, 6, 6},
    },
    {smart_city_interfaces__msg__AirQuality__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# AirQuality.msg\n"
  "# Owner: Student 2 - Air Quality Monitor  |  topic: /environment/air_quality\n"
  "# Part of smart_city_interfaces - frozen at the end of Week 1.\n"
  "# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).\n"
  "\n"
  "string CATEGORY_GOOD=\"GOOD\"\n"
  "string CATEGORY_MODERATE=\"MODERATE\"\n"
  "string CATEGORY_POOR=\"POOR\"\n"
  "string CATEGORY_VERY_POOR=\"VERY_POOR\"\n"
  "string CATEGORY_HAZARDOUS=\"HAZARDOUS\"\n"
  "\n"
  "# Time at which the data was produced (use node->now()).\n"
  "builtin_interfaces/Time stamp\n"
  "float64 co2_ppm         # ppm\n"
  "float64 pm25            # micrograms per cubic metre\n"
  "float64 ozone           # ppb\n"
  "uint16 aqi              # index value (scale documented by Student 2)\n"
  "string category         # one of the CATEGORY_* constants";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
smart_city_interfaces__msg__AirQuality__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {smart_city_interfaces__msg__AirQuality__TYPE_NAME, 36, 36},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 734, 734},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
smart_city_interfaces__msg__AirQuality__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *smart_city_interfaces__msg__AirQuality__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
