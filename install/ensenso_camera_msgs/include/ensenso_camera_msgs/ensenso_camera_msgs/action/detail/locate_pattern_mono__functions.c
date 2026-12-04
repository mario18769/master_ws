// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from ensenso_camera_msgs:action/LocatePatternMono.idl
// generated code does not contain a copyright notice
#include "ensenso_camera_msgs/action/detail/locate_pattern_mono__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `parameter_set`
// Member `target_frame`
// Member `tf_frame`
#include "rosidl_runtime_c/string_functions.h"

bool
ensenso_camera_msgs__action__LocatePatternMono_Goal__init(ensenso_camera_msgs__action__LocatePatternMono_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // parameter_set
  if (!rosidl_runtime_c__String__init(&msg->parameter_set)) {
    ensenso_camera_msgs__action__LocatePatternMono_Goal__fini(msg);
    return false;
  }
  // number_of_shots
  // target_frame
  if (!rosidl_runtime_c__String__init(&msg->target_frame)) {
    ensenso_camera_msgs__action__LocatePatternMono_Goal__fini(msg);
    return false;
  }
  // tf_frame
  if (!rosidl_runtime_c__String__init(&msg->tf_frame)) {
    ensenso_camera_msgs__action__LocatePatternMono_Goal__fini(msg);
    return false;
  }
  return true;
}

void
ensenso_camera_msgs__action__LocatePatternMono_Goal__fini(ensenso_camera_msgs__action__LocatePatternMono_Goal * msg)
{
  if (!msg) {
    return;
  }
  // parameter_set
  rosidl_runtime_c__String__fini(&msg->parameter_set);
  // number_of_shots
  // target_frame
  rosidl_runtime_c__String__fini(&msg->target_frame);
  // tf_frame
  rosidl_runtime_c__String__fini(&msg->tf_frame);
}

bool
ensenso_camera_msgs__action__LocatePatternMono_Goal__are_equal(const ensenso_camera_msgs__action__LocatePatternMono_Goal * lhs, const ensenso_camera_msgs__action__LocatePatternMono_Goal * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // parameter_set
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->parameter_set), &(rhs->parameter_set)))
  {
    return false;
  }
  // number_of_shots
  if (lhs->number_of_shots != rhs->number_of_shots) {
    return false;
  }
  // target_frame
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->target_frame), &(rhs->target_frame)))
  {
    return false;
  }
  // tf_frame
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->tf_frame), &(rhs->tf_frame)))
  {
    return false;
  }
  return true;
}

bool
ensenso_camera_msgs__action__LocatePatternMono_Goal__copy(
  const ensenso_camera_msgs__action__LocatePatternMono_Goal * input,
  ensenso_camera_msgs__action__LocatePatternMono_Goal * output)
{
  if (!input || !output) {
    return false;
  }
  // parameter_set
  if (!rosidl_runtime_c__String__copy(
      &(input->parameter_set), &(output->parameter_set)))
  {
    return false;
  }
  // number_of_shots
  output->number_of_shots = input->number_of_shots;
  // target_frame
  if (!rosidl_runtime_c__String__copy(
      &(input->target_frame), &(output->target_frame)))
  {
    return false;
  }
  // tf_frame
  if (!rosidl_runtime_c__String__copy(
      &(input->tf_frame), &(output->tf_frame)))
  {
    return false;
  }
  return true;
}

ensenso_camera_msgs__action__LocatePatternMono_Goal *
ensenso_camera_msgs__action__LocatePatternMono_Goal__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_Goal * msg = (ensenso_camera_msgs__action__LocatePatternMono_Goal *)allocator.allocate(sizeof(ensenso_camera_msgs__action__LocatePatternMono_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__action__LocatePatternMono_Goal));
  bool success = ensenso_camera_msgs__action__LocatePatternMono_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__action__LocatePatternMono_Goal__destroy(ensenso_camera_msgs__action__LocatePatternMono_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__action__LocatePatternMono_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence__init(ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_Goal * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__LocatePatternMono_Goal)) {
      return false;
    }
    data = (ensenso_camera_msgs__action__LocatePatternMono_Goal *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__action__LocatePatternMono_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__action__LocatePatternMono_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__action__LocatePatternMono_Goal__fini(&data[i - 1]);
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
ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence__fini(ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence * array)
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
      ensenso_camera_msgs__action__LocatePatternMono_Goal__fini(&array->data[i]);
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

ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence *
ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence * array = (ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence__destroy(ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence__are_equal(const ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence * lhs, const ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__action__LocatePatternMono_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence__copy(
  const ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence * input,
  ensenso_camera_msgs__action__LocatePatternMono_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__LocatePatternMono_Goal)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__action__LocatePatternMono_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__action__LocatePatternMono_Goal * data =
      (ensenso_camera_msgs__action__LocatePatternMono_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__action__LocatePatternMono_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__action__LocatePatternMono_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__action__LocatePatternMono_Goal__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `frame`
// already included above
// #include "rosidl_runtime_c/string_functions.h"
// Member `mono_pattern_poses`
#include "geometry_msgs/msg/detail/pose_stamped__functions.h"
// Member `mono_patterns`
#include "ensenso_camera_msgs/msg/detail/mono_calibration_pattern__functions.h"
// Member `error`
#include "ensenso_camera_msgs/msg/detail/nx_lib_exception__functions.h"

bool
ensenso_camera_msgs__action__LocatePatternMono_Result__init(ensenso_camera_msgs__action__LocatePatternMono_Result * msg)
{
  if (!msg) {
    return false;
  }
  // found_pattern
  // frame
  if (!rosidl_runtime_c__String__init(&msg->frame)) {
    ensenso_camera_msgs__action__LocatePatternMono_Result__fini(msg);
    return false;
  }
  // mono_pattern_poses
  if (!geometry_msgs__msg__PoseStamped__Sequence__init(&msg->mono_pattern_poses, 0)) {
    ensenso_camera_msgs__action__LocatePatternMono_Result__fini(msg);
    return false;
  }
  // mono_patterns
  if (!ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence__init(&msg->mono_patterns, 0)) {
    ensenso_camera_msgs__action__LocatePatternMono_Result__fini(msg);
    return false;
  }
  // error
  if (!ensenso_camera_msgs__msg__NxLibException__init(&msg->error)) {
    ensenso_camera_msgs__action__LocatePatternMono_Result__fini(msg);
    return false;
  }
  return true;
}

void
ensenso_camera_msgs__action__LocatePatternMono_Result__fini(ensenso_camera_msgs__action__LocatePatternMono_Result * msg)
{
  if (!msg) {
    return;
  }
  // found_pattern
  // frame
  rosidl_runtime_c__String__fini(&msg->frame);
  // mono_pattern_poses
  geometry_msgs__msg__PoseStamped__Sequence__fini(&msg->mono_pattern_poses);
  // mono_patterns
  ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence__fini(&msg->mono_patterns);
  // error
  ensenso_camera_msgs__msg__NxLibException__fini(&msg->error);
}

bool
ensenso_camera_msgs__action__LocatePatternMono_Result__are_equal(const ensenso_camera_msgs__action__LocatePatternMono_Result * lhs, const ensenso_camera_msgs__action__LocatePatternMono_Result * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // found_pattern
  if (lhs->found_pattern != rhs->found_pattern) {
    return false;
  }
  // frame
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->frame), &(rhs->frame)))
  {
    return false;
  }
  // mono_pattern_poses
  if (!geometry_msgs__msg__PoseStamped__Sequence__are_equal(
      &(lhs->mono_pattern_poses), &(rhs->mono_pattern_poses)))
  {
    return false;
  }
  // mono_patterns
  if (!ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence__are_equal(
      &(lhs->mono_patterns), &(rhs->mono_patterns)))
  {
    return false;
  }
  // error
  if (!ensenso_camera_msgs__msg__NxLibException__are_equal(
      &(lhs->error), &(rhs->error)))
  {
    return false;
  }
  return true;
}

bool
ensenso_camera_msgs__action__LocatePatternMono_Result__copy(
  const ensenso_camera_msgs__action__LocatePatternMono_Result * input,
  ensenso_camera_msgs__action__LocatePatternMono_Result * output)
{
  if (!input || !output) {
    return false;
  }
  // found_pattern
  output->found_pattern = input->found_pattern;
  // frame
  if (!rosidl_runtime_c__String__copy(
      &(input->frame), &(output->frame)))
  {
    return false;
  }
  // mono_pattern_poses
  if (!geometry_msgs__msg__PoseStamped__Sequence__copy(
      &(input->mono_pattern_poses), &(output->mono_pattern_poses)))
  {
    return false;
  }
  // mono_patterns
  if (!ensenso_camera_msgs__msg__MonoCalibrationPattern__Sequence__copy(
      &(input->mono_patterns), &(output->mono_patterns)))
  {
    return false;
  }
  // error
  if (!ensenso_camera_msgs__msg__NxLibException__copy(
      &(input->error), &(output->error)))
  {
    return false;
  }
  return true;
}

ensenso_camera_msgs__action__LocatePatternMono_Result *
ensenso_camera_msgs__action__LocatePatternMono_Result__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_Result * msg = (ensenso_camera_msgs__action__LocatePatternMono_Result *)allocator.allocate(sizeof(ensenso_camera_msgs__action__LocatePatternMono_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__action__LocatePatternMono_Result));
  bool success = ensenso_camera_msgs__action__LocatePatternMono_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__action__LocatePatternMono_Result__destroy(ensenso_camera_msgs__action__LocatePatternMono_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__action__LocatePatternMono_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence__init(ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_Result * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__LocatePatternMono_Result)) {
      return false;
    }
    data = (ensenso_camera_msgs__action__LocatePatternMono_Result *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__action__LocatePatternMono_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__action__LocatePatternMono_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__action__LocatePatternMono_Result__fini(&data[i - 1]);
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
ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence__fini(ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence * array)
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
      ensenso_camera_msgs__action__LocatePatternMono_Result__fini(&array->data[i]);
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

ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence *
ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence * array = (ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence__destroy(ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence__are_equal(const ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence * lhs, const ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__action__LocatePatternMono_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence__copy(
  const ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence * input,
  ensenso_camera_msgs__action__LocatePatternMono_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__LocatePatternMono_Result)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__action__LocatePatternMono_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__action__LocatePatternMono_Result * data =
      (ensenso_camera_msgs__action__LocatePatternMono_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__action__LocatePatternMono_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__action__LocatePatternMono_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__action__LocatePatternMono_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
ensenso_camera_msgs__action__LocatePatternMono_Feedback__init(ensenso_camera_msgs__action__LocatePatternMono_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // images_acquired
  return true;
}

void
ensenso_camera_msgs__action__LocatePatternMono_Feedback__fini(ensenso_camera_msgs__action__LocatePatternMono_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // images_acquired
}

bool
ensenso_camera_msgs__action__LocatePatternMono_Feedback__are_equal(const ensenso_camera_msgs__action__LocatePatternMono_Feedback * lhs, const ensenso_camera_msgs__action__LocatePatternMono_Feedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // images_acquired
  if (lhs->images_acquired != rhs->images_acquired) {
    return false;
  }
  return true;
}

bool
ensenso_camera_msgs__action__LocatePatternMono_Feedback__copy(
  const ensenso_camera_msgs__action__LocatePatternMono_Feedback * input,
  ensenso_camera_msgs__action__LocatePatternMono_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // images_acquired
  output->images_acquired = input->images_acquired;
  return true;
}

ensenso_camera_msgs__action__LocatePatternMono_Feedback *
ensenso_camera_msgs__action__LocatePatternMono_Feedback__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_Feedback * msg = (ensenso_camera_msgs__action__LocatePatternMono_Feedback *)allocator.allocate(sizeof(ensenso_camera_msgs__action__LocatePatternMono_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__action__LocatePatternMono_Feedback));
  bool success = ensenso_camera_msgs__action__LocatePatternMono_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__action__LocatePatternMono_Feedback__destroy(ensenso_camera_msgs__action__LocatePatternMono_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__action__LocatePatternMono_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence__init(ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_Feedback * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__LocatePatternMono_Feedback)) {
      return false;
    }
    data = (ensenso_camera_msgs__action__LocatePatternMono_Feedback *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__action__LocatePatternMono_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__action__LocatePatternMono_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__action__LocatePatternMono_Feedback__fini(&data[i - 1]);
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
ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence__fini(ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence * array)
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
      ensenso_camera_msgs__action__LocatePatternMono_Feedback__fini(&array->data[i]);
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

ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence *
ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence * array = (ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence__destroy(ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence__are_equal(const ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence * lhs, const ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__action__LocatePatternMono_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence__copy(
  const ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence * input,
  ensenso_camera_msgs__action__LocatePatternMono_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__LocatePatternMono_Feedback)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__action__LocatePatternMono_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__action__LocatePatternMono_Feedback * data =
      (ensenso_camera_msgs__action__LocatePatternMono_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__action__LocatePatternMono_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__action__LocatePatternMono_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__action__LocatePatternMono_Feedback__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
#include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `goal`
// already included above
// #include "ensenso_camera_msgs/action/detail/locate_pattern_mono__functions.h"

bool
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__init(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!ensenso_camera_msgs__action__LocatePatternMono_Goal__init(&msg->goal)) {
    ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__fini(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  ensenso_camera_msgs__action__LocatePatternMono_Goal__fini(&msg->goal);
}

bool
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__are_equal(const ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request * lhs, const ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // goal
  if (!ensenso_camera_msgs__action__LocatePatternMono_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__copy(
  const ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request * input,
  ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // goal
  if (!ensenso_camera_msgs__action__LocatePatternMono_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request *
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request * msg = (ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request *)allocator.allocate(sizeof(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request));
  bool success = ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__destroy(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence__init(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request)) {
      return false;
    }
    data = (ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__fini(&data[i - 1]);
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
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence__fini(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence * array)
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
      ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__fini(&array->data[i]);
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

ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence *
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence * array = (ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence__destroy(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence__are_equal(const ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence * lhs, const ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence__copy(
  const ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence * input,
  ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request * data =
      (ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__init(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__fini(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__are_equal(const ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response * lhs, const ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // accepted
  if (lhs->accepted != rhs->accepted) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->stamp), &(rhs->stamp)))
  {
    return false;
  }
  return true;
}

bool
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__copy(
  const ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response * input,
  ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // accepted
  output->accepted = input->accepted;
  // stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->stamp), &(output->stamp)))
  {
    return false;
  }
  return true;
}

ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response *
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response * msg = (ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response *)allocator.allocate(sizeof(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response));
  bool success = ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__destroy(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence__init(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response)) {
      return false;
    }
    data = (ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__fini(&data[i - 1]);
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
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence__fini(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence * array)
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
      ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__fini(&array->data[i]);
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

ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence *
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence * array = (ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence__destroy(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence__are_equal(const ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence * lhs, const ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence__copy(
  const ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence * input,
  ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response * data =
      (ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
#include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "ensenso_camera_msgs/action/detail/locate_pattern_mono__functions.h"

bool
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__init(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__fini(msg);
    return false;
  }
  // request
  if (!ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence__init(&msg->request, 0)) {
    ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__fini(msg);
    return false;
  }
  // response
  if (!ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence__init(&msg->response, 0)) {
    ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__fini(msg);
    return false;
  }
  return true;
}

void
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__fini(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence__fini(&msg->request);
  // response
  ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence__fini(&msg->response);
}

bool
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__are_equal(const ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event * lhs, const ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__copy(
  const ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event * input,
  ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event *
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event * msg = (ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event *)allocator.allocate(sizeof(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event));
  bool success = ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__destroy(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__Sequence__init(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event)) {
      return false;
    }
    data = (ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__fini(&data[i - 1]);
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
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__Sequence__fini(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__Sequence * array)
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
      ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__fini(&array->data[i]);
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

ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__Sequence *
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__Sequence * array = (ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__Sequence__destroy(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__Sequence__are_equal(const ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__Sequence * lhs, const ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__Sequence__copy(
  const ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__Sequence * input,
  ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event * data =
      (ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__action__LocatePatternMono_SendGoal_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"

bool
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__init(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__fini(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__are_equal(const ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request * lhs, const ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  return true;
}

bool
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__copy(
  const ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request * input,
  ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  return true;
}

ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request *
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request * msg = (ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request *)allocator.allocate(sizeof(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request));
  bool success = ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__destroy(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence__init(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request)) {
      return false;
    }
    data = (ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__fini(&data[i - 1]);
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
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence__fini(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence * array)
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
      ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__fini(&array->data[i]);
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

ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence *
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence * array = (ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence__destroy(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence__are_equal(const ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence * lhs, const ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence__copy(
  const ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence * input,
  ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request * data =
      (ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `result`
// already included above
// #include "ensenso_camera_msgs/action/detail/locate_pattern_mono__functions.h"

bool
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__init(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!ensenso_camera_msgs__action__LocatePatternMono_Result__init(&msg->result)) {
    ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__fini(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  ensenso_camera_msgs__action__LocatePatternMono_Result__fini(&msg->result);
}

bool
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__are_equal(const ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response * lhs, const ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!ensenso_camera_msgs__action__LocatePatternMono_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__copy(
  const ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response * input,
  ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!ensenso_camera_msgs__action__LocatePatternMono_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response *
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response * msg = (ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response *)allocator.allocate(sizeof(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response));
  bool success = ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__destroy(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence__init(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response)) {
      return false;
    }
    data = (ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__fini(&data[i - 1]);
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
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence__fini(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence * array)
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
      ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__fini(&array->data[i]);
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

ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence *
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence * array = (ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence__destroy(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence__are_equal(const ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence * lhs, const ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence__copy(
  const ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence * input,
  ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response * data =
      (ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
// already included above
// #include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "ensenso_camera_msgs/action/detail/locate_pattern_mono__functions.h"

bool
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__init(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__fini(msg);
    return false;
  }
  // request
  if (!ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence__init(&msg->request, 0)) {
    ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__fini(msg);
    return false;
  }
  // response
  if (!ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence__init(&msg->response, 0)) {
    ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__fini(msg);
    return false;
  }
  return true;
}

void
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__fini(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence__fini(&msg->request);
  // response
  ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence__fini(&msg->response);
}

bool
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__are_equal(const ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event * lhs, const ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__copy(
  const ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event * input,
  ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!ensenso_camera_msgs__action__LocatePatternMono_GetResult_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!ensenso_camera_msgs__action__LocatePatternMono_GetResult_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event *
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event * msg = (ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event *)allocator.allocate(sizeof(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event));
  bool success = ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__destroy(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__Sequence__init(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event)) {
      return false;
    }
    data = (ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__fini(&data[i - 1]);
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
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__Sequence__fini(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__Sequence * array)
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
      ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__fini(&array->data[i]);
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

ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__Sequence *
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__Sequence * array = (ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__Sequence__destroy(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__Sequence__are_equal(const ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__Sequence * lhs, const ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__Sequence__copy(
  const ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__Sequence * input,
  ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event * data =
      (ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__action__LocatePatternMono_GetResult_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `feedback`
// already included above
// #include "ensenso_camera_msgs/action/detail/locate_pattern_mono__functions.h"

bool
ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__init(ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!ensenso_camera_msgs__action__LocatePatternMono_Feedback__init(&msg->feedback)) {
    ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__fini(ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  ensenso_camera_msgs__action__LocatePatternMono_Feedback__fini(&msg->feedback);
}

bool
ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__are_equal(const ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage * lhs, const ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // feedback
  if (!ensenso_camera_msgs__action__LocatePatternMono_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__copy(
  const ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage * input,
  ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // feedback
  if (!ensenso_camera_msgs__action__LocatePatternMono_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage *
ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage * msg = (ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage *)allocator.allocate(sizeof(ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage));
  bool success = ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__destroy(ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence__init(ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage)) {
      return false;
    }
    data = (ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__fini(&data[i - 1]);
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
ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence__fini(ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence * array)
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
      ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__fini(&array->data[i]);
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

ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence *
ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence * array = (ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence__destroy(ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence__are_equal(const ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence * lhs, const ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence__copy(
  const ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence * input,
  ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage * data =
      (ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__action__LocatePatternMono_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
