// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from estun_msgs:msg/EstunRobotStatus.idl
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
#include "estun_msgs/msg/detail/estun_robot_status__struct.h"
#include "estun_msgs/msg/detail/estun_robot_status__functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool builtin_interfaces__msg__time__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * builtin_interfaces__msg__time__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool estun_msgs__msg__estun_robot_status__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[52];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("estun_msgs.msg._estun_robot_status.EstunRobotStatus", full_classname_dest, 51) == 0);
  }
  estun_msgs__msg__EstunRobotStatus * ros_message = _ros_message;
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
  {  // connected
    PyObject * field = PyObject_GetAttrString(_pymsg, "connected");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->connected = (Py_True == field);
    Py_DECREF(field);
  }
  {  // robot_error
    PyObject * field = PyObject_GetAttrString(_pymsg, "robot_error");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->robot_error = (Py_True == field);
    Py_DECREF(field);
  }
  {  // disconnected
    PyObject * field = PyObject_GetAttrString(_pymsg, "disconnected");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->disconnected = (Py_True == field);
    Py_DECREF(field);
  }
  {  // first_packet_received
    PyObject * field = PyObject_GetAttrString(_pymsg, "first_packet_received");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->first_packet_received = (Py_True == field);
    Py_DECREF(field);
  }
  {  // status_packet_count
    PyObject * field = PyObject_GetAttrString(_pymsg, "status_packet_count");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->status_packet_count = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }
  {  // active_command_mode
    PyObject * field = PyObject_GetAttrString(_pymsg, "active_command_mode");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->active_command_mode = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // configured_servo_mode
    PyObject * field = PyObject_GetAttrString(_pymsg, "configured_servo_mode");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->configured_servo_mode = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // queue_depth
    PyObject * field = PyObject_GetAttrString(_pymsg, "queue_depth");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->queue_depth = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // queue_max_depth
    PyObject * field = PyObject_GetAttrString(_pymsg, "queue_max_depth");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->queue_max_depth = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // queue_push_count
    PyObject * field = PyObject_GetAttrString(_pymsg, "queue_push_count");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->queue_push_count = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }
  {  // queue_take_count
    PyObject * field = PyObject_GetAttrString(_pymsg, "queue_take_count");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->queue_take_count = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }
  {  // queue_full_drop_count
    PyObject * field = PyObject_GetAttrString(_pymsg, "queue_full_drop_count");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->queue_full_drop_count = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }
  {  // queue_underflow_count
    PyObject * field = PyObject_GetAttrString(_pymsg, "queue_underflow_count");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->queue_underflow_count = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }
  {  // repeated_send_count
    PyObject * field = PyObject_GetAttrString(_pymsg, "repeated_send_count");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->repeated_send_count = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }
  {  // servo_call_count
    PyObject * field = PyObject_GetAttrString(_pymsg, "servo_call_count");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->servo_call_count = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }
  {  // servo_sdk_fail_count
    PyObject * field = PyObject_GetAttrString(_pymsg, "servo_sdk_fail_count");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->servo_sdk_fail_count = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }
  {  // servo_block_ns_max
    PyObject * field = PyObject_GetAttrString(_pymsg, "servo_block_ns_max");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->servo_block_ns_max = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * estun_msgs__msg__estun_robot_status__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of EstunRobotStatus */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("estun_msgs.msg._estun_robot_status");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "EstunRobotStatus");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  estun_msgs__msg__EstunRobotStatus * ros_message = (estun_msgs__msg__EstunRobotStatus *)raw_ros_message;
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
  {  // connected
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->connected ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "connected", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // robot_error
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->robot_error ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "robot_error", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // disconnected
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->disconnected ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "disconnected", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // first_packet_received
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->first_packet_received ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "first_packet_received", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // status_packet_count
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLongLong(ros_message->status_packet_count);
    {
      int rc = PyObject_SetAttrString(_pymessage, "status_packet_count", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // active_command_mode
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->active_command_mode);
    {
      int rc = PyObject_SetAttrString(_pymessage, "active_command_mode", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // configured_servo_mode
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->configured_servo_mode);
    {
      int rc = PyObject_SetAttrString(_pymessage, "configured_servo_mode", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // queue_depth
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->queue_depth);
    {
      int rc = PyObject_SetAttrString(_pymessage, "queue_depth", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // queue_max_depth
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->queue_max_depth);
    {
      int rc = PyObject_SetAttrString(_pymessage, "queue_max_depth", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // queue_push_count
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLongLong(ros_message->queue_push_count);
    {
      int rc = PyObject_SetAttrString(_pymessage, "queue_push_count", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // queue_take_count
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLongLong(ros_message->queue_take_count);
    {
      int rc = PyObject_SetAttrString(_pymessage, "queue_take_count", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // queue_full_drop_count
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLongLong(ros_message->queue_full_drop_count);
    {
      int rc = PyObject_SetAttrString(_pymessage, "queue_full_drop_count", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // queue_underflow_count
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLongLong(ros_message->queue_underflow_count);
    {
      int rc = PyObject_SetAttrString(_pymessage, "queue_underflow_count", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // repeated_send_count
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLongLong(ros_message->repeated_send_count);
    {
      int rc = PyObject_SetAttrString(_pymessage, "repeated_send_count", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // servo_call_count
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLongLong(ros_message->servo_call_count);
    {
      int rc = PyObject_SetAttrString(_pymessage, "servo_call_count", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // servo_sdk_fail_count
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLongLong(ros_message->servo_sdk_fail_count);
    {
      int rc = PyObject_SetAttrString(_pymessage, "servo_sdk_fail_count", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // servo_block_ns_max
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLongLong(ros_message->servo_block_ns_max);
    {
      int rc = PyObject_SetAttrString(_pymessage, "servo_block_ns_max", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
