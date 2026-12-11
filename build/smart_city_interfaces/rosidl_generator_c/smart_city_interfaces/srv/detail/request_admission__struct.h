// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from smart_city_interfaces:srv/RequestAdmission.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/srv/request_admission.h"


#ifndef SMART_CITY_INTERFACES__SRV__DETAIL__REQUEST_ADMISSION__STRUCT_H_
#define SMART_CITY_INTERFACES__SRV__DETAIL__REQUEST_ADMISSION__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/RequestAdmission in the package smart_city_interfaces.
typedef struct smart_city_interfaces__srv__RequestAdmission_Request
{
  uint8_t patient_type;
} smart_city_interfaces__srv__RequestAdmission_Request;

// Struct for a sequence of smart_city_interfaces__srv__RequestAdmission_Request.
typedef struct smart_city_interfaces__srv__RequestAdmission_Request__Sequence
{
  smart_city_interfaces__srv__RequestAdmission_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__srv__RequestAdmission_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'ward'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/RequestAdmission in the package smart_city_interfaces.
typedef struct smart_city_interfaces__srv__RequestAdmission_Response
{
  bool accepted;
  rosidl_runtime_c__String ward;
} smart_city_interfaces__srv__RequestAdmission_Response;

// Struct for a sequence of smart_city_interfaces__srv__RequestAdmission_Response.
typedef struct smart_city_interfaces__srv__RequestAdmission_Response__Sequence
{
  smart_city_interfaces__srv__RequestAdmission_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__srv__RequestAdmission_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  smart_city_interfaces__srv__RequestAdmission_Event__request__MAX_SIZE = 1
};
// response
enum
{
  smart_city_interfaces__srv__RequestAdmission_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/RequestAdmission in the package smart_city_interfaces.
typedef struct smart_city_interfaces__srv__RequestAdmission_Event
{
  service_msgs__msg__ServiceEventInfo info;
  smart_city_interfaces__srv__RequestAdmission_Request__Sequence request;
  smart_city_interfaces__srv__RequestAdmission_Response__Sequence response;
} smart_city_interfaces__srv__RequestAdmission_Event;

// Struct for a sequence of smart_city_interfaces__srv__RequestAdmission_Event.
typedef struct smart_city_interfaces__srv__RequestAdmission_Event__Sequence
{
  smart_city_interfaces__srv__RequestAdmission_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} smart_city_interfaces__srv__RequestAdmission_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__SRV__DETAIL__REQUEST_ADMISSION__STRUCT_H_
