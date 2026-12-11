// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from smart_city_interfaces:msg/HospitalStatus.idl
// generated code does not contain a copyright notice
#include "smart_city_interfaces/msg/detail/hospital_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `capacity_state`
#include "rosidl_runtime_c/string_functions.h"

bool
smart_city_interfaces__msg__HospitalStatus__init(smart_city_interfaces__msg__HospitalStatus * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    smart_city_interfaces__msg__HospitalStatus__fini(msg);
    return false;
  }
  // beds_total
  // beds_available
  // icu_available
  // ambulances_available
  // capacity_state
  if (!rosidl_runtime_c__String__init(&msg->capacity_state)) {
    smart_city_interfaces__msg__HospitalStatus__fini(msg);
    return false;
  }
  // diversion_active
  return true;
}

void
smart_city_interfaces__msg__HospitalStatus__fini(smart_city_interfaces__msg__HospitalStatus * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // beds_total
  // beds_available
  // icu_available
  // ambulances_available
  // capacity_state
  rosidl_runtime_c__String__fini(&msg->capacity_state);
  // diversion_active
}

bool
smart_city_interfaces__msg__HospitalStatus__are_equal(const smart_city_interfaces__msg__HospitalStatus * lhs, const smart_city_interfaces__msg__HospitalStatus * rhs)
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
  // beds_total
  if (lhs->beds_total != rhs->beds_total) {
    return false;
  }
  // beds_available
  if (lhs->beds_available != rhs->beds_available) {
    return false;
  }
  // icu_available
  if (lhs->icu_available != rhs->icu_available) {
    return false;
  }
  // ambulances_available
  if (lhs->ambulances_available != rhs->ambulances_available) {
    return false;
  }
  // capacity_state
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->capacity_state), &(rhs->capacity_state)))
  {
    return false;
  }
  // diversion_active
  if (lhs->diversion_active != rhs->diversion_active) {
    return false;
  }
  return true;
}

bool
smart_city_interfaces__msg__HospitalStatus__copy(
  const smart_city_interfaces__msg__HospitalStatus * input,
  smart_city_interfaces__msg__HospitalStatus * output)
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
  // beds_total
  output->beds_total = input->beds_total;
  // beds_available
  output->beds_available = input->beds_available;
  // icu_available
  output->icu_available = input->icu_available;
  // ambulances_available
  output->ambulances_available = input->ambulances_available;
  // capacity_state
  if (!rosidl_runtime_c__String__copy(
      &(input->capacity_state), &(output->capacity_state)))
  {
    return false;
  }
  // diversion_active
  output->diversion_active = input->diversion_active;
  return true;
}

smart_city_interfaces__msg__HospitalStatus *
smart_city_interfaces__msg__HospitalStatus__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__HospitalStatus * msg = (smart_city_interfaces__msg__HospitalStatus *)allocator.allocate(sizeof(smart_city_interfaces__msg__HospitalStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(smart_city_interfaces__msg__HospitalStatus));
  bool success = smart_city_interfaces__msg__HospitalStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
smart_city_interfaces__msg__HospitalStatus__destroy(smart_city_interfaces__msg__HospitalStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    smart_city_interfaces__msg__HospitalStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
smart_city_interfaces__msg__HospitalStatus__Sequence__init(smart_city_interfaces__msg__HospitalStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__HospitalStatus * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(smart_city_interfaces__msg__HospitalStatus)) {
      return false;
    }
    data = (smart_city_interfaces__msg__HospitalStatus *)allocator.zero_allocate(size, sizeof(smart_city_interfaces__msg__HospitalStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = smart_city_interfaces__msg__HospitalStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        smart_city_interfaces__msg__HospitalStatus__fini(&data[i - 1]);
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
smart_city_interfaces__msg__HospitalStatus__Sequence__fini(smart_city_interfaces__msg__HospitalStatus__Sequence * array)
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
      smart_city_interfaces__msg__HospitalStatus__fini(&array->data[i]);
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

smart_city_interfaces__msg__HospitalStatus__Sequence *
smart_city_interfaces__msg__HospitalStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  smart_city_interfaces__msg__HospitalStatus__Sequence * array = (smart_city_interfaces__msg__HospitalStatus__Sequence *)allocator.allocate(sizeof(smart_city_interfaces__msg__HospitalStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = smart_city_interfaces__msg__HospitalStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
smart_city_interfaces__msg__HospitalStatus__Sequence__destroy(smart_city_interfaces__msg__HospitalStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    smart_city_interfaces__msg__HospitalStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
smart_city_interfaces__msg__HospitalStatus__Sequence__are_equal(const smart_city_interfaces__msg__HospitalStatus__Sequence * lhs, const smart_city_interfaces__msg__HospitalStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!smart_city_interfaces__msg__HospitalStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
smart_city_interfaces__msg__HospitalStatus__Sequence__copy(
  const smart_city_interfaces__msg__HospitalStatus__Sequence * input,
  smart_city_interfaces__msg__HospitalStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(smart_city_interfaces__msg__HospitalStatus)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(smart_city_interfaces__msg__HospitalStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    smart_city_interfaces__msg__HospitalStatus * data =
      (smart_city_interfaces__msg__HospitalStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!smart_city_interfaces__msg__HospitalStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          smart_city_interfaces__msg__HospitalStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!smart_city_interfaces__msg__HospitalStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
