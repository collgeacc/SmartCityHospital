// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from smart_city_interfaces:msg/EmergencyAlert.idl
// generated code does not contain a copyright notice
#include "smart_city_interfaces/msg/detail/emergency_alert__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `alert_id`
// Member `incident_type`
// Member `location`
// Member `units_dispatched`
// Member `status`
#include "rosidl_runtime_c/string_functions.h"

bool
smart_city_interfaces__msg__EmergencyAlert__init(smart_city_interfaces__msg__EmergencyAlert * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    smart_city_interfaces__msg__EmergencyAlert__fini(msg);
    return false;
  }
  // alert_id
  if (!rosidl_runtime_c__String__init(&msg->alert_id)) {
    smart_city_interfaces__msg__EmergencyAlert__fini(msg);
    return false;
  }
  // incident_type
  if (!rosidl_runtime_c__String__init(&msg->incident_type)) {
    smart_city_interfaces__msg__EmergencyAlert__fini(msg);
    return false;
  }
  // location
  if (!rosidl_runtime_c__String__init(&msg->location)) {
    smart_city_interfaces__msg__EmergencyAlert__fini(msg);
    return false;
  }
  // priority
  // units_dispatched
  if (!rosidl_runtime_c__String__Sequence__init(&msg->units_dispatched, 0)) {
    smart_city_interfaces__msg__EmergencyAlert__fini(msg);
    return false;
  }
  // status
  if (!rosidl_runtime_c__String__init(&msg->status)) {
    smart_city_interfaces__msg__EmergencyAlert__fini(msg);
    return false;
  }
  return true;
}

void
smart_city_interfaces__msg__EmergencyAlert__fini(smart_city_interfaces__msg__EmergencyAlert * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // alert_id
  rosidl_runtime_c__String__fini(&msg->alert_id);
  // incident_type
  rosidl_runtime_c__String__fini(&msg->incident_type);
  // location
  rosidl_runtime_c__String__fini(&msg->location);
  // priority
  // units_dispatched
  rosidl_runtime_c__String__Sequence__fini(&msg->units_dispatched);
  // status
  rosidl_runtime_c__String__fini(&msg->status);
}

bool
smart_city_interfaces__msg__EmergencyAlert__are_equal(const smart_city_interfaces__msg__EmergencyAlert * lhs, const smart_city_interfaces__msg__EmergencyAlert * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->stamp), &(rhs->stamp)))
  {
    return false;
  }
  // alert_id
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->alert_id), &(rhs->alert_id)))
  {
    return false;
  }
  // incident_type
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->incident_type), &(rhs->incident_type)))
  {
    return false;
  }
  // location
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->location), &(rhs->location)))
  {
    return false;
  }
  // priority
  if (lhs->priority != rhs->priority) {
    return false;
  }
  // units_dispatched
  if (!rosidl_runtime_c__String__Sequence__are_equal(
      &(lhs->units_dispatched), &(rhs->units_dispatched)))
  {
    return false;
  }
  // status
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->status), &(rhs->status)))
  {
    return false;
  }
  return true;
}

bool
smart_city_interfaces__msg__EmergencyAlert__copy(
  const smart_city_interfaces__msg__EmergencyAlert * input,
  smart_city_interfaces__msg__EmergencyAlert * output)
{
  if (!input || !output) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->stamp), &(output->stamp)))
  {
    return false;
  }
  // alert_id
  if (!rosidl_runtime_c__String__copy(
      &(input->alert_id), &(output->alert_id)))
  {
    return false;
  }
  // incident_type
  if (!rosidl_runtime_c__String__copy(
      &(input->incident_type), &(output->incident_type)))
  {
    return false;
  }
  // location
  if (!rosidl_runtime_c__String__copy(
      &(input->location), &(output->location)))
  {
    return false;
  }
  // priority
  output->priority = input->priority;
  // units_dispatched
  if (!rosidl_runtime_c__String__Sequence__copy(
      &(input->units_dispatched), &(output->units_dispatched)))
  {
    return false;
  }
  // status
  if (!rosidl_runtime_c__String__copy(
      &(input->status), &(output->status)))
  {
    return false;
  }
  return true;
}

smart_city_interfaces__msg__EmergencyAlert *
smart_city_interfaces__msg__EmergencyAlert__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__EmergencyAlert * msg = (smart_city_interfaces__msg__EmergencyAlert *)allocator.allocate(sizeof(smart_city_interfaces__msg__EmergencyAlert), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(smart_city_interfaces__msg__EmergencyAlert));
  bool success = smart_city_interfaces__msg__EmergencyAlert__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
smart_city_interfaces__msg__EmergencyAlert__destroy(smart_city_interfaces__msg__EmergencyAlert * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    smart_city_interfaces__msg__EmergencyAlert__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
smart_city_interfaces__msg__EmergencyAlert__Sequence__init(smart_city_interfaces__msg__EmergencyAlert__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__EmergencyAlert * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(smart_city_interfaces__msg__EmergencyAlert)) {
      return false;
    }
    data = (smart_city_interfaces__msg__EmergencyAlert *)allocator.zero_allocate(size, sizeof(smart_city_interfaces__msg__EmergencyAlert), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = smart_city_interfaces__msg__EmergencyAlert__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        smart_city_interfaces__msg__EmergencyAlert__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
smart_city_interfaces__msg__EmergencyAlert__Sequence__fini(smart_city_interfaces__msg__EmergencyAlert__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      smart_city_interfaces__msg__EmergencyAlert__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

smart_city_interfaces__msg__EmergencyAlert__Sequence *
smart_city_interfaces__msg__EmergencyAlert__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__EmergencyAlert__Sequence * array = (smart_city_interfaces__msg__EmergencyAlert__Sequence *)allocator.allocate(sizeof(smart_city_interfaces__msg__EmergencyAlert__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = smart_city_interfaces__msg__EmergencyAlert__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
smart_city_interfaces__msg__EmergencyAlert__Sequence__destroy(smart_city_interfaces__msg__EmergencyAlert__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    smart_city_interfaces__msg__EmergencyAlert__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
smart_city_interfaces__msg__EmergencyAlert__Sequence__are_equal(const smart_city_interfaces__msg__EmergencyAlert__Sequence * lhs, const smart_city_interfaces__msg__EmergencyAlert__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!smart_city_interfaces__msg__EmergencyAlert__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
smart_city_interfaces__msg__EmergencyAlert__Sequence__copy(
  const smart_city_interfaces__msg__EmergencyAlert__Sequence * input,
  smart_city_interfaces__msg__EmergencyAlert__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(smart_city_interfaces__msg__EmergencyAlert)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(smart_city_interfaces__msg__EmergencyAlert);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    smart_city_interfaces__msg__EmergencyAlert * data =
      (smart_city_interfaces__msg__EmergencyAlert *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!smart_city_interfaces__msg__EmergencyAlert__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          smart_city_interfaces__msg__EmergencyAlert__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!smart_city_interfaces__msg__EmergencyAlert__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
