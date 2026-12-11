// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from smart_city_interfaces:msg/EmergencyAlert.idl
// generated code does not contain a copyright notice

#include "smart_city_interfaces/msg/detail/emergency_alert__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
const rosidl_type_hash_t *
smart_city_interfaces__msg__EmergencyAlert__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x8f, 0x6a, 0x2d, 0x0c, 0xe8, 0x5c, 0x20, 0xc3,
      0xf2, 0x09, 0xc2, 0xd7, 0xb9, 0x42, 0x1e, 0x20,
      0x6c, 0xb4, 0x97, 0xe8, 0x4f, 0xe5, 0x1b, 0x6b,
      0x36, 0xd2, 0xc3, 0x85, 0x76, 0x5e, 0xe7, 0x50,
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

static char smart_city_interfaces__msg__EmergencyAlert__TYPE_NAME[] = "smart_city_interfaces/msg/EmergencyAlert";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char smart_city_interfaces__msg__EmergencyAlert__FIELD_NAME__stamp[] = "stamp";
static char smart_city_interfaces__msg__EmergencyAlert__FIELD_NAME__alert_id[] = "alert_id";
static char smart_city_interfaces__msg__EmergencyAlert__FIELD_NAME__incident_type[] = "incident_type";
static char smart_city_interfaces__msg__EmergencyAlert__FIELD_NAME__location[] = "location";
static char smart_city_interfaces__msg__EmergencyAlert__FIELD_NAME__priority[] = "priority";
static char smart_city_interfaces__msg__EmergencyAlert__FIELD_NAME__units_dispatched[] = "units_dispatched";
static char smart_city_interfaces__msg__EmergencyAlert__FIELD_NAME__status[] = "status";

static rosidl_runtime_c__type_description__Field smart_city_interfaces__msg__EmergencyAlert__FIELDS[] = {
  {
    {smart_city_interfaces__msg__EmergencyAlert__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__EmergencyAlert__FIELD_NAME__alert_id, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__EmergencyAlert__FIELD_NAME__incident_type, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__EmergencyAlert__FIELD_NAME__location, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__EmergencyAlert__FIELD_NAME__priority, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__EmergencyAlert__FIELD_NAME__units_dispatched, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__EmergencyAlert__FIELD_NAME__status, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription smart_city_interfaces__msg__EmergencyAlert__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
smart_city_interfaces__msg__EmergencyAlert__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {smart_city_interfaces__msg__EmergencyAlert__TYPE_NAME, 40, 40},
      {smart_city_interfaces__msg__EmergencyAlert__FIELDS, 7, 7},
    },
    {smart_city_interfaces__msg__EmergencyAlert__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# EmergencyAlert.msg\n"
  "# Owner: Student 17 - Emergency Services Dispatcher  |  topic: /emergency/alerts\n"
  "# Part of smart_city_interfaces - frozen at the end of Week 1.\n"
  "# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).\n"
  "\n"
  "string TYPE_FIRE=\"FIRE\"\n"
  "string TYPE_MEDICAL=\"MEDICAL\"\n"
  "string TYPE_POLICE=\"POLICE\"\n"
  "string STATUS_NEW=\"NEW\"\n"
  "string STATUS_DISPATCHED=\"DISPATCHED\"\n"
  "string STATUS_RESPONDING=\"RESPONDING\"\n"
  "string STATUS_RESOLVED=\"RESOLVED\"\n"
  "\n"
  "# Time at which the data was produced (use node->now()).\n"
  "builtin_interfaces/Time stamp\n"
  "string alert_id\n"
  "string incident_type        # one of the TYPE_* constants\n"
  "string location\n"
  "uint8 priority              # 1 (low) - 5 (critical)\n"
  "string[] units_dispatched\n"
  "string status               # one of the STATUS_* constants";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
smart_city_interfaces__msg__EmergencyAlert__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {smart_city_interfaces__msg__EmergencyAlert__TYPE_NAME, 40, 40},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 778, 778},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
smart_city_interfaces__msg__EmergencyAlert__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *smart_city_interfaces__msg__EmergencyAlert__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
