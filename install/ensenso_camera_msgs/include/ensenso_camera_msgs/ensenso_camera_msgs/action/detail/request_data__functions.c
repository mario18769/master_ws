// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from ensenso_camera_msgs:action/RequestData.idl
// generated code does not contain a copyright notice
#include "ensenso_camera_msgs/action/detail/request_data__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `parameter_set`
#include "rosidl_runtime_c/string_functions.h"

bool
ensenso_camera_msgs__action__RequestData_Goal__init(ensenso_camera_msgs__action__RequestData_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // parameter_set
  if (!rosidl_runtime_c__String__init(&msg->parameter_set)) {
    ensenso_camera_msgs__action__RequestData_Goal__fini(msg);
    return false;
  }
  // request_raw_images
  // request_rectified_images
  // request_disparity_map
  // request_depth_image
  // request_point_cloud
  // request_normals
  // publish_results
  // include_results_in_response
  // use_cached_transformation
  return true;
}

void
ensenso_camera_msgs__action__RequestData_Goal__fini(ensenso_camera_msgs__action__RequestData_Goal * msg)
{
  if (!msg) {
    return;
  }
  // parameter_set
  rosidl_runtime_c__String__fini(&msg->parameter_set);
  // request_raw_images
  // request_rectified_images
  // request_disparity_map
  // request_depth_image
  // request_point_cloud
  // request_normals
  // publish_results
  // include_results_in_response
  // use_cached_transformation
}

bool
ensenso_camera_msgs__action__RequestData_Goal__are_equal(const ensenso_camera_msgs__action__RequestData_Goal * lhs, const ensenso_camera_msgs__action__RequestData_Goal * rhs)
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
  // request_raw_images
  if (lhs->request_raw_images != rhs->request_raw_images) {
    return false;
  }
  // request_rectified_images
  if (lhs->request_rectified_images != rhs->request_rectified_images) {
    return false;
  }
  // request_disparity_map
  if (lhs->request_disparity_map != rhs->request_disparity_map) {
    return false;
  }
  // request_depth_image
  if (lhs->request_depth_image != rhs->request_depth_image) {
    return false;
  }
  // request_point_cloud
  if (lhs->request_point_cloud != rhs->request_point_cloud) {
    return false;
  }
  // request_normals
  if (lhs->request_normals != rhs->request_normals) {
    return false;
  }
  // publish_results
  if (lhs->publish_results != rhs->publish_results) {
    return false;
  }
  // include_results_in_response
  if (lhs->include_results_in_response != rhs->include_results_in_response) {
    return false;
  }
  // use_cached_transformation
  if (lhs->use_cached_transformation != rhs->use_cached_transformation) {
    return false;
  }
  return true;
}

bool
ensenso_camera_msgs__action__RequestData_Goal__copy(
  const ensenso_camera_msgs__action__RequestData_Goal * input,
  ensenso_camera_msgs__action__RequestData_Goal * output)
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
  // request_raw_images
  output->request_raw_images = input->request_raw_images;
  // request_rectified_images
  output->request_rectified_images = input->request_rectified_images;
  // request_disparity_map
  output->request_disparity_map = input->request_disparity_map;
  // request_depth_image
  output->request_depth_image = input->request_depth_image;
  // request_point_cloud
  output->request_point_cloud = input->request_point_cloud;
  // request_normals
  output->request_normals = input->request_normals;
  // publish_results
  output->publish_results = input->publish_results;
  // include_results_in_response
  output->include_results_in_response = input->include_results_in_response;
  // use_cached_transformation
  output->use_cached_transformation = input->use_cached_transformation;
  return true;
}

ensenso_camera_msgs__action__RequestData_Goal *
ensenso_camera_msgs__action__RequestData_Goal__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_Goal * msg = (ensenso_camera_msgs__action__RequestData_Goal *)allocator.allocate(sizeof(ensenso_camera_msgs__action__RequestData_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__action__RequestData_Goal));
  bool success = ensenso_camera_msgs__action__RequestData_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__action__RequestData_Goal__destroy(ensenso_camera_msgs__action__RequestData_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__action__RequestData_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__action__RequestData_Goal__Sequence__init(ensenso_camera_msgs__action__RequestData_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_Goal * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__RequestData_Goal)) {
      return false;
    }
    data = (ensenso_camera_msgs__action__RequestData_Goal *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__action__RequestData_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__action__RequestData_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__action__RequestData_Goal__fini(&data[i - 1]);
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
ensenso_camera_msgs__action__RequestData_Goal__Sequence__fini(ensenso_camera_msgs__action__RequestData_Goal__Sequence * array)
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
      ensenso_camera_msgs__action__RequestData_Goal__fini(&array->data[i]);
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

ensenso_camera_msgs__action__RequestData_Goal__Sequence *
ensenso_camera_msgs__action__RequestData_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_Goal__Sequence * array = (ensenso_camera_msgs__action__RequestData_Goal__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__action__RequestData_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__action__RequestData_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__action__RequestData_Goal__Sequence__destroy(ensenso_camera_msgs__action__RequestData_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__action__RequestData_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__action__RequestData_Goal__Sequence__are_equal(const ensenso_camera_msgs__action__RequestData_Goal__Sequence * lhs, const ensenso_camera_msgs__action__RequestData_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__action__RequestData_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__action__RequestData_Goal__Sequence__copy(
  const ensenso_camera_msgs__action__RequestData_Goal__Sequence * input,
  ensenso_camera_msgs__action__RequestData_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__RequestData_Goal)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__action__RequestData_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__action__RequestData_Goal * data =
      (ensenso_camera_msgs__action__RequestData_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__action__RequestData_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__action__RequestData_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__action__RequestData_Goal__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `point_cloud`
#include "sensor_msgs/msg/detail/point_cloud2__functions.h"
// Member `disparity_map`
// Member `depth_image`
// Member `left_raw_images`
// Member `right_raw_images`
// Member `left_rectified_images`
// Member `right_rectified_images`
#include "sensor_msgs/msg/detail/image__functions.h"
// Member `disparity_map_info`
// Member `depth_image_info`
// Member `left_camera_info`
// Member `right_camera_info`
// Member `left_rectified_camera_info`
// Member `right_rectified_camera_info`
#include "sensor_msgs/msg/detail/camera_info__functions.h"
// Member `error`
#include "ensenso_camera_msgs/msg/detail/nx_lib_exception__functions.h"

bool
ensenso_camera_msgs__action__RequestData_Result__init(ensenso_camera_msgs__action__RequestData_Result * msg)
{
  if (!msg) {
    return false;
  }
  // point_cloud
  if (!sensor_msgs__msg__PointCloud2__init(&msg->point_cloud)) {
    ensenso_camera_msgs__action__RequestData_Result__fini(msg);
    return false;
  }
  // disparity_map
  if (!sensor_msgs__msg__Image__init(&msg->disparity_map)) {
    ensenso_camera_msgs__action__RequestData_Result__fini(msg);
    return false;
  }
  // disparity_map_info
  if (!sensor_msgs__msg__CameraInfo__init(&msg->disparity_map_info)) {
    ensenso_camera_msgs__action__RequestData_Result__fini(msg);
    return false;
  }
  // depth_image
  if (!sensor_msgs__msg__Image__init(&msg->depth_image)) {
    ensenso_camera_msgs__action__RequestData_Result__fini(msg);
    return false;
  }
  // depth_image_info
  if (!sensor_msgs__msg__CameraInfo__init(&msg->depth_image_info)) {
    ensenso_camera_msgs__action__RequestData_Result__fini(msg);
    return false;
  }
  // left_raw_images
  if (!sensor_msgs__msg__Image__Sequence__init(&msg->left_raw_images, 0)) {
    ensenso_camera_msgs__action__RequestData_Result__fini(msg);
    return false;
  }
  // right_raw_images
  if (!sensor_msgs__msg__Image__Sequence__init(&msg->right_raw_images, 0)) {
    ensenso_camera_msgs__action__RequestData_Result__fini(msg);
    return false;
  }
  // left_camera_info
  if (!sensor_msgs__msg__CameraInfo__init(&msg->left_camera_info)) {
    ensenso_camera_msgs__action__RequestData_Result__fini(msg);
    return false;
  }
  // right_camera_info
  if (!sensor_msgs__msg__CameraInfo__init(&msg->right_camera_info)) {
    ensenso_camera_msgs__action__RequestData_Result__fini(msg);
    return false;
  }
  // left_rectified_images
  if (!sensor_msgs__msg__Image__Sequence__init(&msg->left_rectified_images, 0)) {
    ensenso_camera_msgs__action__RequestData_Result__fini(msg);
    return false;
  }
  // right_rectified_images
  if (!sensor_msgs__msg__Image__Sequence__init(&msg->right_rectified_images, 0)) {
    ensenso_camera_msgs__action__RequestData_Result__fini(msg);
    return false;
  }
  // left_rectified_camera_info
  if (!sensor_msgs__msg__CameraInfo__init(&msg->left_rectified_camera_info)) {
    ensenso_camera_msgs__action__RequestData_Result__fini(msg);
    return false;
  }
  // right_rectified_camera_info
  if (!sensor_msgs__msg__CameraInfo__init(&msg->right_rectified_camera_info)) {
    ensenso_camera_msgs__action__RequestData_Result__fini(msg);
    return false;
  }
  // error
  if (!ensenso_camera_msgs__msg__NxLibException__init(&msg->error)) {
    ensenso_camera_msgs__action__RequestData_Result__fini(msg);
    return false;
  }
  return true;
}

void
ensenso_camera_msgs__action__RequestData_Result__fini(ensenso_camera_msgs__action__RequestData_Result * msg)
{
  if (!msg) {
    return;
  }
  // point_cloud
  sensor_msgs__msg__PointCloud2__fini(&msg->point_cloud);
  // disparity_map
  sensor_msgs__msg__Image__fini(&msg->disparity_map);
  // disparity_map_info
  sensor_msgs__msg__CameraInfo__fini(&msg->disparity_map_info);
  // depth_image
  sensor_msgs__msg__Image__fini(&msg->depth_image);
  // depth_image_info
  sensor_msgs__msg__CameraInfo__fini(&msg->depth_image_info);
  // left_raw_images
  sensor_msgs__msg__Image__Sequence__fini(&msg->left_raw_images);
  // right_raw_images
  sensor_msgs__msg__Image__Sequence__fini(&msg->right_raw_images);
  // left_camera_info
  sensor_msgs__msg__CameraInfo__fini(&msg->left_camera_info);
  // right_camera_info
  sensor_msgs__msg__CameraInfo__fini(&msg->right_camera_info);
  // left_rectified_images
  sensor_msgs__msg__Image__Sequence__fini(&msg->left_rectified_images);
  // right_rectified_images
  sensor_msgs__msg__Image__Sequence__fini(&msg->right_rectified_images);
  // left_rectified_camera_info
  sensor_msgs__msg__CameraInfo__fini(&msg->left_rectified_camera_info);
  // right_rectified_camera_info
  sensor_msgs__msg__CameraInfo__fini(&msg->right_rectified_camera_info);
  // error
  ensenso_camera_msgs__msg__NxLibException__fini(&msg->error);
}

bool
ensenso_camera_msgs__action__RequestData_Result__are_equal(const ensenso_camera_msgs__action__RequestData_Result * lhs, const ensenso_camera_msgs__action__RequestData_Result * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // point_cloud
  if (!sensor_msgs__msg__PointCloud2__are_equal(
      &(lhs->point_cloud), &(rhs->point_cloud)))
  {
    return false;
  }
  // disparity_map
  if (!sensor_msgs__msg__Image__are_equal(
      &(lhs->disparity_map), &(rhs->disparity_map)))
  {
    return false;
  }
  // disparity_map_info
  if (!sensor_msgs__msg__CameraInfo__are_equal(
      &(lhs->disparity_map_info), &(rhs->disparity_map_info)))
  {
    return false;
  }
  // depth_image
  if (!sensor_msgs__msg__Image__are_equal(
      &(lhs->depth_image), &(rhs->depth_image)))
  {
    return false;
  }
  // depth_image_info
  if (!sensor_msgs__msg__CameraInfo__are_equal(
      &(lhs->depth_image_info), &(rhs->depth_image_info)))
  {
    return false;
  }
  // left_raw_images
  if (!sensor_msgs__msg__Image__Sequence__are_equal(
      &(lhs->left_raw_images), &(rhs->left_raw_images)))
  {
    return false;
  }
  // right_raw_images
  if (!sensor_msgs__msg__Image__Sequence__are_equal(
      &(lhs->right_raw_images), &(rhs->right_raw_images)))
  {
    return false;
  }
  // left_camera_info
  if (!sensor_msgs__msg__CameraInfo__are_equal(
      &(lhs->left_camera_info), &(rhs->left_camera_info)))
  {
    return false;
  }
  // right_camera_info
  if (!sensor_msgs__msg__CameraInfo__are_equal(
      &(lhs->right_camera_info), &(rhs->right_camera_info)))
  {
    return false;
  }
  // left_rectified_images
  if (!sensor_msgs__msg__Image__Sequence__are_equal(
      &(lhs->left_rectified_images), &(rhs->left_rectified_images)))
  {
    return false;
  }
  // right_rectified_images
  if (!sensor_msgs__msg__Image__Sequence__are_equal(
      &(lhs->right_rectified_images), &(rhs->right_rectified_images)))
  {
    return false;
  }
  // left_rectified_camera_info
  if (!sensor_msgs__msg__CameraInfo__are_equal(
      &(lhs->left_rectified_camera_info), &(rhs->left_rectified_camera_info)))
  {
    return false;
  }
  // right_rectified_camera_info
  if (!sensor_msgs__msg__CameraInfo__are_equal(
      &(lhs->right_rectified_camera_info), &(rhs->right_rectified_camera_info)))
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
ensenso_camera_msgs__action__RequestData_Result__copy(
  const ensenso_camera_msgs__action__RequestData_Result * input,
  ensenso_camera_msgs__action__RequestData_Result * output)
{
  if (!input || !output) {
    return false;
  }
  // point_cloud
  if (!sensor_msgs__msg__PointCloud2__copy(
      &(input->point_cloud), &(output->point_cloud)))
  {
    return false;
  }
  // disparity_map
  if (!sensor_msgs__msg__Image__copy(
      &(input->disparity_map), &(output->disparity_map)))
  {
    return false;
  }
  // disparity_map_info
  if (!sensor_msgs__msg__CameraInfo__copy(
      &(input->disparity_map_info), &(output->disparity_map_info)))
  {
    return false;
  }
  // depth_image
  if (!sensor_msgs__msg__Image__copy(
      &(input->depth_image), &(output->depth_image)))
  {
    return false;
  }
  // depth_image_info
  if (!sensor_msgs__msg__CameraInfo__copy(
      &(input->depth_image_info), &(output->depth_image_info)))
  {
    return false;
  }
  // left_raw_images
  if (!sensor_msgs__msg__Image__Sequence__copy(
      &(input->left_raw_images), &(output->left_raw_images)))
  {
    return false;
  }
  // right_raw_images
  if (!sensor_msgs__msg__Image__Sequence__copy(
      &(input->right_raw_images), &(output->right_raw_images)))
  {
    return false;
  }
  // left_camera_info
  if (!sensor_msgs__msg__CameraInfo__copy(
      &(input->left_camera_info), &(output->left_camera_info)))
  {
    return false;
  }
  // right_camera_info
  if (!sensor_msgs__msg__CameraInfo__copy(
      &(input->right_camera_info), &(output->right_camera_info)))
  {
    return false;
  }
  // left_rectified_images
  if (!sensor_msgs__msg__Image__Sequence__copy(
      &(input->left_rectified_images), &(output->left_rectified_images)))
  {
    return false;
  }
  // right_rectified_images
  if (!sensor_msgs__msg__Image__Sequence__copy(
      &(input->right_rectified_images), &(output->right_rectified_images)))
  {
    return false;
  }
  // left_rectified_camera_info
  if (!sensor_msgs__msg__CameraInfo__copy(
      &(input->left_rectified_camera_info), &(output->left_rectified_camera_info)))
  {
    return false;
  }
  // right_rectified_camera_info
  if (!sensor_msgs__msg__CameraInfo__copy(
      &(input->right_rectified_camera_info), &(output->right_rectified_camera_info)))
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

ensenso_camera_msgs__action__RequestData_Result *
ensenso_camera_msgs__action__RequestData_Result__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_Result * msg = (ensenso_camera_msgs__action__RequestData_Result *)allocator.allocate(sizeof(ensenso_camera_msgs__action__RequestData_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__action__RequestData_Result));
  bool success = ensenso_camera_msgs__action__RequestData_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__action__RequestData_Result__destroy(ensenso_camera_msgs__action__RequestData_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__action__RequestData_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__action__RequestData_Result__Sequence__init(ensenso_camera_msgs__action__RequestData_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_Result * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__RequestData_Result)) {
      return false;
    }
    data = (ensenso_camera_msgs__action__RequestData_Result *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__action__RequestData_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__action__RequestData_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__action__RequestData_Result__fini(&data[i - 1]);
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
ensenso_camera_msgs__action__RequestData_Result__Sequence__fini(ensenso_camera_msgs__action__RequestData_Result__Sequence * array)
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
      ensenso_camera_msgs__action__RequestData_Result__fini(&array->data[i]);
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

ensenso_camera_msgs__action__RequestData_Result__Sequence *
ensenso_camera_msgs__action__RequestData_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_Result__Sequence * array = (ensenso_camera_msgs__action__RequestData_Result__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__action__RequestData_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__action__RequestData_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__action__RequestData_Result__Sequence__destroy(ensenso_camera_msgs__action__RequestData_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__action__RequestData_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__action__RequestData_Result__Sequence__are_equal(const ensenso_camera_msgs__action__RequestData_Result__Sequence * lhs, const ensenso_camera_msgs__action__RequestData_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__action__RequestData_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__action__RequestData_Result__Sequence__copy(
  const ensenso_camera_msgs__action__RequestData_Result__Sequence * input,
  ensenso_camera_msgs__action__RequestData_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__RequestData_Result)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__action__RequestData_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__action__RequestData_Result * data =
      (ensenso_camera_msgs__action__RequestData_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__action__RequestData_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__action__RequestData_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__action__RequestData_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
ensenso_camera_msgs__action__RequestData_Feedback__init(ensenso_camera_msgs__action__RequestData_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // images_acquired
  return true;
}

void
ensenso_camera_msgs__action__RequestData_Feedback__fini(ensenso_camera_msgs__action__RequestData_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // images_acquired
}

bool
ensenso_camera_msgs__action__RequestData_Feedback__are_equal(const ensenso_camera_msgs__action__RequestData_Feedback * lhs, const ensenso_camera_msgs__action__RequestData_Feedback * rhs)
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
ensenso_camera_msgs__action__RequestData_Feedback__copy(
  const ensenso_camera_msgs__action__RequestData_Feedback * input,
  ensenso_camera_msgs__action__RequestData_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // images_acquired
  output->images_acquired = input->images_acquired;
  return true;
}

ensenso_camera_msgs__action__RequestData_Feedback *
ensenso_camera_msgs__action__RequestData_Feedback__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_Feedback * msg = (ensenso_camera_msgs__action__RequestData_Feedback *)allocator.allocate(sizeof(ensenso_camera_msgs__action__RequestData_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__action__RequestData_Feedback));
  bool success = ensenso_camera_msgs__action__RequestData_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__action__RequestData_Feedback__destroy(ensenso_camera_msgs__action__RequestData_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__action__RequestData_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__action__RequestData_Feedback__Sequence__init(ensenso_camera_msgs__action__RequestData_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_Feedback * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__RequestData_Feedback)) {
      return false;
    }
    data = (ensenso_camera_msgs__action__RequestData_Feedback *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__action__RequestData_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__action__RequestData_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__action__RequestData_Feedback__fini(&data[i - 1]);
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
ensenso_camera_msgs__action__RequestData_Feedback__Sequence__fini(ensenso_camera_msgs__action__RequestData_Feedback__Sequence * array)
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
      ensenso_camera_msgs__action__RequestData_Feedback__fini(&array->data[i]);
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

ensenso_camera_msgs__action__RequestData_Feedback__Sequence *
ensenso_camera_msgs__action__RequestData_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_Feedback__Sequence * array = (ensenso_camera_msgs__action__RequestData_Feedback__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__action__RequestData_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__action__RequestData_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__action__RequestData_Feedback__Sequence__destroy(ensenso_camera_msgs__action__RequestData_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__action__RequestData_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__action__RequestData_Feedback__Sequence__are_equal(const ensenso_camera_msgs__action__RequestData_Feedback__Sequence * lhs, const ensenso_camera_msgs__action__RequestData_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__action__RequestData_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__action__RequestData_Feedback__Sequence__copy(
  const ensenso_camera_msgs__action__RequestData_Feedback__Sequence * input,
  ensenso_camera_msgs__action__RequestData_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__RequestData_Feedback)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__action__RequestData_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__action__RequestData_Feedback * data =
      (ensenso_camera_msgs__action__RequestData_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__action__RequestData_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__action__RequestData_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__action__RequestData_Feedback__copy(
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
// #include "ensenso_camera_msgs/action/detail/request_data__functions.h"

bool
ensenso_camera_msgs__action__RequestData_SendGoal_Request__init(ensenso_camera_msgs__action__RequestData_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    ensenso_camera_msgs__action__RequestData_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!ensenso_camera_msgs__action__RequestData_Goal__init(&msg->goal)) {
    ensenso_camera_msgs__action__RequestData_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
ensenso_camera_msgs__action__RequestData_SendGoal_Request__fini(ensenso_camera_msgs__action__RequestData_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  ensenso_camera_msgs__action__RequestData_Goal__fini(&msg->goal);
}

bool
ensenso_camera_msgs__action__RequestData_SendGoal_Request__are_equal(const ensenso_camera_msgs__action__RequestData_SendGoal_Request * lhs, const ensenso_camera_msgs__action__RequestData_SendGoal_Request * rhs)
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
  if (!ensenso_camera_msgs__action__RequestData_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
ensenso_camera_msgs__action__RequestData_SendGoal_Request__copy(
  const ensenso_camera_msgs__action__RequestData_SendGoal_Request * input,
  ensenso_camera_msgs__action__RequestData_SendGoal_Request * output)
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
  if (!ensenso_camera_msgs__action__RequestData_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

ensenso_camera_msgs__action__RequestData_SendGoal_Request *
ensenso_camera_msgs__action__RequestData_SendGoal_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_SendGoal_Request * msg = (ensenso_camera_msgs__action__RequestData_SendGoal_Request *)allocator.allocate(sizeof(ensenso_camera_msgs__action__RequestData_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__action__RequestData_SendGoal_Request));
  bool success = ensenso_camera_msgs__action__RequestData_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__action__RequestData_SendGoal_Request__destroy(ensenso_camera_msgs__action__RequestData_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__action__RequestData_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence__init(ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_SendGoal_Request * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__RequestData_SendGoal_Request)) {
      return false;
    }
    data = (ensenso_camera_msgs__action__RequestData_SendGoal_Request *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__action__RequestData_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__action__RequestData_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__action__RequestData_SendGoal_Request__fini(&data[i - 1]);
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
ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence__fini(ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence * array)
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
      ensenso_camera_msgs__action__RequestData_SendGoal_Request__fini(&array->data[i]);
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

ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence *
ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence * array = (ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence__destroy(ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence__are_equal(const ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence * lhs, const ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__action__RequestData_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence__copy(
  const ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence * input,
  ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__RequestData_SendGoal_Request)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__action__RequestData_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__action__RequestData_SendGoal_Request * data =
      (ensenso_camera_msgs__action__RequestData_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__action__RequestData_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__action__RequestData_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__action__RequestData_SendGoal_Request__copy(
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
ensenso_camera_msgs__action__RequestData_SendGoal_Response__init(ensenso_camera_msgs__action__RequestData_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    ensenso_camera_msgs__action__RequestData_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
ensenso_camera_msgs__action__RequestData_SendGoal_Response__fini(ensenso_camera_msgs__action__RequestData_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
ensenso_camera_msgs__action__RequestData_SendGoal_Response__are_equal(const ensenso_camera_msgs__action__RequestData_SendGoal_Response * lhs, const ensenso_camera_msgs__action__RequestData_SendGoal_Response * rhs)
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
ensenso_camera_msgs__action__RequestData_SendGoal_Response__copy(
  const ensenso_camera_msgs__action__RequestData_SendGoal_Response * input,
  ensenso_camera_msgs__action__RequestData_SendGoal_Response * output)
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

ensenso_camera_msgs__action__RequestData_SendGoal_Response *
ensenso_camera_msgs__action__RequestData_SendGoal_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_SendGoal_Response * msg = (ensenso_camera_msgs__action__RequestData_SendGoal_Response *)allocator.allocate(sizeof(ensenso_camera_msgs__action__RequestData_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__action__RequestData_SendGoal_Response));
  bool success = ensenso_camera_msgs__action__RequestData_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__action__RequestData_SendGoal_Response__destroy(ensenso_camera_msgs__action__RequestData_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__action__RequestData_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence__init(ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_SendGoal_Response * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__RequestData_SendGoal_Response)) {
      return false;
    }
    data = (ensenso_camera_msgs__action__RequestData_SendGoal_Response *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__action__RequestData_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__action__RequestData_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__action__RequestData_SendGoal_Response__fini(&data[i - 1]);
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
ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence__fini(ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence * array)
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
      ensenso_camera_msgs__action__RequestData_SendGoal_Response__fini(&array->data[i]);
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

ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence *
ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence * array = (ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence__destroy(ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence__are_equal(const ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence * lhs, const ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__action__RequestData_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence__copy(
  const ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence * input,
  ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__RequestData_SendGoal_Response)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__action__RequestData_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__action__RequestData_SendGoal_Response * data =
      (ensenso_camera_msgs__action__RequestData_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__action__RequestData_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__action__RequestData_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__action__RequestData_SendGoal_Response__copy(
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
// #include "ensenso_camera_msgs/action/detail/request_data__functions.h"

bool
ensenso_camera_msgs__action__RequestData_SendGoal_Event__init(ensenso_camera_msgs__action__RequestData_SendGoal_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    ensenso_camera_msgs__action__RequestData_SendGoal_Event__fini(msg);
    return false;
  }
  // request
  if (!ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence__init(&msg->request, 0)) {
    ensenso_camera_msgs__action__RequestData_SendGoal_Event__fini(msg);
    return false;
  }
  // response
  if (!ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence__init(&msg->response, 0)) {
    ensenso_camera_msgs__action__RequestData_SendGoal_Event__fini(msg);
    return false;
  }
  return true;
}

void
ensenso_camera_msgs__action__RequestData_SendGoal_Event__fini(ensenso_camera_msgs__action__RequestData_SendGoal_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence__fini(&msg->request);
  // response
  ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence__fini(&msg->response);
}

bool
ensenso_camera_msgs__action__RequestData_SendGoal_Event__are_equal(const ensenso_camera_msgs__action__RequestData_SendGoal_Event * lhs, const ensenso_camera_msgs__action__RequestData_SendGoal_Event * rhs)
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
  if (!ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
ensenso_camera_msgs__action__RequestData_SendGoal_Event__copy(
  const ensenso_camera_msgs__action__RequestData_SendGoal_Event * input,
  ensenso_camera_msgs__action__RequestData_SendGoal_Event * output)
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
  if (!ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

ensenso_camera_msgs__action__RequestData_SendGoal_Event *
ensenso_camera_msgs__action__RequestData_SendGoal_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_SendGoal_Event * msg = (ensenso_camera_msgs__action__RequestData_SendGoal_Event *)allocator.allocate(sizeof(ensenso_camera_msgs__action__RequestData_SendGoal_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__action__RequestData_SendGoal_Event));
  bool success = ensenso_camera_msgs__action__RequestData_SendGoal_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__action__RequestData_SendGoal_Event__destroy(ensenso_camera_msgs__action__RequestData_SendGoal_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__action__RequestData_SendGoal_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__action__RequestData_SendGoal_Event__Sequence__init(ensenso_camera_msgs__action__RequestData_SendGoal_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_SendGoal_Event * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__RequestData_SendGoal_Event)) {
      return false;
    }
    data = (ensenso_camera_msgs__action__RequestData_SendGoal_Event *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__action__RequestData_SendGoal_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__action__RequestData_SendGoal_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__action__RequestData_SendGoal_Event__fini(&data[i - 1]);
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
ensenso_camera_msgs__action__RequestData_SendGoal_Event__Sequence__fini(ensenso_camera_msgs__action__RequestData_SendGoal_Event__Sequence * array)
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
      ensenso_camera_msgs__action__RequestData_SendGoal_Event__fini(&array->data[i]);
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

ensenso_camera_msgs__action__RequestData_SendGoal_Event__Sequence *
ensenso_camera_msgs__action__RequestData_SendGoal_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_SendGoal_Event__Sequence * array = (ensenso_camera_msgs__action__RequestData_SendGoal_Event__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__action__RequestData_SendGoal_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__action__RequestData_SendGoal_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__action__RequestData_SendGoal_Event__Sequence__destroy(ensenso_camera_msgs__action__RequestData_SendGoal_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__action__RequestData_SendGoal_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__action__RequestData_SendGoal_Event__Sequence__are_equal(const ensenso_camera_msgs__action__RequestData_SendGoal_Event__Sequence * lhs, const ensenso_camera_msgs__action__RequestData_SendGoal_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__action__RequestData_SendGoal_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__action__RequestData_SendGoal_Event__Sequence__copy(
  const ensenso_camera_msgs__action__RequestData_SendGoal_Event__Sequence * input,
  ensenso_camera_msgs__action__RequestData_SendGoal_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__RequestData_SendGoal_Event)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__action__RequestData_SendGoal_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__action__RequestData_SendGoal_Event * data =
      (ensenso_camera_msgs__action__RequestData_SendGoal_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__action__RequestData_SendGoal_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__action__RequestData_SendGoal_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__action__RequestData_SendGoal_Event__copy(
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
ensenso_camera_msgs__action__RequestData_GetResult_Request__init(ensenso_camera_msgs__action__RequestData_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    ensenso_camera_msgs__action__RequestData_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
ensenso_camera_msgs__action__RequestData_GetResult_Request__fini(ensenso_camera_msgs__action__RequestData_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
ensenso_camera_msgs__action__RequestData_GetResult_Request__are_equal(const ensenso_camera_msgs__action__RequestData_GetResult_Request * lhs, const ensenso_camera_msgs__action__RequestData_GetResult_Request * rhs)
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
ensenso_camera_msgs__action__RequestData_GetResult_Request__copy(
  const ensenso_camera_msgs__action__RequestData_GetResult_Request * input,
  ensenso_camera_msgs__action__RequestData_GetResult_Request * output)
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

ensenso_camera_msgs__action__RequestData_GetResult_Request *
ensenso_camera_msgs__action__RequestData_GetResult_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_GetResult_Request * msg = (ensenso_camera_msgs__action__RequestData_GetResult_Request *)allocator.allocate(sizeof(ensenso_camera_msgs__action__RequestData_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__action__RequestData_GetResult_Request));
  bool success = ensenso_camera_msgs__action__RequestData_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__action__RequestData_GetResult_Request__destroy(ensenso_camera_msgs__action__RequestData_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__action__RequestData_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence__init(ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_GetResult_Request * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__RequestData_GetResult_Request)) {
      return false;
    }
    data = (ensenso_camera_msgs__action__RequestData_GetResult_Request *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__action__RequestData_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__action__RequestData_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__action__RequestData_GetResult_Request__fini(&data[i - 1]);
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
ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence__fini(ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence * array)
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
      ensenso_camera_msgs__action__RequestData_GetResult_Request__fini(&array->data[i]);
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

ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence *
ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence * array = (ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence__destroy(ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence__are_equal(const ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence * lhs, const ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__action__RequestData_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence__copy(
  const ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence * input,
  ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__RequestData_GetResult_Request)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__action__RequestData_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__action__RequestData_GetResult_Request * data =
      (ensenso_camera_msgs__action__RequestData_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__action__RequestData_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__action__RequestData_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__action__RequestData_GetResult_Request__copy(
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
// #include "ensenso_camera_msgs/action/detail/request_data__functions.h"

bool
ensenso_camera_msgs__action__RequestData_GetResult_Response__init(ensenso_camera_msgs__action__RequestData_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!ensenso_camera_msgs__action__RequestData_Result__init(&msg->result)) {
    ensenso_camera_msgs__action__RequestData_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
ensenso_camera_msgs__action__RequestData_GetResult_Response__fini(ensenso_camera_msgs__action__RequestData_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  ensenso_camera_msgs__action__RequestData_Result__fini(&msg->result);
}

bool
ensenso_camera_msgs__action__RequestData_GetResult_Response__are_equal(const ensenso_camera_msgs__action__RequestData_GetResult_Response * lhs, const ensenso_camera_msgs__action__RequestData_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!ensenso_camera_msgs__action__RequestData_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
ensenso_camera_msgs__action__RequestData_GetResult_Response__copy(
  const ensenso_camera_msgs__action__RequestData_GetResult_Response * input,
  ensenso_camera_msgs__action__RequestData_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!ensenso_camera_msgs__action__RequestData_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

ensenso_camera_msgs__action__RequestData_GetResult_Response *
ensenso_camera_msgs__action__RequestData_GetResult_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_GetResult_Response * msg = (ensenso_camera_msgs__action__RequestData_GetResult_Response *)allocator.allocate(sizeof(ensenso_camera_msgs__action__RequestData_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__action__RequestData_GetResult_Response));
  bool success = ensenso_camera_msgs__action__RequestData_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__action__RequestData_GetResult_Response__destroy(ensenso_camera_msgs__action__RequestData_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__action__RequestData_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence__init(ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_GetResult_Response * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__RequestData_GetResult_Response)) {
      return false;
    }
    data = (ensenso_camera_msgs__action__RequestData_GetResult_Response *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__action__RequestData_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__action__RequestData_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__action__RequestData_GetResult_Response__fini(&data[i - 1]);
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
ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence__fini(ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence * array)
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
      ensenso_camera_msgs__action__RequestData_GetResult_Response__fini(&array->data[i]);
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

ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence *
ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence * array = (ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence__destroy(ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence__are_equal(const ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence * lhs, const ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__action__RequestData_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence__copy(
  const ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence * input,
  ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__RequestData_GetResult_Response)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__action__RequestData_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__action__RequestData_GetResult_Response * data =
      (ensenso_camera_msgs__action__RequestData_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__action__RequestData_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__action__RequestData_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__action__RequestData_GetResult_Response__copy(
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
// #include "ensenso_camera_msgs/action/detail/request_data__functions.h"

bool
ensenso_camera_msgs__action__RequestData_GetResult_Event__init(ensenso_camera_msgs__action__RequestData_GetResult_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    ensenso_camera_msgs__action__RequestData_GetResult_Event__fini(msg);
    return false;
  }
  // request
  if (!ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence__init(&msg->request, 0)) {
    ensenso_camera_msgs__action__RequestData_GetResult_Event__fini(msg);
    return false;
  }
  // response
  if (!ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence__init(&msg->response, 0)) {
    ensenso_camera_msgs__action__RequestData_GetResult_Event__fini(msg);
    return false;
  }
  return true;
}

void
ensenso_camera_msgs__action__RequestData_GetResult_Event__fini(ensenso_camera_msgs__action__RequestData_GetResult_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence__fini(&msg->request);
  // response
  ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence__fini(&msg->response);
}

bool
ensenso_camera_msgs__action__RequestData_GetResult_Event__are_equal(const ensenso_camera_msgs__action__RequestData_GetResult_Event * lhs, const ensenso_camera_msgs__action__RequestData_GetResult_Event * rhs)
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
  if (!ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
ensenso_camera_msgs__action__RequestData_GetResult_Event__copy(
  const ensenso_camera_msgs__action__RequestData_GetResult_Event * input,
  ensenso_camera_msgs__action__RequestData_GetResult_Event * output)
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
  if (!ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

ensenso_camera_msgs__action__RequestData_GetResult_Event *
ensenso_camera_msgs__action__RequestData_GetResult_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_GetResult_Event * msg = (ensenso_camera_msgs__action__RequestData_GetResult_Event *)allocator.allocate(sizeof(ensenso_camera_msgs__action__RequestData_GetResult_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__action__RequestData_GetResult_Event));
  bool success = ensenso_camera_msgs__action__RequestData_GetResult_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__action__RequestData_GetResult_Event__destroy(ensenso_camera_msgs__action__RequestData_GetResult_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__action__RequestData_GetResult_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__action__RequestData_GetResult_Event__Sequence__init(ensenso_camera_msgs__action__RequestData_GetResult_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_GetResult_Event * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__RequestData_GetResult_Event)) {
      return false;
    }
    data = (ensenso_camera_msgs__action__RequestData_GetResult_Event *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__action__RequestData_GetResult_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__action__RequestData_GetResult_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__action__RequestData_GetResult_Event__fini(&data[i - 1]);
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
ensenso_camera_msgs__action__RequestData_GetResult_Event__Sequence__fini(ensenso_camera_msgs__action__RequestData_GetResult_Event__Sequence * array)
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
      ensenso_camera_msgs__action__RequestData_GetResult_Event__fini(&array->data[i]);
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

ensenso_camera_msgs__action__RequestData_GetResult_Event__Sequence *
ensenso_camera_msgs__action__RequestData_GetResult_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_GetResult_Event__Sequence * array = (ensenso_camera_msgs__action__RequestData_GetResult_Event__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__action__RequestData_GetResult_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__action__RequestData_GetResult_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__action__RequestData_GetResult_Event__Sequence__destroy(ensenso_camera_msgs__action__RequestData_GetResult_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__action__RequestData_GetResult_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__action__RequestData_GetResult_Event__Sequence__are_equal(const ensenso_camera_msgs__action__RequestData_GetResult_Event__Sequence * lhs, const ensenso_camera_msgs__action__RequestData_GetResult_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__action__RequestData_GetResult_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__action__RequestData_GetResult_Event__Sequence__copy(
  const ensenso_camera_msgs__action__RequestData_GetResult_Event__Sequence * input,
  ensenso_camera_msgs__action__RequestData_GetResult_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__RequestData_GetResult_Event)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__action__RequestData_GetResult_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__action__RequestData_GetResult_Event * data =
      (ensenso_camera_msgs__action__RequestData_GetResult_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__action__RequestData_GetResult_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__action__RequestData_GetResult_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__action__RequestData_GetResult_Event__copy(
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
// #include "ensenso_camera_msgs/action/detail/request_data__functions.h"

bool
ensenso_camera_msgs__action__RequestData_FeedbackMessage__init(ensenso_camera_msgs__action__RequestData_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    ensenso_camera_msgs__action__RequestData_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!ensenso_camera_msgs__action__RequestData_Feedback__init(&msg->feedback)) {
    ensenso_camera_msgs__action__RequestData_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
ensenso_camera_msgs__action__RequestData_FeedbackMessage__fini(ensenso_camera_msgs__action__RequestData_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  ensenso_camera_msgs__action__RequestData_Feedback__fini(&msg->feedback);
}

bool
ensenso_camera_msgs__action__RequestData_FeedbackMessage__are_equal(const ensenso_camera_msgs__action__RequestData_FeedbackMessage * lhs, const ensenso_camera_msgs__action__RequestData_FeedbackMessage * rhs)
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
  if (!ensenso_camera_msgs__action__RequestData_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
ensenso_camera_msgs__action__RequestData_FeedbackMessage__copy(
  const ensenso_camera_msgs__action__RequestData_FeedbackMessage * input,
  ensenso_camera_msgs__action__RequestData_FeedbackMessage * output)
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
  if (!ensenso_camera_msgs__action__RequestData_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

ensenso_camera_msgs__action__RequestData_FeedbackMessage *
ensenso_camera_msgs__action__RequestData_FeedbackMessage__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_FeedbackMessage * msg = (ensenso_camera_msgs__action__RequestData_FeedbackMessage *)allocator.allocate(sizeof(ensenso_camera_msgs__action__RequestData_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ensenso_camera_msgs__action__RequestData_FeedbackMessage));
  bool success = ensenso_camera_msgs__action__RequestData_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ensenso_camera_msgs__action__RequestData_FeedbackMessage__destroy(ensenso_camera_msgs__action__RequestData_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ensenso_camera_msgs__action__RequestData_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence__init(ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_FeedbackMessage * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__RequestData_FeedbackMessage)) {
      return false;
    }
    data = (ensenso_camera_msgs__action__RequestData_FeedbackMessage *)allocator.zero_allocate(size, sizeof(ensenso_camera_msgs__action__RequestData_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ensenso_camera_msgs__action__RequestData_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ensenso_camera_msgs__action__RequestData_FeedbackMessage__fini(&data[i - 1]);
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
ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence__fini(ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence * array)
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
      ensenso_camera_msgs__action__RequestData_FeedbackMessage__fini(&array->data[i]);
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

ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence *
ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence * array = (ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence *)allocator.allocate(sizeof(ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence__destroy(ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence__are_equal(const ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence * lhs, const ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ensenso_camera_msgs__action__RequestData_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence__copy(
  const ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence * input,
  ensenso_camera_msgs__action__RequestData_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(ensenso_camera_msgs__action__RequestData_FeedbackMessage)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(ensenso_camera_msgs__action__RequestData_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ensenso_camera_msgs__action__RequestData_FeedbackMessage * data =
      (ensenso_camera_msgs__action__RequestData_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ensenso_camera_msgs__action__RequestData_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ensenso_camera_msgs__action__RequestData_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ensenso_camera_msgs__action__RequestData_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
