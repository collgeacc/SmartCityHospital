// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from smart_city_interfaces:msg/LightingStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/lighting_status.h"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__LIGHTING_STATUS__FUNCTIONS_H_
#define SMART_CITY_INTERFACES__MSG__DETAIL__LIGHTING_STATUS__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_runtime_c/type_description/type_description__struct.h"
#include "rosidl_runtime_c/type_description/type_source__struct.h"
#include "rosidl_runtime_c/type_hash.h"
#include "rosidl_runtime_c/visibility_control.h"
#include "smart_city_interfaces/msg/rosidl_generator_c__visibility_control.h"

#include "smart_city_interfaces/msg/detail/lighting_status__struct.h"

/// Initialize msg/LightingStatus message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * smart_city_interfaces__msg__LightingStatus
 * )) before or use
 * smart_city_interfaces__msg__LightingStatus__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
bool
smart_city_interfaces__msg__LightingStatus__init(smart_city_interfaces__msg__LightingStatus * msg);

/// Finalize msg/LightingStatus message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
void
smart_city_interfaces__msg__LightingStatus__fini(smart_city_interfaces__msg__LightingStatus * msg);

/// Create msg/LightingStatus message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * smart_city_interfaces__msg__LightingStatus__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
smart_city_interfaces__msg__LightingStatus *
smart_city_interfaces__msg__LightingStatus__create(void);

/// Destroy msg/LightingStatus message.
/**
 * It calls
 * smart_city_interfaces__msg__LightingStatus__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
void
smart_city_interfaces__msg__LightingStatus__destroy(smart_city_interfaces__msg__LightingStatus * msg);

/// Check for msg/LightingStatus message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
bool
smart_city_interfaces__msg__LightingStatus__are_equal(const smart_city_interfaces__msg__LightingStatus * lhs, const smart_city_interfaces__msg__LightingStatus * rhs);

/// Copy a msg/LightingStatus message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
bool
smart_city_interfaces__msg__LightingStatus__copy(
  const smart_city_interfaces__msg__LightingStatus * input,
  smart_city_interfaces__msg__LightingStatus * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
const rosidl_type_hash_t *
smart_city_interfaces__msg__LightingStatus__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
smart_city_interfaces__msg__LightingStatus__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
const rosidl_runtime_c__type_description__TypeSource *
smart_city_interfaces__msg__LightingStatus__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
smart_city_interfaces__msg__LightingStatus__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of msg/LightingStatus messages.
/**
 * It allocates the memory for the number of elements and calls
 * smart_city_interfaces__msg__LightingStatus__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
bool
smart_city_interfaces__msg__LightingStatus__Sequence__init(smart_city_interfaces__msg__LightingStatus__Sequence * array, size_t size);

/// Finalize array of msg/LightingStatus messages.
/**
 * It calls
 * smart_city_interfaces__msg__LightingStatus__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
void
smart_city_interfaces__msg__LightingStatus__Sequence__fini(smart_city_interfaces__msg__LightingStatus__Sequence * array);

/// Create array of msg/LightingStatus messages.
/**
 * It allocates the memory for the array and calls
 * smart_city_interfaces__msg__LightingStatus__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
smart_city_interfaces__msg__LightingStatus__Sequence *
smart_city_interfaces__msg__LightingStatus__Sequence__create(size_t size);

/// Destroy array of msg/LightingStatus messages.
/**
 * It calls
 * smart_city_interfaces__msg__LightingStatus__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
void
smart_city_interfaces__msg__LightingStatus__Sequence__destroy(smart_city_interfaces__msg__LightingStatus__Sequence * array);

/// Check for msg/LightingStatus message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
bool
smart_city_interfaces__msg__LightingStatus__Sequence__are_equal(const smart_city_interfaces__msg__LightingStatus__Sequence * lhs, const smart_city_interfaces__msg__LightingStatus__Sequence * rhs);

/// Copy an array of msg/LightingStatus messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_smart_city_interfaces
bool
smart_city_interfaces__msg__LightingStatus__Sequence__copy(
  const smart_city_interfaces__msg__LightingStatus__Sequence * input,
  smart_city_interfaces__msg__LightingStatus__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__LIGHTING_STATUS__FUNCTIONS_H_
