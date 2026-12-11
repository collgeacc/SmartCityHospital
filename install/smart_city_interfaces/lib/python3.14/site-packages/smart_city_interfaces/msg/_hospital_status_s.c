// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from smart_city_interfaces:msg/HospitalStatus.idl
// generated code does not contain a copyright notice
#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
#include <Python.h>
#include <stdbool.h>
#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-function"
#endif
#include "numpy/ndarrayobject.h"
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif
#include "rosidl_runtime_c/visibility_control.h"
#include "smart_city_interfaces/msg/detail/hospital_status__struct.h"
#include "smart_city_interfaces/msg/detail/hospital_status__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool builtin_interfaces__msg__time__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * builtin_interfaces__msg__time__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool smart_city_interfaces__msg__hospital_status__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
    if (class_attr == NULL) {
      return false;
    }
    PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
    if (name_attr == NULL) {
      Py_DECREF(class_attr);
      return false;
    }
    PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
    if (module_attr == NULL) {
      Py_DECREF(name_attr);
      Py_DECREF(class_attr);
      return false;
    }

    // PyUnicode_1BYTE_DATA is just a cast
    assert(strncmp("smart_city_interfaces.msg._hospital_status", (char *)PyUnicode_1BYTE_DATA(module_attr), 42) == 0);
    assert(strncmp("HospitalStatus", (char *)PyUnicode_1BYTE_DATA(name_attr), 14) == 0);

    Py_DECREF(module_attr);
    Py_DECREF(name_attr);
    Py_DECREF(class_attr);
  }
  smart_city_interfaces__msg__HospitalStatus * ros_message = _ros_message;
  {  // stamp
    PyObject * field = PyObject_GetAttrString(_pymsg, "stamp");
    if (!field) {
      return false;
    }
    if (!builtin_interfaces__msg__time__convert_from_py(field, &ros_message->stamp)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // beds_total
    PyObject * field = PyObject_GetAttrString(_pymsg, "beds_total");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->beds_total = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // beds_available
    PyObject * field = PyObject_GetAttrString(_pymsg, "beds_available");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->beds_available = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // icu_available
    PyObject * field = PyObject_GetAttrString(_pymsg, "icu_available");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->icu_available = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // ambulances_available
    PyObject * field = PyObject_GetAttrString(_pymsg, "ambulances_available");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->ambulances_available = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // capacity_state
    PyObject * field = PyObject_GetAttrString(_pymsg, "capacity_state");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->capacity_state, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }
  {  // diversion_active
    PyObject * field = PyObject_GetAttrString(_pymsg, "diversion_active");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->diversion_active = (Py_True == field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * smart_city_interfaces__msg__hospital_status__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of HospitalStatus */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("smart_city_interfaces.msg._hospital_status");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "HospitalStatus");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  smart_city_interfaces__msg__HospitalStatus * ros_message = (smart_city_interfaces__msg__HospitalStatus *)raw_ros_message;
  {  // stamp
    PyObject * field = NULL;
    field = builtin_interfaces__msg__time__convert_to_py(&ros_message->stamp);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "stamp", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // beds_total
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->beds_total);
    {
      int rc = PyObject_SetAttrString(_pymessage, "beds_total", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // beds_available
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->beds_available);
    {
      int rc = PyObject_SetAttrString(_pymessage, "beds_available", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icu_available
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->icu_available);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icu_available", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // ambulances_available
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->ambulances_available);
    {
      int rc = PyObject_SetAttrString(_pymessage, "ambulances_available", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // capacity_state
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->capacity_state.data,
      strlen(ros_message->capacity_state.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "capacity_state", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // diversion_active
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->diversion_active ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "diversion_active", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
