// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from smart_city_interfaces:msg/AirQuality.idl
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
#include "smart_city_interfaces/msg/detail/air_quality__struct.h"
#include "smart_city_interfaces/msg/detail/air_quality__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool builtin_interfaces__msg__time__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * builtin_interfaces__msg__time__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool smart_city_interfaces__msg__air_quality__convert_from_py(PyObject * _pymsg, void * _ros_message)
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
    assert(strncmp("smart_city_interfaces.msg._air_quality", (char *)PyUnicode_1BYTE_DATA(module_attr), 38) == 0);
    assert(strncmp("AirQuality", (char *)PyUnicode_1BYTE_DATA(name_attr), 10) == 0);

    Py_DECREF(module_attr);
    Py_DECREF(name_attr);
    Py_DECREF(class_attr);
  }
  smart_city_interfaces__msg__AirQuality * ros_message = _ros_message;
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
  {  // co2_ppm
    PyObject * field = PyObject_GetAttrString(_pymsg, "co2_ppm");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->co2_ppm = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // pm25
    PyObject * field = PyObject_GetAttrString(_pymsg, "pm25");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->pm25 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // ozone
    PyObject * field = PyObject_GetAttrString(_pymsg, "ozone");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->ozone = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // aqi
    PyObject * field = PyObject_GetAttrString(_pymsg, "aqi");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->aqi = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // category
    PyObject * field = PyObject_GetAttrString(_pymsg, "category");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->category, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * smart_city_interfaces__msg__air_quality__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of AirQuality */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("smart_city_interfaces.msg._air_quality");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "AirQuality");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  smart_city_interfaces__msg__AirQuality * ros_message = (smart_city_interfaces__msg__AirQuality *)raw_ros_message;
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
  {  // co2_ppm
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->co2_ppm);
    {
      int rc = PyObject_SetAttrString(_pymessage, "co2_ppm", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // pm25
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->pm25);
    {
      int rc = PyObject_SetAttrString(_pymessage, "pm25", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // ozone
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->ozone);
    {
      int rc = PyObject_SetAttrString(_pymessage, "ozone", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // aqi
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->aqi);
    {
      int rc = PyObject_SetAttrString(_pymessage, "aqi", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // category
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->category.data,
      strlen(ros_message->category.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "category", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
