// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from smart_city_interfaces:msg/EventInfo.idl
// generated code does not contain a copyright notice

#include "smart_city_interfaces/msg/detail/event_info__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
const rosidl_type_hash_t *
smart_city_interfaces__msg__EventInfo__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x9f, 0xce, 0x4b, 0x41, 0xd1, 0x11, 0x50, 0x47,
      0x8d, 0xd4, 0xb5, 0x4c, 0x05, 0x34, 0x6b, 0xcd,
      0x89, 0x9e, 0x41, 0x2d, 0x62, 0x86, 0x85, 0xed,
      0x18, 0x9e, 0xcf, 0xb8, 0x0c, 0xb3, 0x1b, 0x34,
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

static char smart_city_interfaces__msg__EventInfo__TYPE_NAME[] = "smart_city_interfaces/msg/EventInfo";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char smart_city_interfaces__msg__EventInfo__FIELD_NAME__stamp[] = "stamp";
static char smart_city_interfaces__msg__EventInfo__FIELD_NAME__event_name[] = "event_name";
static char smart_city_interfaces__msg__EventInfo__FIELD_NAME__venue[] = "venue";
static char smart_city_interfaces__msg__EventInfo__FIELD_NAME__attendance[] = "attendance";
static char smart_city_interfaces__msg__EventInfo__FIELD_NAME__event_type[] = "event_type";
static char smart_city_interfaces__msg__EventInfo__DEFAULT_VALUE__event_type[] = "OTHER";
static char smart_city_interfaces__msg__EventInfo__FIELD_NAME__status[] = "status";
static char smart_city_interfaces__msg__EventInfo__DEFAULT_VALUE__status[] = "ACTIVE";
static char smart_city_interfaces__msg__EventInfo__FIELD_NAME__outdoor[] = "outdoor";
static char smart_city_interfaces__msg__EventInfo__DEFAULT_VALUE__outdoor[] = "False";

static rosidl_runtime_c__type_description__Field smart_city_interfaces__msg__EventInfo__FIELDS[] = {
  {
    {smart_city_interfaces__msg__EventInfo__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__EventInfo__FIELD_NAME__event_name, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__EventInfo__FIELD_NAME__venue, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__EventInfo__FIELD_NAME__attendance, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__EventInfo__FIELD_NAME__event_type, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {smart_city_interfaces__msg__EventInfo__DEFAULT_VALUE__event_type, 5, 5},
  },
  {
    {smart_city_interfaces__msg__EventInfo__FIELD_NAME__status, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {smart_city_interfaces__msg__EventInfo__DEFAULT_VALUE__status, 6, 6},
  },
  {
    {smart_city_interfaces__msg__EventInfo__FIELD_NAME__outdoor, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {smart_city_interfaces__msg__EventInfo__DEFAULT_VALUE__outdoor, 5, 5},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription smart_city_interfaces__msg__EventInfo__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
smart_city_interfaces__msg__EventInfo__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {smart_city_interfaces__msg__EventInfo__TYPE_NAME, 35, 35},
      {smart_city_interfaces__msg__EventInfo__FIELDS, 7, 7},
    },
    {smart_city_interfaces__msg__EventInfo__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# EventInfo.msg\n"
  "# Owner: Student 20 - Event Management System  |  topic: /events/current\n"
  "# Part of smart_city_interfaces - frozen at the end of Week 1.\n"
  "# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).\n"
  "\n"
  "string TYPE_CONCERT=\"CONCERT\"\n"
  "string TYPE_SPORTS=\"SPORTS\"\n"
  "string TYPE_CONFERENCE=\"CONFERENCE\"\n"
  "string TYPE_OTHER=\"OTHER\"\n"
  "string STATUS_SCHEDULED=\"SCHEDULED\"\n"
  "string STATUS_ACTIVE=\"ACTIVE\"\n"
  "string STATUS_POSTPONED=\"POSTPONED\"\n"
  "string STATUS_SUSPENDED=\"SUSPENDED\"\n"
  "string STATUS_CANCELLED=\"CANCELLED\"\n"
  "\n"
  "# Time at which the data was produced (use node->now()).\n"
  "builtin_interfaces/Time stamp\n"
  "string event_name\n"
  "string venue\n"
  "uint32 attendance\n"
  "string event_type \"OTHER\"   # one of the TYPE_* constants (default so CLI injection works)\n"
  "string status \"ACTIVE\"      # one of the STATUS_* constants (default so CLI injection works)\n"
  "bool outdoor false";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
smart_city_interfaces__msg__EventInfo__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {smart_city_interfaces__msg__EventInfo__TYPE_NAME, 35, 35},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 866, 866},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
smart_city_interfaces__msg__EventInfo__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *smart_city_interfaces__msg__EventInfo__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
