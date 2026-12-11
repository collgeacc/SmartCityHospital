// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from smart_city_interfaces:msg/CityHealth.idl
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
#include "smart_city_interfaces/msg/detail/city_health__struct.h"
#include "smart_city_interfaces/msg/detail/city_health__functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool builtin_interfaces__msg__time__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * builtin_interfaces__msg__time__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool smart_city_interfaces__msg__city_health__convert_from_py(PyObject * _pymsg, void * _ros_message)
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
    assert(strncmp("smart_city_interfaces.msg._city_health", (char *)PyUnicode_1BYTE_DATA(module_attr), 38) == 0);
    assert(strncmp("CityHealth", (char *)PyUnicode_1BYTE_DATA(name_attr), 10) == 0);

    Py_DECREF(module_attr);
    Py_DECREF(name_attr);
    Py_DECREF(class_attr);
  }
  smart_city_interfaces__msg__CityHealth * ros_message = _ros_message;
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
  {  // environment_score
    PyObject * field = PyObject_GetAttrString(_pymsg, "environment_score");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->environment_score = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // transport_score
    PyObject * field = PyObject_GetAttrString(_pymsg, "transport_score");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->transport_score = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // safety_score
    PyObject * field = PyObject_GetAttrString(_pymsg, "safety_score");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->safety_score = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // energy_score
    PyObject * field = PyObject_GetAttrString(_pymsg, "energy_score");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->energy_score = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // overall_score
    PyObject * field = PyObject_GetAttrString(_pymsg, "overall_score");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->overall_score = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // nodes_alive
    PyObject * field = PyObject_GetAttrString(_pymsg, "nodes_alive");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->nodes_alive = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * smart_city_interfaces__msg__city_health__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of CityHealth */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("smart_city_interfaces.msg._city_health");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "CityHealth");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  smart_city_interfaces__msg__CityHealth * ros_message = (smart_city_interfaces__msg__CityHealth *)raw_ros_message;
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
  {  // environment_score
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->environment_score);
    {
      int rc = PyObject_SetAttrString(_pymessage, "environment_score", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // transport_score
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->transport_score);
    {
      int rc = PyObject_SetAttrString(_pymessage, "transport_score", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // safety_score
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->safety_score);
    {
      int rc = PyObject_SetAttrString(_pymessage, "safety_score", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // energy_score
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->energy_score);
    {
      int rc = PyObject_SetAttrString(_pymessage, "energy_score", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // overall_score
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->overall_score);
    {
      int rc = PyObject_SetAttrString(_pymessage, "overall_score", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // nodes_alive
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->nodes_alive);
    {
      int rc = PyObject_SetAttrString(_pymessage, "nodes_alive", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
