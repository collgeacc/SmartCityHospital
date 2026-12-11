// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from smart_city_interfaces:msg/TransportSchedule.idl
// generated code does not contain a copyright notice
#include "smart_city_interfaces/msg/detail/transport_schedule__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `strategy`
// Member `service_status`
#include "rosidl_runtime_c/string_functions.h"

bool
smart_city_interfaces__msg__TransportSchedule__init(smart_city_interfaces__msg__TransportSchedule * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    smart_city_interfaces__msg__TransportSchedule__fini(msg);
    return false;
  }
  // strategy
  if (!rosidl_runtime_c__String__init(&msg->strategy)) {
    smart_city_interfaces__msg__TransportSchedule__fini(msg);
    return false;
  }
  // average_delay_min
  // services_per_hour
  // extra_services
  // service_status
  if (!rosidl_runtime_c__String__init(&msg->service_status)) {
    smart_city_interfaces__msg__TransportSchedule__fini(msg);
    return false;
  }
  return true;
}

void
smart_city_interfaces__msg__TransportSchedule__fini(smart_city_interfaces__msg__TransportSchedule * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // strategy
  rosidl_runtime_c__String__fini(&msg->strategy);
  // average_delay_min
  // services_per_hour
  // extra_services
  // service_status
  rosidl_runtime_c__String__fini(&msg->service_status);
}

bool
smart_city_interfaces__msg__TransportSchedule__are_equal(const smart_city_interfaces__msg__TransportSchedule * lhs, const smart_city_interfaces__msg__TransportSchedule * rhs)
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
  // strategy
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->strategy), &(rhs->strategy)))
  {
    return false;
  }
  // average_delay_min
  if (lhs->average_delay_min != rhs->average_delay_min) {
    return false;
  }
  // services_per_hour
  if (lhs->services_per_hour != rhs->services_per_hour) {
    return false;
  }
  // extra_services
  if (lhs->extra_services != rhs->extra_services) {
    return false;
  }
  // service_status
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->service_status), &(rhs->service_status)))
  {
    return false;
  }
  return true;
}

bool
smart_city_interfaces__msg__TransportSchedule__copy(
  const smart_city_interfaces__msg__TransportSchedule * input,
  smart_city_interfaces__msg__TransportSchedule * output)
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
  // strategy
  if (!rosidl_runtime_c__String__copy(
      &(input->strategy), &(output->strategy)))
  {
    return false;
  }
  // average_delay_min
  output->average_delay_min = input->average_delay_min;
  // services_per_hour
  output->services_per_hour = input->services_per_hour;
  // extra_services
  output->extra_services = input->extra_services;
  // service_status
  if (!rosidl_runtime_c__String__copy(
      &(input->service_status), &(output->service_status)))
  {
    return false;
  }
  return true;
}

smart_city_interfaces__msg__TransportSchedule *
smart_city_interfaces__msg__TransportSchedule__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__TransportSchedule * msg = (smart_city_interfaces__msg__TransportSchedule *)allocator.allocate(sizeof(smart_city_interfaces__msg__TransportSchedule), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(smart_city_interfaces__msg__TransportSchedule));
  bool success = smart_city_interfaces__msg__TransportSchedule__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
smart_city_interfaces__msg__TransportSchedule__destroy(smart_city_interfaces__msg__TransportSchedule * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    smart_city_interfaces__msg__TransportSchedule__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
smart_city_interfaces__msg__TransportSchedule__Sequence__init(smart_city_interfaces__msg__TransportSchedule__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__TransportSchedule * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(smart_city_interfaces__msg__TransportSchedule)) {
      return false;
    }
    data = (smart_city_interfaces__msg__TransportSchedule *)allocator.zero_allocate(size, sizeof(smart_city_interfaces__msg__TransportSchedule), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = smart_city_interfaces__msg__TransportSchedule__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        smart_city_interfaces__msg__TransportSchedule__fini(&data[i - 1]);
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
smart_city_interfaces__msg__TransportSchedule__Sequence__fini(smart_city_interfaces__msg__TransportSchedule__Sequence * array)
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
      smart_city_interfaces__msg__TransportSchedule__fini(&array->data[i]);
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

smart_city_interfaces__msg__TransportSchedule__Sequence *
smart_city_interfaces__msg__TransportSchedule__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__TransportSchedule__Sequence * array = (smart_city_interfaces__msg__TransportSchedule__Sequence *)allocator.allocate(sizeof(smart_city_interfaces__msg__TransportSchedule__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = smart_city_interfaces__msg__TransportSchedule__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
smart_city_interfaces__msg__TransportSchedule__Sequence__destroy(smart_city_interfaces__msg__TransportSchedule__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    smart_city_interfaces__msg__TransportSchedule__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
smart_city_interfaces__msg__TransportSchedule__Sequence__are_equal(const smart_city_interfaces__msg__TransportSchedule__Sequence * lhs, const smart_city_interfaces__msg__TransportSchedule__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!smart_city_interfaces__msg__TransportSchedule__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
smart_city_interfaces__msg__TransportSchedule__Sequence__copy(
  const smart_city_interfaces__msg__TransportSchedule__Sequence * input,
  smart_city_interfaces__msg__TransportSchedule__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(smart_city_interfaces__msg__TransportSchedule)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(smart_city_interfaces__msg__TransportSchedule);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    smart_city_interfaces__msg__TransportSchedule * data =
      (smart_city_interfaces__msg__TransportSchedule *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!smart_city_interfaces__msg__TransportSchedule__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          smart_city_interfaces__msg__TransportSchedule__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!smart_city_interfaces__msg__TransportSchedule__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
