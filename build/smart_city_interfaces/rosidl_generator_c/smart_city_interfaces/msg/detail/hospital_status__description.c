// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from smart_city_interfaces:msg/HospitalStatus.idl
// generated code does not contain a copyright notice

#include "smart_city_interfaces/msg/detail/hospital_status__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
const rosidl_type_hash_t *
smart_city_interfaces__msg__HospitalStatus__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x61, 0xe2, 0x4f, 0xdf, 0x2e, 0xba, 0x19, 0x7c,
      0x6b, 0xe8, 0xbd, 0xb1, 0x08, 0x4a, 0xda, 0xd2,
      0xb6, 0xc7, 0x79, 0xc7, 0x74, 0x99, 0x93, 0xc7,
      0x07, 0x51, 0xc3, 0x11, 0x9c, 0x6d, 0x0d, 0xcb,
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

static char smart_city_interfaces__msg__HospitalStatus__TYPE_NAME[] = "smart_city_interfaces/msg/HospitalStatus";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char smart_city_interfaces__msg__HospitalStatus__FIELD_NAME__stamp[] = "stamp";
static char smart_city_interfaces__msg__HospitalStatus__FIELD_NAME__beds_total[] = "beds_total";
static char smart_city_interfaces__msg__HospitalStatus__FIELD_NAME__beds_available[] = "beds_available";
static char smart_city_interfaces__msg__HospitalStatus__FIELD_NAME__icu_available[] = "icu_available";
static char smart_city_interfaces__msg__HospitalStatus__FIELD_NAME__ambulances_available[] = "ambulances_available";
static char smart_city_interfaces__msg__HospitalStatus__FIELD_NAME__capacity_state[] = "capacity_state";
static char smart_city_interfaces__msg__HospitalStatus__FIELD_NAME__diversion_active[] = "diversion_active";

static rosidl_runtime_c__type_description__Field smart_city_interfaces__msg__HospitalStatus__FIELDS[] = {
  {
    {smart_city_interfaces__msg__HospitalStatus__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__HospitalStatus__FIELD_NAME__beds_total, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__HospitalStatus__FIELD_NAME__beds_available, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__HospitalStatus__FIELD_NAME__icu_available, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__HospitalStatus__FIELD_NAME__ambulances_available, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__HospitalStatus__FIELD_NAME__capacity_state, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {smart_city_interfaces__msg__HospitalStatus__FIELD_NAME__diversion_active, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription smart_city_interfaces__msg__HospitalStatus__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
smart_city_interfaces__msg__HospitalStatus__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {smart_city_interfaces__msg__HospitalStatus__TYPE_NAME, 40, 40},
      {smart_city_interfaces__msg__HospitalStatus__FIELDS, 7, 7},
    },
    {smart_city_interfaces__msg__HospitalStatus__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# HospitalStatus.msg\n"
  "# Owner: Student 19 - Hospital Resource Monitor  |  topic: /health/hospital_status\n"
  "# Part of smart_city_interfaces - frozen at the end of Week 1.\n"
  "# Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).\n"
  "\n"
  "string CAPACITY_NORMAL=\"NORMAL\"\n"
  "string CAPACITY_BUSY=\"BUSY\"\n"
  "string CAPACITY_CRITICAL=\"CRITICAL\"\n"
  "\n"
  "# Time at which the data was produced (use node->now()).\n"
  "builtin_interfaces/Time stamp\n"
  "uint32 beds_total\n"
  "uint32 beds_available\n"
  "uint32 icu_available\n"
  "uint32 ambulances_available\n"
  "string capacity_state       # one of the CAPACITY_* constants\n"
  "bool diversion_active";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
smart_city_interfaces__msg__HospitalStatus__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {smart_city_interfaces__msg__HospitalStatus__TYPE_NAME, 40, 40},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 604, 604},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
smart_city_interfaces__msg__HospitalStatus__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *smart_city_interfaces__msg__HospitalStatus__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
