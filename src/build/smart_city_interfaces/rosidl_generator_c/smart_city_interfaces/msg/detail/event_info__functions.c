// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from smart_city_interfaces:msg/EventInfo.idl
// generated code does not contain a copyright notice
#include "smart_city_interfaces/msg/detail/event_info__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `event_name`
// Member `venue`
// Member `event_type`
// Member `status`
#include "rosidl_runtime_c/string_functions.h"

bool
smart_city_interfaces__msg__EventInfo__init(smart_city_interfaces__msg__EventInfo * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    smart_city_interfaces__msg__EventInfo__fini(msg);
    return false;
  }
  // event_name
  if (!rosidl_runtime_c__String__init(&msg->event_name)) {
    smart_city_interfaces__msg__EventInfo__fini(msg);
    return false;
  }
  // venue
  if (!rosidl_runtime_c__String__init(&msg->venue)) {
    smart_city_interfaces__msg__EventInfo__fini(msg);
    return false;
  }
  // attendance
  // event_type
  if (!rosidl_runtime_c__String__init(&msg->event_type)) {
    smart_city_interfaces__msg__EventInfo__fini(msg);
    return false;
  }
  {
    bool success = rosidl_runtime_c__String__assign(&msg->event_type, "OTHER");
    if (!success) {
      goto abort_init_0;
    }
  }
  // status
  if (!rosidl_runtime_c__String__init(&msg->status)) {
    smart_city_interfaces__msg__EventInfo__fini(msg);
    return false;
  }
  {
    bool success = rosidl_runtime_c__String__assign(&msg->status, "ACTIVE");
    if (!success) {
      goto abort_init_1;
    }
  }
  // outdoor
  msg->outdoor = false;
  return true;
abort_init_1:
  rosidl_runtime_c__String__fini(&msg->event_type);
abort_init_0:
  return false;
}

void
smart_city_interfaces__msg__EventInfo__fini(smart_city_interfaces__msg__EventInfo * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // event_name
  rosidl_runtime_c__String__fini(&msg->event_name);
  // venue
  rosidl_runtime_c__String__fini(&msg->venue);
  // attendance
  // event_type
  rosidl_runtime_c__String__fini(&msg->event_type);
  // status
  rosidl_runtime_c__String__fini(&msg->status);
  // outdoor
}

bool
smart_city_interfaces__msg__EventInfo__are_equal(const smart_city_interfaces__msg__EventInfo * lhs, const smart_city_interfaces__msg__EventInfo * rhs)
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
  // event_name
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->event_name), &(rhs->event_name)))
  {
    return false;
  }
  // venue
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->venue), &(rhs->venue)))
  {
    return false;
  }
  // attendance
  if (lhs->attendance != rhs->attendance) {
    return false;
  }
  // event_type
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->event_type), &(rhs->event_type)))
  {
    return false;
  }
  // status
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->status), &(rhs->status)))
  {
    return false;
  }
  // outdoor
  if (lhs->outdoor != rhs->outdoor) {
    return false;
  }
  return true;
}

bool
smart_city_interfaces__msg__EventInfo__copy(
  const smart_city_interfaces__msg__EventInfo * input,
  smart_city_interfaces__msg__EventInfo * output)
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
  // event_name
  if (!rosidl_runtime_c__String__copy(
      &(input->event_name), &(output->event_name)))
  {
    return false;
  }
  // venue
  if (!rosidl_runtime_c__String__copy(
      &(input->venue), &(output->venue)))
  {
    return false;
  }
  // attendance
  output->attendance = input->attendance;
  // event_type
  if (!rosidl_runtime_c__String__copy(
      &(input->event_type), &(output->event_type)))
  {
    return false;
  }
  // status
  if (!rosidl_runtime_c__String__copy(
      &(input->status), &(output->status)))
  {
    return false;
  }
  // outdoor
  output->outdoor = input->outdoor;
  return true;
}

smart_city_interfaces__msg__EventInfo *
smart_city_interfaces__msg__EventInfo__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__EventInfo * msg = (smart_city_interfaces__msg__EventInfo *)allocator.allocate(sizeof(smart_city_interfaces__msg__EventInfo), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(smart_city_interfaces__msg__EventInfo));
  bool success = smart_city_interfaces__msg__EventInfo__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
smart_city_interfaces__msg__EventInfo__destroy(smart_city_interfaces__msg__EventInfo * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    smart_city_interfaces__msg__EventInfo__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
smart_city_interfaces__msg__EventInfo__Sequence__init(smart_city_interfaces__msg__EventInfo__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__EventInfo * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(smart_city_interfaces__msg__EventInfo)) {
      return false;
    }
    data = (smart_city_interfaces__msg__EventInfo *)allocator.zero_allocate(size, sizeof(smart_city_interfaces__msg__EventInfo), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = smart_city_interfaces__msg__EventInfo__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        smart_city_interfaces__msg__EventInfo__fini(&data[i - 1]);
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
smart_city_interfaces__msg__EventInfo__Sequence__fini(smart_city_interfaces__msg__EventInfo__Sequence * array)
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
      smart_city_interfaces__msg__EventInfo__fini(&array->data[i]);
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

smart_city_interfaces__msg__EventInfo__Sequence *
smart_city_interfaces__msg__EventInfo__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__EventInfo__Sequence * array = (smart_city_interfaces__msg__EventInfo__Sequence *)allocator.allocate(sizeof(smart_city_interfaces__msg__EventInfo__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = smart_city_interfaces__msg__EventInfo__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
smart_city_interfaces__msg__EventInfo__Sequence__destroy(smart_city_interfaces__msg__EventInfo__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    smart_city_interfaces__msg__EventInfo__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
smart_city_interfaces__msg__EventInfo__Sequence__are_equal(const smart_city_interfaces__msg__EventInfo__Sequence * lhs, const smart_city_interfaces__msg__EventInfo__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!smart_city_interfaces__msg__EventInfo__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
smart_city_interfaces__msg__EventInfo__Sequence__copy(
  const smart_city_interfaces__msg__EventInfo__Sequence * input,
  smart_city_interfaces__msg__EventInfo__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(smart_city_interfaces__msg__EventInfo)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(smart_city_interfaces__msg__EventInfo);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    smart_city_interfaces__msg__EventInfo * data =
      (smart_city_interfaces__msg__EventInfo *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!smart_city_interfaces__msg__EventInfo__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          smart_city_interfaces__msg__EventInfo__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!smart_city_interfaces__msg__EventInfo__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
