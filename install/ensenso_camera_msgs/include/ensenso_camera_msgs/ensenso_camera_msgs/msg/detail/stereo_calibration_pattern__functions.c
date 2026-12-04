// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from ensenso_camera_msgs:msg/StereoCalibrationPattern.idl
// generated code does not contain a copyright notice
#include "ensenso_camera_msgs/msg/detail/stereo_calibration_pattern__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `left_points`
// Member `right_points`
#include "ensenso_camera_msgs/msg/detail/image_point__functions.h"

bool
ensenso_camera_msgs__msg__StereoCalibrationPattern__init(ensenso_camera_msgs__msg__StereoCalibrationPattern * msg)
{
  if (!msg) {
    return false;
  }
  // thickness
  // grid_spacing
  // grid_size_x
  // grid_size_y
  // left_points
  if (!ensenso_camera_msgs__msg__ImagePoint__Sequence__init(&msg->left_points, 0)) {
    ensenso_camera_msgs__msg__StereoCalibrationPattern__fini(msg);
    return false;
  }
  // right_points
  if (!ensenso_camera_msgs__msg__ImagePoint__Sequence__init(&msg->right_points, 0)) {
    ensenso_camera_msgs__msg__StereoCalibrationPattern__fini(msg);
    return false;
  }
  return true;
}

void
ensenso_camera_msgs__msg__StereoCalibrationPattern__fini(ensenso_camera_msgs__msg__StereoCalibrationPattern * msg)
{
  if (!msg) {
    return;
  }
  // thickness
  // grid_spacing
  // grid_size_x
  // grid_size_y
  // left_points
  ensenso_camera_msgs__msg__ImagePoint__Sequence__fini(&msg->left_points);
  // right_points
  ensenso_camera_msgs__msg__ImagePoint__Sequence__fini(&msg->right_points);
}

bool
ensenso_camera_msgs__msg__StereoCalibrationPattern__are_equal(const ensenso_camera_msgs__msg__StereoCalibrationPattern * lhs, const ensenso_camera_msgs__msg__StereoCalibrationPattern * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // thickness
  if (lhs->thickness != rhs->thickness) {
    return false;
  }
  // grid_spacing
  if (lhs->grid_spacing != rhs->grid_spacing) {
    return false;
  }
  // grid_size_x
  if (lhs->grid_size_x != rhs->grid_size_x) {
    return false;
  }
  // grid_size_y
  if (lhs->grid_size_y != rhs->grid_size_y) {
    return false;
  }
  // left_points
  if (!ensenso_camera_msgs__msg__ImagePoint__Sequence__are_equal(
      &(lhs->left_points), &(rhs->left_points)))
  {
    return false;
  }
  // right_points
  if (!ensenso_camera_msgs__msg__ImagePoint__Sequence__are_equal(
      &(lhs->right_points), &(rhs->right_points)))
  {
    return false;
  }
  return true;
}

bool
ensenso_camera_msgs__msg__StereoCalibrationPattern__copy(
  const ensenso_camera_msgs__msg__StereoCalibrationPattern * input,
  ensenso_camera_msgs__msg__StereoCalibrationPattern * output)
{
  if (!input || !output) {
    return false;
  }
  // thickness
  output->thickness = input->thickness;
  // grid_spacing
  output->grid_spacing = input->grid_spacing;
  // grid_size_x
  output->grid_size_x = input->grid_size_x;
  // grid_size_y
  output->grid_size_y = input->grid_size_y;
  // left_points
  if (!ensenso_camera_msgs__msg__ImagePoint__Sequence__copy(
      &(input->left_points), &(output->left_points)))
  {
    return false;
  }
  // right_points
  if (!ensenso_camera_msgs__msg__ImagePoint__Sequence__copy(
      &(input->right_points), &(output->right_points)))
  {
    return false;
  }
  return true;
}

ensenso_camera_msgs__msg__StereoCalibrationPattern *
ensenso_camera_msgs__msg__StereoCalibrationPattern__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__msg__StereoCalibrationPattern * msg = (ensenso_camera_msgs__msg__StereoCalibrationPattern *)allocator.allocate(sizeof(ensenso_camera_msgs__msg__StereoCalibrationPattern), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__msg__StereoCalibrationPattern));
  bool success = ensenso_camera_msgs__msg__StereoCalibrationPattern__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__msg__StereoCalibrationPattern__destroy(ensenso_camera_msgs__msg__StereoCalibrationPattern * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__msg__StereoCalibrationPattern__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence__init(ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__msg__StereoCalibrationPattern * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__msg__StereoCalibrationPattern)) {
      return false;
    }
    data = (ensenso_camera_msgs__msg__StereoCalibrationPattern *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__msg__StereoCalibrationPattern), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__msg__StereoCalibrationPattern__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__msg__StereoCalibrationPattern__fini(&data[i - 1]);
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
ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence__fini(ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence * array)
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
      ensenso_camera_msgs__msg__StereoCalibrationPattern__fini(&array->data[i]);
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

ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence *
ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence * array = (ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence__destroy(ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence__are_equal(const ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence * lhs, const ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__msg__StereoCalibrationPattern__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence__copy(
  const ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence * input,
  ensenso_camera_msgs__msg__StereoCalibrationPattern__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__msg__StereoCalibrationPattern)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__msg__StereoCalibrationPattern);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__msg__StereoCalibrationPattern * data =
      (ensenso_camera_msgs__msg__StereoCalibrationPattern *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__msg__StereoCalibrationPattern__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__msg__StereoCalibrationPattern__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__msg__StereoCalibrationPattern__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
