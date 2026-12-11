// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from smart_city_interfaces:msg/WaterUsage.idl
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
#include "smart_city_interfaces/msg/detail/water_usage__struct.h"
#include "smart_city_interfaces/msg/detail/water_usage__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool builtin_interfaces__msg__time__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * builtin_interfaces__msg__time__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool smart_city_interfaces__msg__water_usage__convert_from_py(PyObject * _pymsg, void * _ros_message)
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
    assert(strncmp("smart_city_interfaces.msg._water_usage", (char *)PyUnicode_1BYTE_DATA(module_attr), 38) == 0);
    assert(strncmp("WaterUsage", (char *)PyUnicode_1BYTE_DATA(name_attr), 10) == 0);

    Py_DECREF(module_attr);
    Py_DECREF(name_attr);
    Py_DECREF(class_attr);
  }
  smart_city_interfaces__msg__WaterUsage * ros_message = _ros_message;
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
  {  // demand_lps
    PyObject * field = PyObject_GetAttrString(_pymsg, "demand_lps");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->demand_lps = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // pressure_bar
    PyObject * field = PyObject_GetAttrString(_pymsg, "pressure_bar");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->pressure_bar = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // reservoir_level_pct
    PyObject * field = PyObject_GetAttrString(_pymsg, "reservoir_level_pct");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->reservoir_level_pct = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // drainage_load_pct
    PyObject * field = PyObject_GetAttrString(_pymsg, "drainage_load_pct");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->drainage_load_pct = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // mode
    PyObject * field = PyObject_GetAttrString(_pymsg, "mode");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->mode, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * smart_city_interfaces__msg__water_usage__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of WaterUsage */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("smart_city_interfaces.msg._water_usage");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "WaterUsage");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  smart_city_interfaces__msg__WaterUsage * ros_message = (smart_city_interfaces__msg__WaterUsage *)raw_ros_message;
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
  {  // demand_lps
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->demand_lps);
    {
      int rc = PyObject_SetAttrString(_pymessage, "demand_lps", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // pressure_bar
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->pressure_bar);
    {
      int rc = PyObject_SetAttrString(_pymessage, "pressure_bar", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // reservoir_level_pct
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->reservoir_level_pct);
    {
      int rc = PyObject_SetAttrString(_pymessage, "reservoir_level_pct", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // drainage_load_pct
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->drainage_load_pct);
    {
      int rc = PyObject_SetAttrString(_pymessage, "drainage_load_pct", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // mode
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->mode.data,
      strlen(ros_message->mode.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "mode", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
