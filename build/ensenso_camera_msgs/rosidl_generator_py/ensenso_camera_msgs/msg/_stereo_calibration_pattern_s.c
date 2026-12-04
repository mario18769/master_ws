// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from ensenso_camera_msgs:msg/StereoCalibrationPattern.idl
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
#include "ensenso_camera_msgs/msg/detail/stereo_calibration_pattern__struct.h"
#include "ensenso_camera_msgs/msg/detail/stereo_calibration_pattern__functions.h"

#include "rosidl_runtime_c/primitives_sequence.h"
#include "rosidl_runtime_c/primitives_sequence_functions.h"

// Nested array functions includes
#include "ensenso_camera_msgs/msg/detail/image_point__functions.h"
// end nested array functions include
bool ensenso_camera_msgs__msg__image_point__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * ensenso_camera_msgs__msg__image_point__convert_to_py(void * raw_ros_message);
bool ensenso_camera_msgs__msg__image_point__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * ensenso_camera_msgs__msg__image_point__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool ensenso_camera_msgs__msg__stereo_calibration_pattern__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[77];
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
    assert(strncmp("ensenso_camera_msgs.msg._stereo_calibration_pattern.StereoCalibrationPattern", full_classname_dest, 76) == 0);
  }
  ensenso_camera_msgs__msg__StereoCalibrationPattern * ros_message = _ros_message;
  {  // thickness
    PyObject * field = PyObject_GetAttrString(_pymsg, "thickness");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->thickness = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // grid_spacing
    PyObject * field = PyObject_GetAttrString(_pymsg, "grid_spacing");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->grid_spacing = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // grid_size_x
    PyObject * field = PyObject_GetAttrString(_pymsg, "grid_size_x");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->grid_size_x = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // grid_size_y
    PyObject * field = PyObject_GetAttrString(_pymsg, "grid_size_y");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->grid_size_y = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // left_points
    PyObject * field = PyObject_GetAttrString(_pymsg, "left_points");
    if (!field) {
      return false;
    }
    PyObject * seq_field = PySequence_Fast(field, "expected a sequence in 'left_points'");
    if (!seq_field) {
      Py_DECREF(field);
      return false;
    }
    Py_ssize_t size = PySequence_Size(field);
    if (-1 == size) {
      Py_DECREF(seq_field);
      Py_DECREF(field);
      return false;
    }
    if (!ensenso_camera_msgs__msg__ImagePoint__Sequence__init(&(ros_message->left_points), size)) {
      PyErr_SetString(PyExc_RuntimeError, "unable to create ensenso_camera_msgs__msg__ImagePoint__Sequence ros_message");
      Py_DECREF(seq_field);
      Py_DECREF(field);
      return false;
    }
    ensenso_camera_msgs__msg__ImagePoint * dest = ros_message->left_points.data;
    for (Py_ssize_t i = 0; i < size; ++i) {
      if (!ensenso_camera_msgs__msg__image_point__convert_from_py(PySequence_Fast_GET_ITEM(seq_field, i), &dest[i])) {
        Py_DECREF(seq_field);
        Py_DECREF(field);
        return false;
      }
    }
    Py_DECREF(seq_field);
    Py_DECREF(field);
  }
  {  // right_points
    PyObject * field = PyObject_GetAttrString(_pymsg, "right_points");
    if (!field) {
      return false;
    }
    PyObject * seq_field = PySequence_Fast(field, "expected a sequence in 'right_points'");
    if (!seq_field) {
      Py_DECREF(field);
      return false;
    }
    Py_ssize_t size = PySequence_Size(field);
    if (-1 == size) {
      Py_DECREF(seq_field);
      Py_DECREF(field);
      return false;
    }
    if (!ensenso_camera_msgs__msg__ImagePoint__Sequence__init(&(ros_message->right_points), size)) {
      PyErr_SetString(PyExc_RuntimeError, "unable to create ensenso_camera_msgs__msg__ImagePoint__Sequence ros_message");
      Py_DECREF(seq_field);
      Py_DECREF(field);
      return false;
    }
    ensenso_camera_msgs__msg__ImagePoint * dest = ros_message->right_points.data;
    for (Py_ssize_t i = 0; i < size; ++i) {
      if (!ensenso_camera_msgs__msg__image_point__convert_from_py(PySequence_Fast_GET_ITEM(seq_field, i), &dest[i])) {
        Py_DECREF(seq_field);
        Py_DECREF(field);
        return false;
      }
    }
    Py_DECREF(seq_field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * ensenso_camera_msgs__msg__stereo_calibration_pattern__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of StereoCalibrationPattern */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("ensenso_camera_msgs.msg._stereo_calibration_pattern");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "StereoCalibrationPattern");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  ensenso_camera_msgs__msg__StereoCalibrationPattern * ros_message = (ensenso_camera_msgs__msg__StereoCalibrationPattern *)raw_ros_message;
  {  // thickness
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->thickness);
    {
      int rc = PyObject_SetAttrString(_pymessage, "thickness", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // grid_spacing
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->grid_spacing);
    {
      int rc = PyObject_SetAttrString(_pymessage, "grid_spacing", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // grid_size_x
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->grid_size_x);
    {
      int rc = PyObject_SetAttrString(_pymessage, "grid_size_x", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // grid_size_y
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->grid_size_y);
    {
      int rc = PyObject_SetAttrString(_pymessage, "grid_size_y", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // left_points
    PyObject * field = NULL;
    size_t size = ros_message->left_points.size;
    field = PyList_New(size);
    if (!field) {
      return NULL;
    }
    ensenso_camera_msgs__msg__ImagePoint * item;
    for (size_t i = 0; i < size; ++i) {
      item = &(ros_message->left_points.data[i]);
      PyObject * pyitem = ensenso_camera_msgs__msg__image_point__convert_to_py(item);
      if (!pyitem) {
        Py_DECREF(field);
        return NULL;
      }
      int rc = PyList_SetItem(field, i, pyitem);
      (void)rc;
      assert(rc == 0);
    }
    assert(PySequence_Check(field));
    {
      int rc = PyObject_SetAttrString(_pymessage, "left_points", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // right_points
    PyObject * field = NULL;
    size_t size = ros_message->right_points.size;
    field = PyList_New(size);
    if (!field) {
      return NULL;
    }
    ensenso_camera_msgs__msg__ImagePoint * item;
    for (size_t i = 0; i < size; ++i) {
      item = &(ros_message->right_points.data[i]);
      PyObject * pyitem = ensenso_camera_msgs__msg__image_point__convert_to_py(item);
      if (!pyitem) {
        Py_DECREF(field);
        return NULL;
      }
      int rc = PyList_SetItem(field, i, pyitem);
      (void)rc;
      assert(rc == 0);
    }
    assert(PySequence_Check(field));
    {
      int rc = PyObject_SetAttrString(_pymessage, "right_points", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
