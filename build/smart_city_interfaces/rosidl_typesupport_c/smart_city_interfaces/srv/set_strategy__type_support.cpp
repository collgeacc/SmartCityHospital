// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from smart_city_interfaces:srv/SetStrategy.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "smart_city_interfaces/srv/detail/set_strategy__struct.h"
#include "smart_city_interfaces/srv/detail/set_strategy__type_support.h"
#include "smart_city_interfaces/srv/detail/set_strategy__functions.h"
#include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/message_type_support_dispatch.h"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_c/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace smart_city_interfaces
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _SetStrategy_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SetStrategy_Request_type_support_ids_t;

static const _SetStrategy_Request_type_support_ids_t _SetStrategy_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _SetStrategy_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SetStrategy_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SetStrategy_Request_type_support_symbol_names_t _SetStrategy_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, smart_city_interfaces, srv, SetStrategy_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, smart_city_interfaces, srv, SetStrategy_Request)),
  }
};

typedef struct _SetStrategy_Request_type_support_data_t
{
  void * data[2];
} _SetStrategy_Request_type_support_data_t;

static _SetStrategy_Request_type_support_data_t _SetStrategy_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SetStrategy_Request_message_typesupport_map = {
  2,
  "smart_city_interfaces",
  &_SetStrategy_Request_message_typesupport_ids.typesupport_identifier[0],
  &_SetStrategy_Request_message_typesupport_symbol_names.symbol_name[0],
  &_SetStrategy_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SetStrategy_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SetStrategy_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &smart_city_interfaces__srv__SetStrategy_Request__get_type_hash,
  &smart_city_interfaces__srv__SetStrategy_Request__get_type_description,
  &smart_city_interfaces__srv__SetStrategy_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace smart_city_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, smart_city_interfaces, srv, SetStrategy_Request)() {
  return &::smart_city_interfaces::srv::rosidl_typesupport_c::SetStrategy_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "smart_city_interfaces/srv/detail/set_strategy__struct.h"
// already included above
// #include "smart_city_interfaces/srv/detail/set_strategy__type_support.h"
// already included above
// #include "smart_city_interfaces/srv/detail/set_strategy__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace smart_city_interfaces
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _SetStrategy_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SetStrategy_Response_type_support_ids_t;

static const _SetStrategy_Response_type_support_ids_t _SetStrategy_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _SetStrategy_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SetStrategy_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SetStrategy_Response_type_support_symbol_names_t _SetStrategy_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, smart_city_interfaces, srv, SetStrategy_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, smart_city_interfaces, srv, SetStrategy_Response)),
  }
};

typedef struct _SetStrategy_Response_type_support_data_t
{
  void * data[2];
} _SetStrategy_Response_type_support_data_t;

static _SetStrategy_Response_type_support_data_t _SetStrategy_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SetStrategy_Response_message_typesupport_map = {
  2,
  "smart_city_interfaces",
  &_SetStrategy_Response_message_typesupport_ids.typesupport_identifier[0],
  &_SetStrategy_Response_message_typesupport_symbol_names.symbol_name[0],
  &_SetStrategy_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SetStrategy_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SetStrategy_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &smart_city_interfaces__srv__SetStrategy_Response__get_type_hash,
  &smart_city_interfaces__srv__SetStrategy_Response__get_type_description,
  &smart_city_interfaces__srv__SetStrategy_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace smart_city_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, smart_city_interfaces, srv, SetStrategy_Response)() {
  return &::smart_city_interfaces::srv::rosidl_typesupport_c::SetStrategy_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "smart_city_interfaces/srv/detail/set_strategy__struct.h"
// already included above
// #include "smart_city_interfaces/srv/detail/set_strategy__type_support.h"
// already included above
// #include "smart_city_interfaces/srv/detail/set_strategy__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace smart_city_interfaces
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _SetStrategy_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SetStrategy_Event_type_support_ids_t;

static const _SetStrategy_Event_type_support_ids_t _SetStrategy_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _SetStrategy_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SetStrategy_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SetStrategy_Event_type_support_symbol_names_t _SetStrategy_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, smart_city_interfaces, srv, SetStrategy_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, smart_city_interfaces, srv, SetStrategy_Event)),
  }
};

typedef struct _SetStrategy_Event_type_support_data_t
{
  void * data[2];
} _SetStrategy_Event_type_support_data_t;

static _SetStrategy_Event_type_support_data_t _SetStrategy_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SetStrategy_Event_message_typesupport_map = {
  2,
  "smart_city_interfaces",
  &_SetStrategy_Event_message_typesupport_ids.typesupport_identifier[0],
  &_SetStrategy_Event_message_typesupport_symbol_names.symbol_name[0],
  &_SetStrategy_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SetStrategy_Event_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SetStrategy_Event_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &smart_city_interfaces__srv__SetStrategy_Event__get_type_hash,
  &smart_city_interfaces__srv__SetStrategy_Event__get_type_description,
  &smart_city_interfaces__srv__SetStrategy_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace smart_city_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, smart_city_interfaces, srv, SetStrategy_Event)() {
  return &::smart_city_interfaces::srv::rosidl_typesupport_c::SetStrategy_Event_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "smart_city_interfaces/srv/detail/set_strategy__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
#include "service_msgs/msg/service_event_info.h"
#include "builtin_interfaces/msg/time.h"

namespace smart_city_interfaces
{

namespace srv
{

namespace rosidl_typesupport_c
{
typedef struct _SetStrategy_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SetStrategy_type_support_ids_t;

static const _SetStrategy_type_support_ids_t _SetStrategy_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _SetStrategy_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SetStrategy_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SetStrategy_type_support_symbol_names_t _SetStrategy_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, smart_city_interfaces, srv, SetStrategy)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, smart_city_interfaces, srv, SetStrategy)),
  }
};

typedef struct _SetStrategy_type_support_data_t
{
  void * data[2];
} _SetStrategy_type_support_data_t;

static _SetStrategy_type_support_data_t _SetStrategy_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SetStrategy_service_typesupport_map = {
  2,
  "smart_city_interfaces",
  &_SetStrategy_service_typesupport_ids.typesupport_identifier[0],
  &_SetStrategy_service_typesupport_symbol_names.symbol_name[0],
  &_SetStrategy_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t SetStrategy_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SetStrategy_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
  &SetStrategy_Request_message_type_support_handle,
  &SetStrategy_Response_message_type_support_handle,
  &SetStrategy_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    smart_city_interfaces,
    srv,
    SetStrategy
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    smart_city_interfaces,
    srv,
    SetStrategy
  ),
  &smart_city_interfaces__srv__SetStrategy__get_type_hash,
  &smart_city_interfaces__srv__SetStrategy__get_type_description,
  &smart_city_interfaces__srv__SetStrategy__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace smart_city_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, smart_city_interfaces, srv, SetStrategy)() {
  return &::smart_city_interfaces::srv::rosidl_typesupport_c::SetStrategy_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif
