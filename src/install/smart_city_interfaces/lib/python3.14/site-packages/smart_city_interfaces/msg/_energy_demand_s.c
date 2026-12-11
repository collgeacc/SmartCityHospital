// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from smart_city_interfaces:msg/EnergyDemand.idl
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
#include "smart_city_interfaces/msg/detail/energy_demand__struct.h"
#include "smart_city_interfaces/msg/detail/energy_demand__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool builtin_interfaces__msg__time__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * builtin_interfaces__msg__time__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool smart_city_interfaces__msg__energy_demand__convert_from_py(PyObject * _pymsg, void * _ros_message)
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
    assert(strncmp("smart_city_interfaces.msg._energy_demand", (char *)PyUnicode_1BYTE_DATA(module_attr), 40) == 0);
    assert(strncmp("EnergyDemand", (char *)PyUnicode_1BYTE_DATA(name_attr), 12) == 0);

    Py_DECREF(module_attr);
    Py_DECREF(name_attr);
    Py_DECREF(class_attr);
  }
  smart_city_interfaces__msg__EnergyDemand * ros_message = _ros_message;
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
  {  // current_demand_kw
    PyObject * field = PyObject_GetAttrString(_pymsg, "current_demand_kw");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->current_demand_kw = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // predicted_demand_kw
    PyObject * field = PyObject_GetAttrString(_pymsg, "predicted_demand_kw");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->predicted_demand_kw = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // horizon_min
    PyObject * field = PyObject_GetAttrString(_pymsg, "horizon_min");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->horizon_min = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // trend
    PyObject * field = PyObject_GetAttrString(_pymsg, "trend");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->trend, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }
  {  // strategy
    PyObject * field = PyObject_GetAttrString(_pymsg, "strategy");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->strategy, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * smart_city_interfaces__msg__energy_demand__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of EnergyDemand */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("smart_city_interfaces.msg._energy_demand");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "EnergyDemand");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  smart_city_interfaces__msg__EnergyDemand * ros_message = (smart_city_interfaces__msg__EnergyDemand *)raw_ros_message;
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
  {  // current_demand_kw
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->current_demand_kw);
    {
      int rc = PyObject_SetAttrString(_pymessage, "current_demand_kw", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // predicted_demand_kw
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->predicted_demand_kw);
    {
      int rc = PyObject_SetAttrString(_pymessage, "predicted_demand_kw", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // horizon_min
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->horizon_min);
    {
      int rc = PyObject_SetAttrString(_pymessage, "horizon_min", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // trend
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->trend.data,
      strlen(ros_message->trend.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "trend", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // strategy
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->strategy.data,
      strlen(ros_message->strategy.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "strategy", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
