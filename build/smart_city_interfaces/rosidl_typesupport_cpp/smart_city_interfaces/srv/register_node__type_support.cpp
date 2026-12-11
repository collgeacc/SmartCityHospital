// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from smart_city_interfaces:srv/RegisterNode.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "smart_city_interfaces/srv/detail/register_node__functions.h"
#include "smart_city_interfaces/srv/detail/register_node__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace smart_city_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _RegisterNode_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RegisterNode_Request_type_support_ids_t;

static const _RegisterNode_Request_type_support_ids_t _RegisterNode_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RegisterNode_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RegisterNode_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RegisterNode_Request_type_support_symbol_names_t _RegisterNode_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, smart_city_interfaces, srv, RegisterNode_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, smart_city_interfaces, srv, RegisterNode_Request)),
  }
};

typedef struct _RegisterNode_Request_type_support_data_t
{
  void * data[2];
} _RegisterNode_Request_type_support_data_t;

static _RegisterNode_Request_type_support_data_t _RegisterNode_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RegisterNode_Request_message_typesupport_map = {
  2,
  "smart_city_interfaces",
  &_RegisterNode_Request_message_typesupport_ids.typesupport_identifier[0],
  &_RegisterNode_Request_message_typesupport_symbol_names.symbol_name[0],
  &_RegisterNode_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RegisterNode_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RegisterNode_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &smart_city_interfaces__srv__RegisterNode_Request__get_type_hash,
  &smart_city_interfaces__srv__RegisterNode_Request__get_type_description,
  &smart_city_interfaces__srv__RegisterNode_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace smart_city_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<smart_city_interfaces::srv::RegisterNode_Request>()
{
  return &::smart_city_interfaces::srv::rosidl_typesupport_cpp::RegisterNode_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, smart_city_interfaces, srv, RegisterNode_Request)() {
  return get_message_type_support_handle<smart_city_interfaces::srv::RegisterNode_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "smart_city_interfaces/srv/detail/register_node__functions.h"
// already included above
// #include "smart_city_interfaces/srv/detail/register_node__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace smart_city_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _RegisterNode_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RegisterNode_Response_type_support_ids_t;

static const _RegisterNode_Response_type_support_ids_t _RegisterNode_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RegisterNode_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RegisterNode_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RegisterNode_Response_type_support_symbol_names_t _RegisterNode_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, smart_city_interfaces, srv, RegisterNode_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, smart_city_interfaces, srv, RegisterNode_Response)),
  }
};

typedef struct _RegisterNode_Response_type_support_data_t
{
  void * data[2];
} _RegisterNode_Response_type_support_data_t;

static _RegisterNode_Response_type_support_data_t _RegisterNode_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RegisterNode_Response_message_typesupport_map = {
  2,
  "smart_city_interfaces",
  &_RegisterNode_Response_message_typesupport_ids.typesupport_identifier[0],
  &_RegisterNode_Response_message_typesupport_symbol_names.symbol_name[0],
  &_RegisterNode_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RegisterNode_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RegisterNode_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &smart_city_interfaces__srv__RegisterNode_Response__get_type_hash,
  &smart_city_interfaces__srv__RegisterNode_Response__get_type_description,
  &smart_city_interfaces__srv__RegisterNode_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace smart_city_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<smart_city_interfaces::srv::RegisterNode_Response>()
{
  return &::smart_city_interfaces::srv::rosidl_typesupport_cpp::RegisterNode_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, smart_city_interfaces, srv, RegisterNode_Response)() {
  return get_message_type_support_handle<smart_city_interfaces::srv::RegisterNode_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "smart_city_interfaces/srv/detail/register_node__functions.h"
// already included above
// #include "smart_city_interfaces/srv/detail/register_node__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace smart_city_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _RegisterNode_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RegisterNode_Event_type_support_ids_t;

static const _RegisterNode_Event_type_support_ids_t _RegisterNode_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RegisterNode_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RegisterNode_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RegisterNode_Event_type_support_symbol_names_t _RegisterNode_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, smart_city_interfaces, srv, RegisterNode_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, smart_city_interfaces, srv, RegisterNode_Event)),
  }
};

typedef struct _RegisterNode_Event_type_support_data_t
{
  void * data[2];
} _RegisterNode_Event_type_support_data_t;

static _RegisterNode_Event_type_support_data_t _RegisterNode_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RegisterNode_Event_message_typesupport_map = {
  2,
  "smart_city_interfaces",
  &_RegisterNode_Event_message_typesupport_ids.typesupport_identifier[0],
  &_RegisterNode_Event_message_typesupport_symbol_names.symbol_name[0],
  &_RegisterNode_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RegisterNode_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RegisterNode_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &smart_city_interfaces__srv__RegisterNode_Event__get_type_hash,
  &smart_city_interfaces__srv__RegisterNode_Event__get_type_description,
  &smart_city_interfaces__srv__RegisterNode_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace smart_city_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<smart_city_interfaces::srv::RegisterNode_Event>()
{
  return &::smart_city_interfaces::srv::rosidl_typesupport_cpp::RegisterNode_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, smart_city_interfaces, srv, RegisterNode_Event)() {
  return get_message_type_support_handle<smart_city_interfaces::srv::RegisterNode_Event>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "smart_city_interfaces/srv/detail/register_node__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace smart_city_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _RegisterNode_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RegisterNode_type_support_ids_t;

static const _RegisterNode_type_support_ids_t _RegisterNode_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RegisterNode_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RegisterNode_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RegisterNode_type_support_symbol_names_t _RegisterNode_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, smart_city_interfaces, srv, RegisterNode)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, smart_city_interfaces, srv, RegisterNode)),
  }
};

typedef struct _RegisterNode_type_support_data_t
{
  void * data[2];
} _RegisterNode_type_support_data_t;

static _RegisterNode_type_support_data_t _RegisterNode_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RegisterNode_service_typesupport_map = {
  2,
  "smart_city_interfaces",
  &_RegisterNode_service_typesupport_ids.typesupport_identifier[0],
  &_RegisterNode_service_typesupport_symbol_names.symbol_name[0],
  &_RegisterNode_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t RegisterNode_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RegisterNode_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<smart_city_interfaces::srv::RegisterNode_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<smart_city_interfaces::srv::RegisterNode_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<smart_city_interfaces::srv::RegisterNode_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<smart_city_interfaces::srv::RegisterNode>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<smart_city_interfaces::srv::RegisterNode>,
  &smart_city_interfaces__srv__RegisterNode__get_type_hash,
  &smart_city_interfaces__srv__RegisterNode__get_type_description,
  &smart_city_interfaces__srv__RegisterNode__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace smart_city_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<smart_city_interfaces::srv::RegisterNode>()
{
  return &::smart_city_interfaces::srv::rosidl_typesupport_cpp::RegisterNode_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, smart_city_interfaces, srv, RegisterNode)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<smart_city_interfaces::srv::RegisterNode>();
}

#ifdef __cplusplus
}
#endif
