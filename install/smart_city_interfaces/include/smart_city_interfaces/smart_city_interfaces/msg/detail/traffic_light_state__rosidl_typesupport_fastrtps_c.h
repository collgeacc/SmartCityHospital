// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from smart_city_interfaces:msg/TrafficLightState.idl
// generated code does not contain a copyright notice
#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__TRAFFIC_LIGHT_STATE__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__TRAFFIC_LIGHT_STATE__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "smart_city_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "smart_city_interfaces/msg/detail/traffic_light_state__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_serialize_smart_city_interfaces__msg__TrafficLightState(
  const smart_city_interfaces__msg__TrafficLightState * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_deserialize_smart_city_interfaces__msg__TrafficLightState(
  eprosima::fastcdr::Cdr &,
  smart_city_interfaces__msg__TrafficLightState * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
size_t get_serialized_size_smart_city_interfaces__msg__TrafficLightState(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
size_t max_serialized_size_smart_city_interfaces__msg__TrafficLightState(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool cdr_serialize_key_smart_city_interfaces__msg__TrafficLightState(
  const smart_city_interfaces__msg__TrafficLightState * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
size_t get_serialized_size_key_smart_city_interfaces__msg__TrafficLightState(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
size_t max_serialized_size_key_smart_city_interfaces__msg__TrafficLightState(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
bool has_buffer_fields_smart_city_interfaces__msg__TrafficLightState();

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_smart_city_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, smart_city_interfaces, msg, TrafficLightState)();

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__TRAFFIC_LIGHT_STATE__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
