// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:msg/NodeList.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/node_list.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__NODE_LIST__STRUCT_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__NODE_LIST__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'node_names'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/NodeList in the package smart_city_interfaces.
/**
  * NodeList.msg
  * Owner: Student 21 - City Operations Dashboard  |  topic: /system/alive (1 Hz)
  * Part of smart_city_interfaces - frozen at the end of Week 1.
  * Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).
 */
typedef struct smart_city_interfaces__msg__NodeList
{
  /// Time at which the data was produced (use node->now()).
  builtin_interfaces__msg__Time stamp;
  rosidl_runtime_c__String__Sequence node_names;
  uint32_t alive_count;
} smart_city_interfaces__msg__NodeList;

// Struct for a sequence of smart_city_interfaces__msg__NodeList.
typedef struct smart_city_interfaces__msg__NodeList__Sequence
{
  smart_city_interfaces__msg__NodeList * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__msg__NodeList__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__NODE_LIST__STRUCT_H_
