// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:srv/SetStrategy.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/srv/set_strategy.h"


#ifndef SMART_CITY_INTERFACES__SRV__DETAIL__SET_STRATEGY__STRUCT_H_
#define SMART_CITY_INTERFACES__SRV__DETAIL__SET_STRATEGY__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'strategy_name'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SetStrategy in the package smart_city_interfaces.
typedef struct smart_city_interfaces__srv__SetStrategy_Request
{
  rosidl_runtime_c__String strategy_name;
} smart_city_interfaces__srv__SetStrategy_Request;

// Struct for a sequence of smart_city_interfaces__srv__SetStrategy_Request.
typedef struct smart_city_interfaces__srv__SetStrategy_Request__Sequence
{
  smart_city_interfaces__srv__SetStrategy_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__srv__SetStrategy_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'active_strategy'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SetStrategy in the package smart_city_interfaces.
typedef struct smart_city_interfaces__srv__SetStrategy_Response
{
  bool success;
  rosidl_runtime_c__String active_strategy;
} smart_city_interfaces__srv__SetStrategy_Response;

// Struct for a sequence of smart_city_interfaces__srv__SetStrategy_Response.
typedef struct smart_city_interfaces__srv__SetStrategy_Response__Sequence
{
  smart_city_interfaces__srv__SetStrategy_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__srv__SetStrategy_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  smart_city_interfaces__srv__SetStrategy_Event__request__MAX_SIZE = 1
};
// response
enum
{
  smart_city_interfaces__srv__SetStrategy_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/SetStrategy in the package smart_city_interfaces.
typedef struct smart_city_interfaces__srv__SetStrategy_Event
{
  service_msgs__msg__ServiceEventInfo info;
  smart_city_interfaces__srv__SetStrategy_Request__Sequence request;
  smart_city_interfaces__srv__SetStrategy_Response__Sequence response;
} smart_city_interfaces__srv__SetStrategy_Event;

// Struct for a sequence of smart_city_interfaces__srv__SetStrategy_Event.
typedef struct smart_city_interfaces__srv__SetStrategy_Event__Sequence
{
  smart_city_interfaces__srv__SetStrategy_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__srv__SetStrategy_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__SRV__DETAIL__SET_STRATEGY__STRUCT_H_
