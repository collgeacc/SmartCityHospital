// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from smart_city_interfaces:msg/Weather.idl
// generated code does not contain a copyright notice

#include "smart_city_interfaces/msg/detail/weather__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
const rosidl_type_hash_t *
smart_city_interfaces__msg__Weather__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x3d, 0xf5, 0x6b, 0x49, 0x94, 0xbb, 0x04, 0xe2,
      0xd8, 0x96, 0x33, 0xea, 0x13, 0xb7, 0x17, 0x81,
      0x10, 0x12, 0x8d, 0xd0, 0x37, 0xd0, 0x04, 0xa5,
      0xfd, 0xa1, 0x1e, 0x19, 0xe2, 0x88, 0x25, 0xf1,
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

static char smart_city_interfaces__msg__Weather__TYPE_NAME[] = "smart_city_interfaces/msg/Weather";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char smart_city_interfaces__msg__Weather__FIELD_NAME__stamp[] = "stamp";
static char smart_city_interfaces__msg__Weather__FIELD_NAME__temperature[] = "temperature";
static char smart_city_interfaces__msg__Weather__FIELD_NAME__humidity[] = "humidity";
static char smart_city_interfaces__msg__Weather__FIELD_NAME__wind_speed[] = "wind_speed";
static char smart_city_interfaces__msg__Weather__FIELD_NAME__pressure[] = "pressure";
static char smart_city_interfaces__msg__Weather__FIELD_NAME__rainfall[] = "rainfall";
static char smart_city_interfaces__msg__Weather__FIELD_NAME__condition[] = "condition";
static char smart_city_interfaces__msg__Weather__FIELD_NAME__alert[] = "alert";

static rosidl_runtime_c__type_description__Field smart_city_interfaces__msg__Weather__FIELDS[] = {
  {
    {smart_city_interfaces__msg__Weather__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__Weather__FIELD_NAME__temperature, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__Weather__FIELD_NAME__humidity, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__Weather__FIELD_NAME__wind_speed, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__Weather__FIELD_NAME__pressure, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__Weather__FIELD_NAME__rainfall, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__Weather__FIELD_NAME__condition, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__Weather__FIELD_NAME__alert, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription smart_city_interfaces__msg__Weather__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
smart_city_interfaces__msg__Weather__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {smart_city_interfaces__msg__Weather__TYPE_NAME, 33, 33},
      {smart_city_interfaces__msg__Weather__FIELDS, 8, 8},
    },
    {smart_city_interfaces__msg__Weather__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Weather.msg\n"
  "# Owner: Student 1 - Weather Station  |  topic: /weather/data\n"
  "# Part of smart_city_interfaces - frozen at the end of Week 1.\n"
  "# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).\n"
  "\n"
  "string CONDITION_CLEAR=\"CLEAR\"\n"
  "string CONDITION_RAIN=\"RAIN\"\n"
  "string CONDITION_HEAVY_RAIN=\"HEAVY_RAIN\"\n"
  "string CONDITION_STORM=\"STORM\"\n"
  "string CONDITION_HEATWAVE=\"HEATWAVE\"\n"
  "\n"
  "# Time at which the data was produced (use node->now()).\n"
  "builtin_interfaces/Time stamp\n"
  "float64 temperature     # degrees Celsius\n"
  "float64 humidity        # percent (0-100)\n"
  "float64 wind_speed      # km/h\n"
  "float64 pressure        # hPa\n"
  "float64 rainfall        # mm/h\n"
  "string condition        # one of the CONDITION_* constants\n"
  "string alert            # empty string when no alert is active";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
smart_city_interfaces__msg__Weather__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {smart_city_interfaces__msg__Weather__TYPE_NAME, 33, 33},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 774, 774},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
smart_city_interfaces__msg__Weather__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *smart_city_interfaces__msg__Weather__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
