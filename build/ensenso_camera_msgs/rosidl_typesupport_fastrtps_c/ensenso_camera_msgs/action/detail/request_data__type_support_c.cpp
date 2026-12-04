// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from ensenso_camera_msgs:action/RequestData.idl
// generated code does not contain a copyright notice
#include "ensenso_camera_msgs/action/detail/request_data__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <cstddef>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "ensenso_camera_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "ensenso_camera_msgs/action/detail/request_data__struct.h"
#include "ensenso_camera_msgs/action/detail/request_data__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "rosidl_runtime_c/string.h"  // parameter_set
#include "rosidl_runtime_c/string_functions.h"  // parameter_set

// forward declare type support functions


using _RequestData_Goal__ros_msg_type = ensenso_camera_msgs__action__RequestData_Goal;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_serialize_ensenso_camera_msgs__action__RequestData_Goal(
  const ensenso_camera_msgs__action__RequestData_Goal * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: parameter_set
  {
    const rosidl_runtime_c__String * str = &ros_message->parameter_set;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  // Field name: request_raw_images
  {
    cdr << (ros_message->request_raw_images ? true : false);
  }

  // Field name: request_rectified_images
  {
    cdr << (ros_message->request_rectified_images ? true : false);
  }

  // Field name: request_disparity_map
  {
    cdr << (ros_message->request_disparity_map ? true : false);
  }

  // Field name: request_depth_image
  {
    cdr << (ros_message->request_depth_image ? true : false);
  }

  // Field name: request_point_cloud
  {
    cdr << (ros_message->request_point_cloud ? true : false);
  }

  // Field name: request_normals
  {
    cdr << (ros_message->request_normals ? true : false);
  }

  // Field name: publish_results
  {
    cdr << (ros_message->publish_results ? true : false);
  }

  // Field name: include_results_in_response
  {
    cdr << (ros_message->include_results_in_response ? true : false);
  }

  // Field name: use_cached_transformation
  {
    cdr << (ros_message->use_cached_transformation ? true : false);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_deserialize_ensenso_camera_msgs__action__RequestData_Goal(
  eprosima::fastcdr::Cdr & cdr,
  ensenso_camera_msgs__action__RequestData_Goal * ros_message)
{
  // Field name: parameter_set
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->parameter_set.data) {
      rosidl_runtime_c__String__init(&ros_message->parameter_set);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->parameter_set,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'parameter_set'\n");
      return false;
    }
  }

  // Field name: request_raw_images
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->request_raw_images = tmp ? true : false;
  }

  // Field name: request_rectified_images
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->request_rectified_images = tmp ? true : false;
  }

  // Field name: request_disparity_map
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->request_disparity_map = tmp ? true : false;
  }

  // Field name: request_depth_image
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->request_depth_image = tmp ? true : false;
  }

  // Field name: request_point_cloud
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->request_point_cloud = tmp ? true : false;
  }

  // Field name: request_normals
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->request_normals = tmp ? true : false;
  }

  // Field name: publish_results
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->publish_results = tmp ? true : false;
  }

  // Field name: include_results_in_response
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->include_results_in_response = tmp ? true : false;
  }

  // Field name: use_cached_transformation
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->use_cached_transformation = tmp ? true : false;
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t get_serialized_size_ensenso_camera_msgs__action__RequestData_Goal(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _RequestData_Goal__ros_msg_type * ros_message = static_cast<const _RequestData_Goal__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: parameter_set
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->parameter_set.size + 1);

  // Field name: request_raw_images
  {
    size_t item_size = sizeof(ros_message->request_raw_images);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: request_rectified_images
  {
    size_t item_size = sizeof(ros_message->request_rectified_images);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: request_disparity_map
  {
    size_t item_size = sizeof(ros_message->request_disparity_map);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: request_depth_image
  {
    size_t item_size = sizeof(ros_message->request_depth_image);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: request_point_cloud
  {
    size_t item_size = sizeof(ros_message->request_point_cloud);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: request_normals
  {
    size_t item_size = sizeof(ros_message->request_normals);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: publish_results
  {
    size_t item_size = sizeof(ros_message->publish_results);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: include_results_in_response
  {
    size_t item_size = sizeof(ros_message->include_results_in_response);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: use_cached_transformation
  {
    size_t item_size = sizeof(ros_message->use_cached_transformation);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t max_serialized_size_ensenso_camera_msgs__action__RequestData_Goal(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Field name: parameter_set
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  // Field name: request_raw_images
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: request_rectified_images
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: request_disparity_map
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: request_depth_image
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: request_point_cloud
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: request_normals
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: publish_results
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: include_results_in_response
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: use_cached_transformation
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = ensenso_camera_msgs__action__RequestData_Goal;
    is_plain =
      (
      offsetof(DataType, use_cached_transformation) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_serialize_key_ensenso_camera_msgs__action__RequestData_Goal(
  const ensenso_camera_msgs__action__RequestData_Goal * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: parameter_set
  {
    const rosidl_runtime_c__String * str = &ros_message->parameter_set;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  // Field name: request_raw_images
  {
    cdr << (ros_message->request_raw_images ? true : false);
  }

  // Field name: request_rectified_images
  {
    cdr << (ros_message->request_rectified_images ? true : false);
  }

  // Field name: request_disparity_map
  {
    cdr << (ros_message->request_disparity_map ? true : false);
  }

  // Field name: request_depth_image
  {
    cdr << (ros_message->request_depth_image ? true : false);
  }

  // Field name: request_point_cloud
  {
    cdr << (ros_message->request_point_cloud ? true : false);
  }

  // Field name: request_normals
  {
    cdr << (ros_message->request_normals ? true : false);
  }

  // Field name: publish_results
  {
    cdr << (ros_message->publish_results ? true : false);
  }

  // Field name: include_results_in_response
  {
    cdr << (ros_message->include_results_in_response ? true : false);
  }

  // Field name: use_cached_transformation
  {
    cdr << (ros_message->use_cached_transformation ? true : false);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t get_serialized_size_key_ensenso_camera_msgs__action__RequestData_Goal(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _RequestData_Goal__ros_msg_type * ros_message = static_cast<const _RequestData_Goal__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: parameter_set
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->parameter_set.size + 1);

  // Field name: request_raw_images
  {
    size_t item_size = sizeof(ros_message->request_raw_images);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: request_rectified_images
  {
    size_t item_size = sizeof(ros_message->request_rectified_images);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: request_disparity_map
  {
    size_t item_size = sizeof(ros_message->request_disparity_map);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: request_depth_image
  {
    size_t item_size = sizeof(ros_message->request_depth_image);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: request_point_cloud
  {
    size_t item_size = sizeof(ros_message->request_point_cloud);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: request_normals
  {
    size_t item_size = sizeof(ros_message->request_normals);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: publish_results
  {
    size_t item_size = sizeof(ros_message->publish_results);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: include_results_in_response
  {
    size_t item_size = sizeof(ros_message->include_results_in_response);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: use_cached_transformation
  {
    size_t item_size = sizeof(ros_message->use_cached_transformation);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t max_serialized_size_key_ensenso_camera_msgs__action__RequestData_Goal(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;
  // Field name: parameter_set
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  // Field name: request_raw_images
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: request_rectified_images
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: request_disparity_map
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: request_depth_image
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: request_point_cloud
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: request_normals
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: publish_results
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: include_results_in_response
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: use_cached_transformation
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = ensenso_camera_msgs__action__RequestData_Goal;
    is_plain =
      (
      offsetof(DataType, use_cached_transformation) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _RequestData_Goal__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const ensenso_camera_msgs__action__RequestData_Goal * ros_message = static_cast<const ensenso_camera_msgs__action__RequestData_Goal *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_ensenso_camera_msgs__action__RequestData_Goal(ros_message, cdr);
}

static bool _RequestData_Goal__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  ensenso_camera_msgs__action__RequestData_Goal * ros_message = static_cast<ensenso_camera_msgs__action__RequestData_Goal *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_ensenso_camera_msgs__action__RequestData_Goal(cdr, ros_message);
}

static uint32_t _RequestData_Goal__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_ensenso_camera_msgs__action__RequestData_Goal(
      untyped_ros_message, 0));
}

static size_t _RequestData_Goal__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_ensenso_camera_msgs__action__RequestData_Goal(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_RequestData_Goal = {
  "ensenso_camera_msgs::action",
  "RequestData_Goal",
  _RequestData_Goal__cdr_serialize,
  _RequestData_Goal__cdr_deserialize,
  _RequestData_Goal__get_serialized_size,
  _RequestData_Goal__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _RequestData_Goal__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_RequestData_Goal,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__RequestData_Goal__get_type_hash,
  &ensenso_camera_msgs__action__RequestData_Goal__get_type_description,
  &ensenso_camera_msgs__action__RequestData_Goal__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, action, RequestData_Goal)() {
  return &_RequestData_Goal__type_support;
}

#if defined(__cplusplus)
}
#endif

// already included above
// #include <cassert>
// already included above
// #include <cstddef>
// already included above
// #include <limits>
// already included above
// #include <string>
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__struct.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__functions.h"
// already included above
// #include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "ensenso_camera_msgs/msg/detail/nx_lib_exception__functions.h"  // error
#include "sensor_msgs/msg/detail/camera_info__functions.h"  // depth_image_info, disparity_map_info, left_camera_info, left_rectified_camera_info, right_camera_info, right_rectified_camera_info
#include "sensor_msgs/msg/detail/image__functions.h"  // depth_image, disparity_map, left_raw_images, left_rectified_images, right_raw_images, right_rectified_images
#include "sensor_msgs/msg/detail/point_cloud2__functions.h"  // point_cloud

// forward declare type support functions

bool cdr_serialize_ensenso_camera_msgs__msg__NxLibException(
  const ensenso_camera_msgs__msg__NxLibException * ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool cdr_deserialize_ensenso_camera_msgs__msg__NxLibException(
  eprosima::fastcdr::Cdr & cdr,
  ensenso_camera_msgs__msg__NxLibException * ros_message);

size_t get_serialized_size_ensenso_camera_msgs__msg__NxLibException(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_ensenso_camera_msgs__msg__NxLibException(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

bool cdr_serialize_key_ensenso_camera_msgs__msg__NxLibException(
  const ensenso_camera_msgs__msg__NxLibException * ros_message,
  eprosima::fastcdr::Cdr & cdr);

size_t get_serialized_size_key_ensenso_camera_msgs__msg__NxLibException(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_key_ensenso_camera_msgs__msg__NxLibException(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, msg, NxLibException)();

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_serialize_sensor_msgs__msg__CameraInfo(
  const sensor_msgs__msg__CameraInfo * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_deserialize_sensor_msgs__msg__CameraInfo(
  eprosima::fastcdr::Cdr & cdr,
  sensor_msgs__msg__CameraInfo * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t get_serialized_size_sensor_msgs__msg__CameraInfo(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t max_serialized_size_sensor_msgs__msg__CameraInfo(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_serialize_key_sensor_msgs__msg__CameraInfo(
  const sensor_msgs__msg__CameraInfo * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t get_serialized_size_key_sensor_msgs__msg__CameraInfo(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t max_serialized_size_key_sensor_msgs__msg__CameraInfo(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, sensor_msgs, msg, CameraInfo)();

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_serialize_sensor_msgs__msg__Image(
  const sensor_msgs__msg__Image * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_deserialize_sensor_msgs__msg__Image(
  eprosima::fastcdr::Cdr & cdr,
  sensor_msgs__msg__Image * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t get_serialized_size_sensor_msgs__msg__Image(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t max_serialized_size_sensor_msgs__msg__Image(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_serialize_key_sensor_msgs__msg__Image(
  const sensor_msgs__msg__Image * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t get_serialized_size_key_sensor_msgs__msg__Image(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t max_serialized_size_key_sensor_msgs__msg__Image(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, sensor_msgs, msg, Image)();

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_serialize_sensor_msgs__msg__PointCloud2(
  const sensor_msgs__msg__PointCloud2 * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_deserialize_sensor_msgs__msg__PointCloud2(
  eprosima::fastcdr::Cdr & cdr,
  sensor_msgs__msg__PointCloud2 * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t get_serialized_size_sensor_msgs__msg__PointCloud2(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t max_serialized_size_sensor_msgs__msg__PointCloud2(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_serialize_key_sensor_msgs__msg__PointCloud2(
  const sensor_msgs__msg__PointCloud2 * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t get_serialized_size_key_sensor_msgs__msg__PointCloud2(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t max_serialized_size_key_sensor_msgs__msg__PointCloud2(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, sensor_msgs, msg, PointCloud2)();


using _RequestData_Result__ros_msg_type = ensenso_camera_msgs__action__RequestData_Result;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_serialize_ensenso_camera_msgs__action__RequestData_Result(
  const ensenso_camera_msgs__action__RequestData_Result * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: point_cloud
  {
    cdr_serialize_sensor_msgs__msg__PointCloud2(
      &ros_message->point_cloud, cdr);
  }

  // Field name: disparity_map
  {
    cdr_serialize_sensor_msgs__msg__Image(
      &ros_message->disparity_map, cdr);
  }

  // Field name: disparity_map_info
  {
    cdr_serialize_sensor_msgs__msg__CameraInfo(
      &ros_message->disparity_map_info, cdr);
  }

  // Field name: depth_image
  {
    cdr_serialize_sensor_msgs__msg__Image(
      &ros_message->depth_image, cdr);
  }

  // Field name: depth_image_info
  {
    cdr_serialize_sensor_msgs__msg__CameraInfo(
      &ros_message->depth_image_info, cdr);
  }

  // Field name: left_raw_images
  {
    size_t size = ros_message->left_raw_images.size;
    auto array_ptr = ros_message->left_raw_images.data;
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_sensor_msgs__msg__Image(
        &array_ptr[i], cdr);
    }
  }

  // Field name: right_raw_images
  {
    size_t size = ros_message->right_raw_images.size;
    auto array_ptr = ros_message->right_raw_images.data;
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_sensor_msgs__msg__Image(
        &array_ptr[i], cdr);
    }
  }

  // Field name: left_camera_info
  {
    cdr_serialize_sensor_msgs__msg__CameraInfo(
      &ros_message->left_camera_info, cdr);
  }

  // Field name: right_camera_info
  {
    cdr_serialize_sensor_msgs__msg__CameraInfo(
      &ros_message->right_camera_info, cdr);
  }

  // Field name: left_rectified_images
  {
    size_t size = ros_message->left_rectified_images.size;
    auto array_ptr = ros_message->left_rectified_images.data;
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_sensor_msgs__msg__Image(
        &array_ptr[i], cdr);
    }
  }

  // Field name: right_rectified_images
  {
    size_t size = ros_message->right_rectified_images.size;
    auto array_ptr = ros_message->right_rectified_images.data;
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_sensor_msgs__msg__Image(
        &array_ptr[i], cdr);
    }
  }

  // Field name: left_rectified_camera_info
  {
    cdr_serialize_sensor_msgs__msg__CameraInfo(
      &ros_message->left_rectified_camera_info, cdr);
  }

  // Field name: right_rectified_camera_info
  {
    cdr_serialize_sensor_msgs__msg__CameraInfo(
      &ros_message->right_rectified_camera_info, cdr);
  }

  // Field name: error
  {
    cdr_serialize_ensenso_camera_msgs__msg__NxLibException(
      &ros_message->error, cdr);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_deserialize_ensenso_camera_msgs__action__RequestData_Result(
  eprosima::fastcdr::Cdr & cdr,
  ensenso_camera_msgs__action__RequestData_Result * ros_message)
{
  // Field name: point_cloud
  {
    cdr_deserialize_sensor_msgs__msg__PointCloud2(cdr, &ros_message->point_cloud);
  }

  // Field name: disparity_map
  {
    cdr_deserialize_sensor_msgs__msg__Image(cdr, &ros_message->disparity_map);
  }

  // Field name: disparity_map_info
  {
    cdr_deserialize_sensor_msgs__msg__CameraInfo(cdr, &ros_message->disparity_map_info);
  }

  // Field name: depth_image
  {
    cdr_deserialize_sensor_msgs__msg__Image(cdr, &ros_message->depth_image);
  }

  // Field name: depth_image_info
  {
    cdr_deserialize_sensor_msgs__msg__CameraInfo(cdr, &ros_message->depth_image_info);
  }

  // Field name: left_raw_images
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);

    // Check there are at least 'size' remaining bytes in the CDR stream before resizing
    auto old_state = cdr.get_state();
    bool correct_size = cdr.jump(size);
    cdr.set_state(old_state);
    if (!correct_size) {
      fprintf(stderr, "sequence size exceeds remaining buffer\n");
      return false;
    }

    if (ros_message->left_raw_images.data) {
      sensor_msgs__msg__Image__Sequence__fini(&ros_message->left_raw_images);
    }
    if (!sensor_msgs__msg__Image__Sequence__init(&ros_message->left_raw_images, size)) {
      fprintf(stderr, "failed to create array for field 'left_raw_images'");
      return false;
    }
    auto array_ptr = ros_message->left_raw_images.data;
    for (size_t i = 0; i < size; ++i) {
      cdr_deserialize_sensor_msgs__msg__Image(cdr, &array_ptr[i]);
    }
  }

  // Field name: right_raw_images
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);

    // Check there are at least 'size' remaining bytes in the CDR stream before resizing
    auto old_state = cdr.get_state();
    bool correct_size = cdr.jump(size);
    cdr.set_state(old_state);
    if (!correct_size) {
      fprintf(stderr, "sequence size exceeds remaining buffer\n");
      return false;
    }

    if (ros_message->right_raw_images.data) {
      sensor_msgs__msg__Image__Sequence__fini(&ros_message->right_raw_images);
    }
    if (!sensor_msgs__msg__Image__Sequence__init(&ros_message->right_raw_images, size)) {
      fprintf(stderr, "failed to create array for field 'right_raw_images'");
      return false;
    }
    auto array_ptr = ros_message->right_raw_images.data;
    for (size_t i = 0; i < size; ++i) {
      cdr_deserialize_sensor_msgs__msg__Image(cdr, &array_ptr[i]);
    }
  }

  // Field name: left_camera_info
  {
    cdr_deserialize_sensor_msgs__msg__CameraInfo(cdr, &ros_message->left_camera_info);
  }

  // Field name: right_camera_info
  {
    cdr_deserialize_sensor_msgs__msg__CameraInfo(cdr, &ros_message->right_camera_info);
  }

  // Field name: left_rectified_images
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);

    // Check there are at least 'size' remaining bytes in the CDR stream before resizing
    auto old_state = cdr.get_state();
    bool correct_size = cdr.jump(size);
    cdr.set_state(old_state);
    if (!correct_size) {
      fprintf(stderr, "sequence size exceeds remaining buffer\n");
      return false;
    }

    if (ros_message->left_rectified_images.data) {
      sensor_msgs__msg__Image__Sequence__fini(&ros_message->left_rectified_images);
    }
    if (!sensor_msgs__msg__Image__Sequence__init(&ros_message->left_rectified_images, size)) {
      fprintf(stderr, "failed to create array for field 'left_rectified_images'");
      return false;
    }
    auto array_ptr = ros_message->left_rectified_images.data;
    for (size_t i = 0; i < size; ++i) {
      cdr_deserialize_sensor_msgs__msg__Image(cdr, &array_ptr[i]);
    }
  }

  // Field name: right_rectified_images
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);

    // Check there are at least 'size' remaining bytes in the CDR stream before resizing
    auto old_state = cdr.get_state();
    bool correct_size = cdr.jump(size);
    cdr.set_state(old_state);
    if (!correct_size) {
      fprintf(stderr, "sequence size exceeds remaining buffer\n");
      return false;
    }

    if (ros_message->right_rectified_images.data) {
      sensor_msgs__msg__Image__Sequence__fini(&ros_message->right_rectified_images);
    }
    if (!sensor_msgs__msg__Image__Sequence__init(&ros_message->right_rectified_images, size)) {
      fprintf(stderr, "failed to create array for field 'right_rectified_images'");
      return false;
    }
    auto array_ptr = ros_message->right_rectified_images.data;
    for (size_t i = 0; i < size; ++i) {
      cdr_deserialize_sensor_msgs__msg__Image(cdr, &array_ptr[i]);
    }
  }

  // Field name: left_rectified_camera_info
  {
    cdr_deserialize_sensor_msgs__msg__CameraInfo(cdr, &ros_message->left_rectified_camera_info);
  }

  // Field name: right_rectified_camera_info
  {
    cdr_deserialize_sensor_msgs__msg__CameraInfo(cdr, &ros_message->right_rectified_camera_info);
  }

  // Field name: error
  {
    cdr_deserialize_ensenso_camera_msgs__msg__NxLibException(cdr, &ros_message->error);
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t get_serialized_size_ensenso_camera_msgs__action__RequestData_Result(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _RequestData_Result__ros_msg_type * ros_message = static_cast<const _RequestData_Result__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: point_cloud
  current_alignment += get_serialized_size_sensor_msgs__msg__PointCloud2(
    &(ros_message->point_cloud), current_alignment);

  // Field name: disparity_map
  current_alignment += get_serialized_size_sensor_msgs__msg__Image(
    &(ros_message->disparity_map), current_alignment);

  // Field name: disparity_map_info
  current_alignment += get_serialized_size_sensor_msgs__msg__CameraInfo(
    &(ros_message->disparity_map_info), current_alignment);

  // Field name: depth_image
  current_alignment += get_serialized_size_sensor_msgs__msg__Image(
    &(ros_message->depth_image), current_alignment);

  // Field name: depth_image_info
  current_alignment += get_serialized_size_sensor_msgs__msg__CameraInfo(
    &(ros_message->depth_image_info), current_alignment);

  // Field name: left_raw_images
  {
    size_t array_size = ros_message->left_raw_images.size;
    auto array_ptr = ros_message->left_raw_images.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_sensor_msgs__msg__Image(
        &array_ptr[index], current_alignment);
    }
  }

  // Field name: right_raw_images
  {
    size_t array_size = ros_message->right_raw_images.size;
    auto array_ptr = ros_message->right_raw_images.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_sensor_msgs__msg__Image(
        &array_ptr[index], current_alignment);
    }
  }

  // Field name: left_camera_info
  current_alignment += get_serialized_size_sensor_msgs__msg__CameraInfo(
    &(ros_message->left_camera_info), current_alignment);

  // Field name: right_camera_info
  current_alignment += get_serialized_size_sensor_msgs__msg__CameraInfo(
    &(ros_message->right_camera_info), current_alignment);

  // Field name: left_rectified_images
  {
    size_t array_size = ros_message->left_rectified_images.size;
    auto array_ptr = ros_message->left_rectified_images.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_sensor_msgs__msg__Image(
        &array_ptr[index], current_alignment);
    }
  }

  // Field name: right_rectified_images
  {
    size_t array_size = ros_message->right_rectified_images.size;
    auto array_ptr = ros_message->right_rectified_images.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_sensor_msgs__msg__Image(
        &array_ptr[index], current_alignment);
    }
  }

  // Field name: left_rectified_camera_info
  current_alignment += get_serialized_size_sensor_msgs__msg__CameraInfo(
    &(ros_message->left_rectified_camera_info), current_alignment);

  // Field name: right_rectified_camera_info
  current_alignment += get_serialized_size_sensor_msgs__msg__CameraInfo(
    &(ros_message->right_rectified_camera_info), current_alignment);

  // Field name: error
  current_alignment += get_serialized_size_ensenso_camera_msgs__msg__NxLibException(
    &(ros_message->error), current_alignment);

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t max_serialized_size_ensenso_camera_msgs__action__RequestData_Result(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Field name: point_cloud
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_sensor_msgs__msg__PointCloud2(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: disparity_map
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_sensor_msgs__msg__Image(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: disparity_map_info
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_sensor_msgs__msg__CameraInfo(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: depth_image
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_sensor_msgs__msg__Image(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: depth_image_info
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_sensor_msgs__msg__CameraInfo(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: left_raw_images
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_sensor_msgs__msg__Image(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: right_raw_images
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_sensor_msgs__msg__Image(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: left_camera_info
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_sensor_msgs__msg__CameraInfo(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: right_camera_info
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_sensor_msgs__msg__CameraInfo(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: left_rectified_images
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_sensor_msgs__msg__Image(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: right_rectified_images
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_sensor_msgs__msg__Image(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: left_rectified_camera_info
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_sensor_msgs__msg__CameraInfo(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: right_rectified_camera_info
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_sensor_msgs__msg__CameraInfo(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: error
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_ensenso_camera_msgs__msg__NxLibException(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = ensenso_camera_msgs__action__RequestData_Result;
    is_plain =
      (
      offsetof(DataType, error) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_serialize_key_ensenso_camera_msgs__action__RequestData_Result(
  const ensenso_camera_msgs__action__RequestData_Result * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: point_cloud
  {
    cdr_serialize_key_sensor_msgs__msg__PointCloud2(
      &ros_message->point_cloud, cdr);
  }

  // Field name: disparity_map
  {
    cdr_serialize_key_sensor_msgs__msg__Image(
      &ros_message->disparity_map, cdr);
  }

  // Field name: disparity_map_info
  {
    cdr_serialize_key_sensor_msgs__msg__CameraInfo(
      &ros_message->disparity_map_info, cdr);
  }

  // Field name: depth_image
  {
    cdr_serialize_key_sensor_msgs__msg__Image(
      &ros_message->depth_image, cdr);
  }

  // Field name: depth_image_info
  {
    cdr_serialize_key_sensor_msgs__msg__CameraInfo(
      &ros_message->depth_image_info, cdr);
  }

  // Field name: left_raw_images
  {
    size_t size = ros_message->left_raw_images.size;
    auto array_ptr = ros_message->left_raw_images.data;
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_key_sensor_msgs__msg__Image(
        &array_ptr[i], cdr);
    }
  }

  // Field name: right_raw_images
  {
    size_t size = ros_message->right_raw_images.size;
    auto array_ptr = ros_message->right_raw_images.data;
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_key_sensor_msgs__msg__Image(
        &array_ptr[i], cdr);
    }
  }

  // Field name: left_camera_info
  {
    cdr_serialize_key_sensor_msgs__msg__CameraInfo(
      &ros_message->left_camera_info, cdr);
  }

  // Field name: right_camera_info
  {
    cdr_serialize_key_sensor_msgs__msg__CameraInfo(
      &ros_message->right_camera_info, cdr);
  }

  // Field name: left_rectified_images
  {
    size_t size = ros_message->left_rectified_images.size;
    auto array_ptr = ros_message->left_rectified_images.data;
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_key_sensor_msgs__msg__Image(
        &array_ptr[i], cdr);
    }
  }

  // Field name: right_rectified_images
  {
    size_t size = ros_message->right_rectified_images.size;
    auto array_ptr = ros_message->right_rectified_images.data;
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_key_sensor_msgs__msg__Image(
        &array_ptr[i], cdr);
    }
  }

  // Field name: left_rectified_camera_info
  {
    cdr_serialize_key_sensor_msgs__msg__CameraInfo(
      &ros_message->left_rectified_camera_info, cdr);
  }

  // Field name: right_rectified_camera_info
  {
    cdr_serialize_key_sensor_msgs__msg__CameraInfo(
      &ros_message->right_rectified_camera_info, cdr);
  }

  // Field name: error
  {
    cdr_serialize_key_ensenso_camera_msgs__msg__NxLibException(
      &ros_message->error, cdr);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t get_serialized_size_key_ensenso_camera_msgs__action__RequestData_Result(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _RequestData_Result__ros_msg_type * ros_message = static_cast<const _RequestData_Result__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: point_cloud
  current_alignment += get_serialized_size_key_sensor_msgs__msg__PointCloud2(
    &(ros_message->point_cloud), current_alignment);

  // Field name: disparity_map
  current_alignment += get_serialized_size_key_sensor_msgs__msg__Image(
    &(ros_message->disparity_map), current_alignment);

  // Field name: disparity_map_info
  current_alignment += get_serialized_size_key_sensor_msgs__msg__CameraInfo(
    &(ros_message->disparity_map_info), current_alignment);

  // Field name: depth_image
  current_alignment += get_serialized_size_key_sensor_msgs__msg__Image(
    &(ros_message->depth_image), current_alignment);

  // Field name: depth_image_info
  current_alignment += get_serialized_size_key_sensor_msgs__msg__CameraInfo(
    &(ros_message->depth_image_info), current_alignment);

  // Field name: left_raw_images
  {
    size_t array_size = ros_message->left_raw_images.size;
    auto array_ptr = ros_message->left_raw_images.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_key_sensor_msgs__msg__Image(
        &array_ptr[index], current_alignment);
    }
  }

  // Field name: right_raw_images
  {
    size_t array_size = ros_message->right_raw_images.size;
    auto array_ptr = ros_message->right_raw_images.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_key_sensor_msgs__msg__Image(
        &array_ptr[index], current_alignment);
    }
  }

  // Field name: left_camera_info
  current_alignment += get_serialized_size_key_sensor_msgs__msg__CameraInfo(
    &(ros_message->left_camera_info), current_alignment);

  // Field name: right_camera_info
  current_alignment += get_serialized_size_key_sensor_msgs__msg__CameraInfo(
    &(ros_message->right_camera_info), current_alignment);

  // Field name: left_rectified_images
  {
    size_t array_size = ros_message->left_rectified_images.size;
    auto array_ptr = ros_message->left_rectified_images.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_key_sensor_msgs__msg__Image(
        &array_ptr[index], current_alignment);
    }
  }

  // Field name: right_rectified_images
  {
    size_t array_size = ros_message->right_rectified_images.size;
    auto array_ptr = ros_message->right_rectified_images.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_key_sensor_msgs__msg__Image(
        &array_ptr[index], current_alignment);
    }
  }

  // Field name: left_rectified_camera_info
  current_alignment += get_serialized_size_key_sensor_msgs__msg__CameraInfo(
    &(ros_message->left_rectified_camera_info), current_alignment);

  // Field name: right_rectified_camera_info
  current_alignment += get_serialized_size_key_sensor_msgs__msg__CameraInfo(
    &(ros_message->right_rectified_camera_info), current_alignment);

  // Field name: error
  current_alignment += get_serialized_size_key_ensenso_camera_msgs__msg__NxLibException(
    &(ros_message->error), current_alignment);

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t max_serialized_size_key_ensenso_camera_msgs__action__RequestData_Result(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;
  // Field name: point_cloud
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_sensor_msgs__msg__PointCloud2(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: disparity_map
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_sensor_msgs__msg__Image(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: disparity_map_info
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_sensor_msgs__msg__CameraInfo(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: depth_image
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_sensor_msgs__msg__Image(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: depth_image_info
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_sensor_msgs__msg__CameraInfo(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: left_raw_images
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_sensor_msgs__msg__Image(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: right_raw_images
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_sensor_msgs__msg__Image(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: left_camera_info
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_sensor_msgs__msg__CameraInfo(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: right_camera_info
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_sensor_msgs__msg__CameraInfo(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: left_rectified_images
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_sensor_msgs__msg__Image(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: right_rectified_images
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_sensor_msgs__msg__Image(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: left_rectified_camera_info
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_sensor_msgs__msg__CameraInfo(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: right_rectified_camera_info
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_sensor_msgs__msg__CameraInfo(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: error
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_ensenso_camera_msgs__msg__NxLibException(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = ensenso_camera_msgs__action__RequestData_Result;
    is_plain =
      (
      offsetof(DataType, error) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _RequestData_Result__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const ensenso_camera_msgs__action__RequestData_Result * ros_message = static_cast<const ensenso_camera_msgs__action__RequestData_Result *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_ensenso_camera_msgs__action__RequestData_Result(ros_message, cdr);
}

static bool _RequestData_Result__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  ensenso_camera_msgs__action__RequestData_Result * ros_message = static_cast<ensenso_camera_msgs__action__RequestData_Result *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_ensenso_camera_msgs__action__RequestData_Result(cdr, ros_message);
}

static uint32_t _RequestData_Result__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_ensenso_camera_msgs__action__RequestData_Result(
      untyped_ros_message, 0));
}

static size_t _RequestData_Result__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_ensenso_camera_msgs__action__RequestData_Result(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_RequestData_Result = {
  "ensenso_camera_msgs::action",
  "RequestData_Result",
  _RequestData_Result__cdr_serialize,
  _RequestData_Result__cdr_deserialize,
  _RequestData_Result__get_serialized_size,
  _RequestData_Result__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _RequestData_Result__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_RequestData_Result,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__RequestData_Result__get_type_hash,
  &ensenso_camera_msgs__action__RequestData_Result__get_type_description,
  &ensenso_camera_msgs__action__RequestData_Result__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, action, RequestData_Result)() {
  return &_RequestData_Result__type_support;
}

#if defined(__cplusplus)
}
#endif

// already included above
// #include <cassert>
// already included above
// #include <cstddef>
// already included above
// #include <limits>
// already included above
// #include <string>
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__struct.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__functions.h"
// already included above
// #include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif


// forward declare type support functions


using _RequestData_Feedback__ros_msg_type = ensenso_camera_msgs__action__RequestData_Feedback;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_serialize_ensenso_camera_msgs__action__RequestData_Feedback(
  const ensenso_camera_msgs__action__RequestData_Feedback * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: images_acquired
  {
    cdr << (ros_message->images_acquired ? true : false);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_deserialize_ensenso_camera_msgs__action__RequestData_Feedback(
  eprosima::fastcdr::Cdr & cdr,
  ensenso_camera_msgs__action__RequestData_Feedback * ros_message)
{
  // Field name: images_acquired
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->images_acquired = tmp ? true : false;
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t get_serialized_size_ensenso_camera_msgs__action__RequestData_Feedback(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _RequestData_Feedback__ros_msg_type * ros_message = static_cast<const _RequestData_Feedback__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: images_acquired
  {
    size_t item_size = sizeof(ros_message->images_acquired);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t max_serialized_size_ensenso_camera_msgs__action__RequestData_Feedback(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Field name: images_acquired
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = ensenso_camera_msgs__action__RequestData_Feedback;
    is_plain =
      (
      offsetof(DataType, images_acquired) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_serialize_key_ensenso_camera_msgs__action__RequestData_Feedback(
  const ensenso_camera_msgs__action__RequestData_Feedback * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: images_acquired
  {
    cdr << (ros_message->images_acquired ? true : false);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t get_serialized_size_key_ensenso_camera_msgs__action__RequestData_Feedback(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _RequestData_Feedback__ros_msg_type * ros_message = static_cast<const _RequestData_Feedback__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: images_acquired
  {
    size_t item_size = sizeof(ros_message->images_acquired);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t max_serialized_size_key_ensenso_camera_msgs__action__RequestData_Feedback(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;
  // Field name: images_acquired
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = ensenso_camera_msgs__action__RequestData_Feedback;
    is_plain =
      (
      offsetof(DataType, images_acquired) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _RequestData_Feedback__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const ensenso_camera_msgs__action__RequestData_Feedback * ros_message = static_cast<const ensenso_camera_msgs__action__RequestData_Feedback *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_ensenso_camera_msgs__action__RequestData_Feedback(ros_message, cdr);
}

static bool _RequestData_Feedback__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  ensenso_camera_msgs__action__RequestData_Feedback * ros_message = static_cast<ensenso_camera_msgs__action__RequestData_Feedback *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_ensenso_camera_msgs__action__RequestData_Feedback(cdr, ros_message);
}

static uint32_t _RequestData_Feedback__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_ensenso_camera_msgs__action__RequestData_Feedback(
      untyped_ros_message, 0));
}

static size_t _RequestData_Feedback__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_ensenso_camera_msgs__action__RequestData_Feedback(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_RequestData_Feedback = {
  "ensenso_camera_msgs::action",
  "RequestData_Feedback",
  _RequestData_Feedback__cdr_serialize,
  _RequestData_Feedback__cdr_deserialize,
  _RequestData_Feedback__get_serialized_size,
  _RequestData_Feedback__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _RequestData_Feedback__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_RequestData_Feedback,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__RequestData_Feedback__get_type_hash,
  &ensenso_camera_msgs__action__RequestData_Feedback__get_type_description,
  &ensenso_camera_msgs__action__RequestData_Feedback__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, action, RequestData_Feedback)() {
  return &_RequestData_Feedback__type_support;
}

#if defined(__cplusplus)
}
#endif

// already included above
// #include <cassert>
// already included above
// #include <cstddef>
// already included above
// #include <limits>
// already included above
// #include <string>
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__struct.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__functions.h"
// already included above
// #include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__functions.h"  // goal
#include "unique_identifier_msgs/msg/detail/uuid__functions.h"  // goal_id

// forward declare type support functions

bool cdr_serialize_ensenso_camera_msgs__action__RequestData_Goal(
  const ensenso_camera_msgs__action__RequestData_Goal * ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool cdr_deserialize_ensenso_camera_msgs__action__RequestData_Goal(
  eprosima::fastcdr::Cdr & cdr,
  ensenso_camera_msgs__action__RequestData_Goal * ros_message);

size_t get_serialized_size_ensenso_camera_msgs__action__RequestData_Goal(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_ensenso_camera_msgs__action__RequestData_Goal(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

bool cdr_serialize_key_ensenso_camera_msgs__action__RequestData_Goal(
  const ensenso_camera_msgs__action__RequestData_Goal * ros_message,
  eprosima::fastcdr::Cdr & cdr);

size_t get_serialized_size_key_ensenso_camera_msgs__action__RequestData_Goal(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_key_ensenso_camera_msgs__action__RequestData_Goal(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, action, RequestData_Goal)();

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_serialize_unique_identifier_msgs__msg__UUID(
  const unique_identifier_msgs__msg__UUID * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_deserialize_unique_identifier_msgs__msg__UUID(
  eprosima::fastcdr::Cdr & cdr,
  unique_identifier_msgs__msg__UUID * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t get_serialized_size_unique_identifier_msgs__msg__UUID(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t max_serialized_size_unique_identifier_msgs__msg__UUID(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_serialize_key_unique_identifier_msgs__msg__UUID(
  const unique_identifier_msgs__msg__UUID * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t get_serialized_size_key_unique_identifier_msgs__msg__UUID(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t max_serialized_size_key_unique_identifier_msgs__msg__UUID(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, unique_identifier_msgs, msg, UUID)();


using _RequestData_SendGoal_Request__ros_msg_type = ensenso_camera_msgs__action__RequestData_SendGoal_Request;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_serialize_ensenso_camera_msgs__action__RequestData_SendGoal_Request(
  const ensenso_camera_msgs__action__RequestData_SendGoal_Request * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: goal_id
  {
    cdr_serialize_unique_identifier_msgs__msg__UUID(
      &ros_message->goal_id, cdr);
  }

  // Field name: goal
  {
    cdr_serialize_ensenso_camera_msgs__action__RequestData_Goal(
      &ros_message->goal, cdr);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_deserialize_ensenso_camera_msgs__action__RequestData_SendGoal_Request(
  eprosima::fastcdr::Cdr & cdr,
  ensenso_camera_msgs__action__RequestData_SendGoal_Request * ros_message)
{
  // Field name: goal_id
  {
    cdr_deserialize_unique_identifier_msgs__msg__UUID(cdr, &ros_message->goal_id);
  }

  // Field name: goal
  {
    cdr_deserialize_ensenso_camera_msgs__action__RequestData_Goal(cdr, &ros_message->goal);
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t get_serialized_size_ensenso_camera_msgs__action__RequestData_SendGoal_Request(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _RequestData_SendGoal_Request__ros_msg_type * ros_message = static_cast<const _RequestData_SendGoal_Request__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: goal_id
  current_alignment += get_serialized_size_unique_identifier_msgs__msg__UUID(
    &(ros_message->goal_id), current_alignment);

  // Field name: goal
  current_alignment += get_serialized_size_ensenso_camera_msgs__action__RequestData_Goal(
    &(ros_message->goal), current_alignment);

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t max_serialized_size_ensenso_camera_msgs__action__RequestData_SendGoal_Request(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Field name: goal_id
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_unique_identifier_msgs__msg__UUID(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: goal
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_ensenso_camera_msgs__action__RequestData_Goal(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = ensenso_camera_msgs__action__RequestData_SendGoal_Request;
    is_plain =
      (
      offsetof(DataType, goal) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_serialize_key_ensenso_camera_msgs__action__RequestData_SendGoal_Request(
  const ensenso_camera_msgs__action__RequestData_SendGoal_Request * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: goal_id
  {
    cdr_serialize_key_unique_identifier_msgs__msg__UUID(
      &ros_message->goal_id, cdr);
  }

  // Field name: goal
  {
    cdr_serialize_key_ensenso_camera_msgs__action__RequestData_Goal(
      &ros_message->goal, cdr);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t get_serialized_size_key_ensenso_camera_msgs__action__RequestData_SendGoal_Request(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _RequestData_SendGoal_Request__ros_msg_type * ros_message = static_cast<const _RequestData_SendGoal_Request__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: goal_id
  current_alignment += get_serialized_size_key_unique_identifier_msgs__msg__UUID(
    &(ros_message->goal_id), current_alignment);

  // Field name: goal
  current_alignment += get_serialized_size_key_ensenso_camera_msgs__action__RequestData_Goal(
    &(ros_message->goal), current_alignment);

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t max_serialized_size_key_ensenso_camera_msgs__action__RequestData_SendGoal_Request(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;
  // Field name: goal_id
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_unique_identifier_msgs__msg__UUID(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: goal
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_ensenso_camera_msgs__action__RequestData_Goal(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = ensenso_camera_msgs__action__RequestData_SendGoal_Request;
    is_plain =
      (
      offsetof(DataType, goal) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _RequestData_SendGoal_Request__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const ensenso_camera_msgs__action__RequestData_SendGoal_Request * ros_message = static_cast<const ensenso_camera_msgs__action__RequestData_SendGoal_Request *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_ensenso_camera_msgs__action__RequestData_SendGoal_Request(ros_message, cdr);
}

static bool _RequestData_SendGoal_Request__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  ensenso_camera_msgs__action__RequestData_SendGoal_Request * ros_message = static_cast<ensenso_camera_msgs__action__RequestData_SendGoal_Request *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_ensenso_camera_msgs__action__RequestData_SendGoal_Request(cdr, ros_message);
}

static uint32_t _RequestData_SendGoal_Request__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_ensenso_camera_msgs__action__RequestData_SendGoal_Request(
      untyped_ros_message, 0));
}

static size_t _RequestData_SendGoal_Request__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_ensenso_camera_msgs__action__RequestData_SendGoal_Request(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_RequestData_SendGoal_Request = {
  "ensenso_camera_msgs::action",
  "RequestData_SendGoal_Request",
  _RequestData_SendGoal_Request__cdr_serialize,
  _RequestData_SendGoal_Request__cdr_deserialize,
  _RequestData_SendGoal_Request__get_serialized_size,
  _RequestData_SendGoal_Request__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _RequestData_SendGoal_Request__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_RequestData_SendGoal_Request,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__RequestData_SendGoal_Request__get_type_hash,
  &ensenso_camera_msgs__action__RequestData_SendGoal_Request__get_type_description,
  &ensenso_camera_msgs__action__RequestData_SendGoal_Request__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, action, RequestData_SendGoal_Request)() {
  return &_RequestData_SendGoal_Request__type_support;
}

#if defined(__cplusplus)
}
#endif

// already included above
// #include <cassert>
// already included above
// #include <cstddef>
// already included above
// #include <limits>
// already included above
// #include <string>
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__struct.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__functions.h"
// already included above
// #include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "builtin_interfaces/msg/detail/time__functions.h"  // stamp

// forward declare type support functions

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_serialize_builtin_interfaces__msg__Time(
  const builtin_interfaces__msg__Time * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_deserialize_builtin_interfaces__msg__Time(
  eprosima::fastcdr::Cdr & cdr,
  builtin_interfaces__msg__Time * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t get_serialized_size_builtin_interfaces__msg__Time(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t max_serialized_size_builtin_interfaces__msg__Time(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_serialize_key_builtin_interfaces__msg__Time(
  const builtin_interfaces__msg__Time * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t get_serialized_size_key_builtin_interfaces__msg__Time(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t max_serialized_size_key_builtin_interfaces__msg__Time(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, builtin_interfaces, msg, Time)();


using _RequestData_SendGoal_Response__ros_msg_type = ensenso_camera_msgs__action__RequestData_SendGoal_Response;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_serialize_ensenso_camera_msgs__action__RequestData_SendGoal_Response(
  const ensenso_camera_msgs__action__RequestData_SendGoal_Response * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: accepted
  {
    cdr << (ros_message->accepted ? true : false);
  }

  // Field name: stamp
  {
    cdr_serialize_builtin_interfaces__msg__Time(
      &ros_message->stamp, cdr);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_deserialize_ensenso_camera_msgs__action__RequestData_SendGoal_Response(
  eprosima::fastcdr::Cdr & cdr,
  ensenso_camera_msgs__action__RequestData_SendGoal_Response * ros_message)
{
  // Field name: accepted
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->accepted = tmp ? true : false;
  }

  // Field name: stamp
  {
    cdr_deserialize_builtin_interfaces__msg__Time(cdr, &ros_message->stamp);
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t get_serialized_size_ensenso_camera_msgs__action__RequestData_SendGoal_Response(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _RequestData_SendGoal_Response__ros_msg_type * ros_message = static_cast<const _RequestData_SendGoal_Response__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: accepted
  {
    size_t item_size = sizeof(ros_message->accepted);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: stamp
  current_alignment += get_serialized_size_builtin_interfaces__msg__Time(
    &(ros_message->stamp), current_alignment);

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t max_serialized_size_ensenso_camera_msgs__action__RequestData_SendGoal_Response(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Field name: accepted
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: stamp
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_builtin_interfaces__msg__Time(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = ensenso_camera_msgs__action__RequestData_SendGoal_Response;
    is_plain =
      (
      offsetof(DataType, stamp) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_serialize_key_ensenso_camera_msgs__action__RequestData_SendGoal_Response(
  const ensenso_camera_msgs__action__RequestData_SendGoal_Response * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: accepted
  {
    cdr << (ros_message->accepted ? true : false);
  }

  // Field name: stamp
  {
    cdr_serialize_key_builtin_interfaces__msg__Time(
      &ros_message->stamp, cdr);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t get_serialized_size_key_ensenso_camera_msgs__action__RequestData_SendGoal_Response(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _RequestData_SendGoal_Response__ros_msg_type * ros_message = static_cast<const _RequestData_SendGoal_Response__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: accepted
  {
    size_t item_size = sizeof(ros_message->accepted);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: stamp
  current_alignment += get_serialized_size_key_builtin_interfaces__msg__Time(
    &(ros_message->stamp), current_alignment);

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t max_serialized_size_key_ensenso_camera_msgs__action__RequestData_SendGoal_Response(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;
  // Field name: accepted
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: stamp
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_builtin_interfaces__msg__Time(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = ensenso_camera_msgs__action__RequestData_SendGoal_Response;
    is_plain =
      (
      offsetof(DataType, stamp) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _RequestData_SendGoal_Response__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const ensenso_camera_msgs__action__RequestData_SendGoal_Response * ros_message = static_cast<const ensenso_camera_msgs__action__RequestData_SendGoal_Response *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_ensenso_camera_msgs__action__RequestData_SendGoal_Response(ros_message, cdr);
}

static bool _RequestData_SendGoal_Response__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  ensenso_camera_msgs__action__RequestData_SendGoal_Response * ros_message = static_cast<ensenso_camera_msgs__action__RequestData_SendGoal_Response *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_ensenso_camera_msgs__action__RequestData_SendGoal_Response(cdr, ros_message);
}

static uint32_t _RequestData_SendGoal_Response__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_ensenso_camera_msgs__action__RequestData_SendGoal_Response(
      untyped_ros_message, 0));
}

static size_t _RequestData_SendGoal_Response__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_ensenso_camera_msgs__action__RequestData_SendGoal_Response(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_RequestData_SendGoal_Response = {
  "ensenso_camera_msgs::action",
  "RequestData_SendGoal_Response",
  _RequestData_SendGoal_Response__cdr_serialize,
  _RequestData_SendGoal_Response__cdr_deserialize,
  _RequestData_SendGoal_Response__get_serialized_size,
  _RequestData_SendGoal_Response__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _RequestData_SendGoal_Response__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_RequestData_SendGoal_Response,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__RequestData_SendGoal_Response__get_type_hash,
  &ensenso_camera_msgs__action__RequestData_SendGoal_Response__get_type_description,
  &ensenso_camera_msgs__action__RequestData_SendGoal_Response__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, action, RequestData_SendGoal_Response)() {
  return &_RequestData_SendGoal_Response__type_support;
}

#if defined(__cplusplus)
}
#endif

// already included above
// #include <cassert>
// already included above
// #include <cstddef>
// already included above
// #include <limits>
// already included above
// #include <string>
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__struct.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__functions.h"
// already included above
// #include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "service_msgs/msg/detail/service_event_info__functions.h"  // info

// forward declare type support functions

bool cdr_serialize_ensenso_camera_msgs__action__RequestData_SendGoal_Request(
  const ensenso_camera_msgs__action__RequestData_SendGoal_Request * ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool cdr_deserialize_ensenso_camera_msgs__action__RequestData_SendGoal_Request(
  eprosima::fastcdr::Cdr & cdr,
  ensenso_camera_msgs__action__RequestData_SendGoal_Request * ros_message);

size_t get_serialized_size_ensenso_camera_msgs__action__RequestData_SendGoal_Request(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_ensenso_camera_msgs__action__RequestData_SendGoal_Request(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

bool cdr_serialize_key_ensenso_camera_msgs__action__RequestData_SendGoal_Request(
  const ensenso_camera_msgs__action__RequestData_SendGoal_Request * ros_message,
  eprosima::fastcdr::Cdr & cdr);

size_t get_serialized_size_key_ensenso_camera_msgs__action__RequestData_SendGoal_Request(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_key_ensenso_camera_msgs__action__RequestData_SendGoal_Request(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, action, RequestData_SendGoal_Request)();

bool cdr_serialize_ensenso_camera_msgs__action__RequestData_SendGoal_Response(
  const ensenso_camera_msgs__action__RequestData_SendGoal_Response * ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool cdr_deserialize_ensenso_camera_msgs__action__RequestData_SendGoal_Response(
  eprosima::fastcdr::Cdr & cdr,
  ensenso_camera_msgs__action__RequestData_SendGoal_Response * ros_message);

size_t get_serialized_size_ensenso_camera_msgs__action__RequestData_SendGoal_Response(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_ensenso_camera_msgs__action__RequestData_SendGoal_Response(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

bool cdr_serialize_key_ensenso_camera_msgs__action__RequestData_SendGoal_Response(
  const ensenso_camera_msgs__action__RequestData_SendGoal_Response * ros_message,
  eprosima::fastcdr::Cdr & cdr);

size_t get_serialized_size_key_ensenso_camera_msgs__action__RequestData_SendGoal_Response(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_key_ensenso_camera_msgs__action__RequestData_SendGoal_Response(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, action, RequestData_SendGoal_Response)();

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_serialize_service_msgs__msg__ServiceEventInfo(
  const service_msgs__msg__ServiceEventInfo * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_deserialize_service_msgs__msg__ServiceEventInfo(
  eprosima::fastcdr::Cdr & cdr,
  service_msgs__msg__ServiceEventInfo * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t get_serialized_size_service_msgs__msg__ServiceEventInfo(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t max_serialized_size_service_msgs__msg__ServiceEventInfo(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_serialize_key_service_msgs__msg__ServiceEventInfo(
  const service_msgs__msg__ServiceEventInfo * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t get_serialized_size_key_service_msgs__msg__ServiceEventInfo(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t max_serialized_size_key_service_msgs__msg__ServiceEventInfo(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, service_msgs, msg, ServiceEventInfo)();


using _RequestData_SendGoal_Event__ros_msg_type = ensenso_camera_msgs__action__RequestData_SendGoal_Event;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_serialize_ensenso_camera_msgs__action__RequestData_SendGoal_Event(
  const ensenso_camera_msgs__action__RequestData_SendGoal_Event * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: info
  {
    cdr_serialize_service_msgs__msg__ServiceEventInfo(
      &ros_message->info, cdr);
  }

  // Field name: request
  {
    size_t size = ros_message->request.size;
    auto array_ptr = ros_message->request.data;
    if (size > 1) {
      fprintf(stderr, "array size exceeds upper bound\n");
      return false;
    }
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_ensenso_camera_msgs__action__RequestData_SendGoal_Request(
        &array_ptr[i], cdr);
    }
  }

  // Field name: response
  {
    size_t size = ros_message->response.size;
    auto array_ptr = ros_message->response.data;
    if (size > 1) {
      fprintf(stderr, "array size exceeds upper bound\n");
      return false;
    }
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_ensenso_camera_msgs__action__RequestData_SendGoal_Response(
        &array_ptr[i], cdr);
    }
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_deserialize_ensenso_camera_msgs__action__RequestData_SendGoal_Event(
  eprosima::fastcdr::Cdr & cdr,
  ensenso_camera_msgs__action__RequestData_SendGoal_Event * ros_message)
{
  // Field name: info
  {
    cdr_deserialize_service_msgs__msg__ServiceEventInfo(cdr, &ros_message->info);
  }

  // Field name: request
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);

    // Check there are at least 'size' remaining bytes in the CDR stream before resizing
    auto old_state = cdr.get_state();
    bool correct_size = cdr.jump(size);
    cdr.set_state(old_state);
    if (!correct_size) {
      fprintf(stderr, "sequence size exceeds remaining buffer\n");
      return false;
    }

    if (ros_message->request.data) {
      ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence__fini(&ros_message->request);
    }
    if (!ensenso_camera_msgs__action__RequestData_SendGoal_Request__Sequence__init(&ros_message->request, size)) {
      fprintf(stderr, "failed to create array for field 'request'");
      return false;
    }
    auto array_ptr = ros_message->request.data;
    for (size_t i = 0; i < size; ++i) {
      cdr_deserialize_ensenso_camera_msgs__action__RequestData_SendGoal_Request(cdr, &array_ptr[i]);
    }
  }

  // Field name: response
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);

    // Check there are at least 'size' remaining bytes in the CDR stream before resizing
    auto old_state = cdr.get_state();
    bool correct_size = cdr.jump(size);
    cdr.set_state(old_state);
    if (!correct_size) {
      fprintf(stderr, "sequence size exceeds remaining buffer\n");
      return false;
    }

    if (ros_message->response.data) {
      ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence__fini(&ros_message->response);
    }
    if (!ensenso_camera_msgs__action__RequestData_SendGoal_Response__Sequence__init(&ros_message->response, size)) {
      fprintf(stderr, "failed to create array for field 'response'");
      return false;
    }
    auto array_ptr = ros_message->response.data;
    for (size_t i = 0; i < size; ++i) {
      cdr_deserialize_ensenso_camera_msgs__action__RequestData_SendGoal_Response(cdr, &array_ptr[i]);
    }
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t get_serialized_size_ensenso_camera_msgs__action__RequestData_SendGoal_Event(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _RequestData_SendGoal_Event__ros_msg_type * ros_message = static_cast<const _RequestData_SendGoal_Event__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: info
  current_alignment += get_serialized_size_service_msgs__msg__ServiceEventInfo(
    &(ros_message->info), current_alignment);

  // Field name: request
  {
    size_t array_size = ros_message->request.size;
    auto array_ptr = ros_message->request.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_ensenso_camera_msgs__action__RequestData_SendGoal_Request(
        &array_ptr[index], current_alignment);
    }
  }

  // Field name: response
  {
    size_t array_size = ros_message->response.size;
    auto array_ptr = ros_message->response.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_ensenso_camera_msgs__action__RequestData_SendGoal_Response(
        &array_ptr[index], current_alignment);
    }
  }

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t max_serialized_size_ensenso_camera_msgs__action__RequestData_SendGoal_Event(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Field name: info
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_service_msgs__msg__ServiceEventInfo(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: request
  {
    size_t array_size = 1;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_ensenso_camera_msgs__action__RequestData_SendGoal_Request(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: response
  {
    size_t array_size = 1;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_ensenso_camera_msgs__action__RequestData_SendGoal_Response(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = ensenso_camera_msgs__action__RequestData_SendGoal_Event;
    is_plain =
      (
      offsetof(DataType, response) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_serialize_key_ensenso_camera_msgs__action__RequestData_SendGoal_Event(
  const ensenso_camera_msgs__action__RequestData_SendGoal_Event * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: info
  {
    cdr_serialize_key_service_msgs__msg__ServiceEventInfo(
      &ros_message->info, cdr);
  }

  // Field name: request
  {
    size_t size = ros_message->request.size;
    auto array_ptr = ros_message->request.data;
    if (size > 1) {
      fprintf(stderr, "array size exceeds upper bound\n");
      return false;
    }
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_key_ensenso_camera_msgs__action__RequestData_SendGoal_Request(
        &array_ptr[i], cdr);
    }
  }

  // Field name: response
  {
    size_t size = ros_message->response.size;
    auto array_ptr = ros_message->response.data;
    if (size > 1) {
      fprintf(stderr, "array size exceeds upper bound\n");
      return false;
    }
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_key_ensenso_camera_msgs__action__RequestData_SendGoal_Response(
        &array_ptr[i], cdr);
    }
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t get_serialized_size_key_ensenso_camera_msgs__action__RequestData_SendGoal_Event(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _RequestData_SendGoal_Event__ros_msg_type * ros_message = static_cast<const _RequestData_SendGoal_Event__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: info
  current_alignment += get_serialized_size_key_service_msgs__msg__ServiceEventInfo(
    &(ros_message->info), current_alignment);

  // Field name: request
  {
    size_t array_size = ros_message->request.size;
    auto array_ptr = ros_message->request.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_key_ensenso_camera_msgs__action__RequestData_SendGoal_Request(
        &array_ptr[index], current_alignment);
    }
  }

  // Field name: response
  {
    size_t array_size = ros_message->response.size;
    auto array_ptr = ros_message->response.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_key_ensenso_camera_msgs__action__RequestData_SendGoal_Response(
        &array_ptr[index], current_alignment);
    }
  }

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t max_serialized_size_key_ensenso_camera_msgs__action__RequestData_SendGoal_Event(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;
  // Field name: info
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_service_msgs__msg__ServiceEventInfo(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: request
  {
    size_t array_size = 1;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_ensenso_camera_msgs__action__RequestData_SendGoal_Request(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: response
  {
    size_t array_size = 1;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_ensenso_camera_msgs__action__RequestData_SendGoal_Response(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = ensenso_camera_msgs__action__RequestData_SendGoal_Event;
    is_plain =
      (
      offsetof(DataType, response) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _RequestData_SendGoal_Event__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const ensenso_camera_msgs__action__RequestData_SendGoal_Event * ros_message = static_cast<const ensenso_camera_msgs__action__RequestData_SendGoal_Event *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_ensenso_camera_msgs__action__RequestData_SendGoal_Event(ros_message, cdr);
}

static bool _RequestData_SendGoal_Event__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  ensenso_camera_msgs__action__RequestData_SendGoal_Event * ros_message = static_cast<ensenso_camera_msgs__action__RequestData_SendGoal_Event *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_ensenso_camera_msgs__action__RequestData_SendGoal_Event(cdr, ros_message);
}

static uint32_t _RequestData_SendGoal_Event__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_ensenso_camera_msgs__action__RequestData_SendGoal_Event(
      untyped_ros_message, 0));
}

static size_t _RequestData_SendGoal_Event__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_ensenso_camera_msgs__action__RequestData_SendGoal_Event(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_RequestData_SendGoal_Event = {
  "ensenso_camera_msgs::action",
  "RequestData_SendGoal_Event",
  _RequestData_SendGoal_Event__cdr_serialize,
  _RequestData_SendGoal_Event__cdr_deserialize,
  _RequestData_SendGoal_Event__get_serialized_size,
  _RequestData_SendGoal_Event__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _RequestData_SendGoal_Event__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_RequestData_SendGoal_Event,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__RequestData_SendGoal_Event__get_type_hash,
  &ensenso_camera_msgs__action__RequestData_SendGoal_Event__get_type_description,
  &ensenso_camera_msgs__action__RequestData_SendGoal_Event__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, action, RequestData_SendGoal_Event)() {
  return &_RequestData_SendGoal_Event__type_support;
}

#if defined(__cplusplus)
}
#endif

#include "rosidl_typesupport_fastrtps_cpp/service_type_support.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "ensenso_camera_msgs/action/request_data.h"

#if defined(__cplusplus)
extern "C"
{
#endif

static service_type_support_callbacks_t RequestData_SendGoal__callbacks = {
  "ensenso_camera_msgs::action",
  "RequestData_SendGoal",
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, action, RequestData_SendGoal_Request)(),
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, action, RequestData_SendGoal_Response)(),
};

static rosidl_service_type_support_t RequestData_SendGoal__handle = {
  rosidl_typesupport_fastrtps_c__identifier,
  &RequestData_SendGoal__callbacks,
  get_service_typesupport_handle_function,
  &_RequestData_SendGoal_Request__type_support,
  &_RequestData_SendGoal_Response__type_support,
  &_RequestData_SendGoal_Event__type_support,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    ensenso_camera_msgs,
    action,
    RequestData_SendGoal
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    ensenso_camera_msgs,
    action,
    RequestData_SendGoal
  ),
  &ensenso_camera_msgs__action__RequestData_SendGoal__get_type_hash,
  &ensenso_camera_msgs__action__RequestData_SendGoal__get_type_description,
  &ensenso_camera_msgs__action__RequestData_SendGoal__get_type_description_sources,
};

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, action, RequestData_SendGoal)() {
  return &RequestData_SendGoal__handle;
}

#if defined(__cplusplus)
}
#endif

// already included above
// #include <cassert>
// already included above
// #include <cstddef>
// already included above
// #include <limits>
// already included above
// #include <string>
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__struct.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__functions.h"
// already included above
// #include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"  // goal_id

// forward declare type support functions

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_serialize_unique_identifier_msgs__msg__UUID(
  const unique_identifier_msgs__msg__UUID * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_deserialize_unique_identifier_msgs__msg__UUID(
  eprosima::fastcdr::Cdr & cdr,
  unique_identifier_msgs__msg__UUID * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t get_serialized_size_unique_identifier_msgs__msg__UUID(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t max_serialized_size_unique_identifier_msgs__msg__UUID(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_serialize_key_unique_identifier_msgs__msg__UUID(
  const unique_identifier_msgs__msg__UUID * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t get_serialized_size_key_unique_identifier_msgs__msg__UUID(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t max_serialized_size_key_unique_identifier_msgs__msg__UUID(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, unique_identifier_msgs, msg, UUID)();


using _RequestData_GetResult_Request__ros_msg_type = ensenso_camera_msgs__action__RequestData_GetResult_Request;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_serialize_ensenso_camera_msgs__action__RequestData_GetResult_Request(
  const ensenso_camera_msgs__action__RequestData_GetResult_Request * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: goal_id
  {
    cdr_serialize_unique_identifier_msgs__msg__UUID(
      &ros_message->goal_id, cdr);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_deserialize_ensenso_camera_msgs__action__RequestData_GetResult_Request(
  eprosima::fastcdr::Cdr & cdr,
  ensenso_camera_msgs__action__RequestData_GetResult_Request * ros_message)
{
  // Field name: goal_id
  {
    cdr_deserialize_unique_identifier_msgs__msg__UUID(cdr, &ros_message->goal_id);
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t get_serialized_size_ensenso_camera_msgs__action__RequestData_GetResult_Request(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _RequestData_GetResult_Request__ros_msg_type * ros_message = static_cast<const _RequestData_GetResult_Request__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: goal_id
  current_alignment += get_serialized_size_unique_identifier_msgs__msg__UUID(
    &(ros_message->goal_id), current_alignment);

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t max_serialized_size_ensenso_camera_msgs__action__RequestData_GetResult_Request(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Field name: goal_id
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_unique_identifier_msgs__msg__UUID(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = ensenso_camera_msgs__action__RequestData_GetResult_Request;
    is_plain =
      (
      offsetof(DataType, goal_id) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_serialize_key_ensenso_camera_msgs__action__RequestData_GetResult_Request(
  const ensenso_camera_msgs__action__RequestData_GetResult_Request * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: goal_id
  {
    cdr_serialize_key_unique_identifier_msgs__msg__UUID(
      &ros_message->goal_id, cdr);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t get_serialized_size_key_ensenso_camera_msgs__action__RequestData_GetResult_Request(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _RequestData_GetResult_Request__ros_msg_type * ros_message = static_cast<const _RequestData_GetResult_Request__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: goal_id
  current_alignment += get_serialized_size_key_unique_identifier_msgs__msg__UUID(
    &(ros_message->goal_id), current_alignment);

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t max_serialized_size_key_ensenso_camera_msgs__action__RequestData_GetResult_Request(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;
  // Field name: goal_id
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_unique_identifier_msgs__msg__UUID(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = ensenso_camera_msgs__action__RequestData_GetResult_Request;
    is_plain =
      (
      offsetof(DataType, goal_id) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _RequestData_GetResult_Request__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const ensenso_camera_msgs__action__RequestData_GetResult_Request * ros_message = static_cast<const ensenso_camera_msgs__action__RequestData_GetResult_Request *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_ensenso_camera_msgs__action__RequestData_GetResult_Request(ros_message, cdr);
}

static bool _RequestData_GetResult_Request__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  ensenso_camera_msgs__action__RequestData_GetResult_Request * ros_message = static_cast<ensenso_camera_msgs__action__RequestData_GetResult_Request *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_ensenso_camera_msgs__action__RequestData_GetResult_Request(cdr, ros_message);
}

static uint32_t _RequestData_GetResult_Request__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_ensenso_camera_msgs__action__RequestData_GetResult_Request(
      untyped_ros_message, 0));
}

static size_t _RequestData_GetResult_Request__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_ensenso_camera_msgs__action__RequestData_GetResult_Request(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_RequestData_GetResult_Request = {
  "ensenso_camera_msgs::action",
  "RequestData_GetResult_Request",
  _RequestData_GetResult_Request__cdr_serialize,
  _RequestData_GetResult_Request__cdr_deserialize,
  _RequestData_GetResult_Request__get_serialized_size,
  _RequestData_GetResult_Request__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _RequestData_GetResult_Request__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_RequestData_GetResult_Request,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__RequestData_GetResult_Request__get_type_hash,
  &ensenso_camera_msgs__action__RequestData_GetResult_Request__get_type_description,
  &ensenso_camera_msgs__action__RequestData_GetResult_Request__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, action, RequestData_GetResult_Request)() {
  return &_RequestData_GetResult_Request__type_support;
}

#if defined(__cplusplus)
}
#endif

// already included above
// #include <cassert>
// already included above
// #include <cstddef>
// already included above
// #include <limits>
// already included above
// #include <string>
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__struct.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__functions.h"
// already included above
// #include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__functions.h"  // result

// forward declare type support functions

bool cdr_serialize_ensenso_camera_msgs__action__RequestData_Result(
  const ensenso_camera_msgs__action__RequestData_Result * ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool cdr_deserialize_ensenso_camera_msgs__action__RequestData_Result(
  eprosima::fastcdr::Cdr & cdr,
  ensenso_camera_msgs__action__RequestData_Result * ros_message);

size_t get_serialized_size_ensenso_camera_msgs__action__RequestData_Result(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_ensenso_camera_msgs__action__RequestData_Result(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

bool cdr_serialize_key_ensenso_camera_msgs__action__RequestData_Result(
  const ensenso_camera_msgs__action__RequestData_Result * ros_message,
  eprosima::fastcdr::Cdr & cdr);

size_t get_serialized_size_key_ensenso_camera_msgs__action__RequestData_Result(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_key_ensenso_camera_msgs__action__RequestData_Result(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, action, RequestData_Result)();


using _RequestData_GetResult_Response__ros_msg_type = ensenso_camera_msgs__action__RequestData_GetResult_Response;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_serialize_ensenso_camera_msgs__action__RequestData_GetResult_Response(
  const ensenso_camera_msgs__action__RequestData_GetResult_Response * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: status
  {
    cdr << ros_message->status;
  }

  // Field name: result
  {
    cdr_serialize_ensenso_camera_msgs__action__RequestData_Result(
      &ros_message->result, cdr);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_deserialize_ensenso_camera_msgs__action__RequestData_GetResult_Response(
  eprosima::fastcdr::Cdr & cdr,
  ensenso_camera_msgs__action__RequestData_GetResult_Response * ros_message)
{
  // Field name: status
  {
    cdr >> ros_message->status;
  }

  // Field name: result
  {
    cdr_deserialize_ensenso_camera_msgs__action__RequestData_Result(cdr, &ros_message->result);
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t get_serialized_size_ensenso_camera_msgs__action__RequestData_GetResult_Response(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _RequestData_GetResult_Response__ros_msg_type * ros_message = static_cast<const _RequestData_GetResult_Response__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: status
  {
    size_t item_size = sizeof(ros_message->status);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: result
  current_alignment += get_serialized_size_ensenso_camera_msgs__action__RequestData_Result(
    &(ros_message->result), current_alignment);

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t max_serialized_size_ensenso_camera_msgs__action__RequestData_GetResult_Response(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Field name: status
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: result
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_ensenso_camera_msgs__action__RequestData_Result(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = ensenso_camera_msgs__action__RequestData_GetResult_Response;
    is_plain =
      (
      offsetof(DataType, result) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_serialize_key_ensenso_camera_msgs__action__RequestData_GetResult_Response(
  const ensenso_camera_msgs__action__RequestData_GetResult_Response * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: status
  {
    cdr << ros_message->status;
  }

  // Field name: result
  {
    cdr_serialize_key_ensenso_camera_msgs__action__RequestData_Result(
      &ros_message->result, cdr);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t get_serialized_size_key_ensenso_camera_msgs__action__RequestData_GetResult_Response(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _RequestData_GetResult_Response__ros_msg_type * ros_message = static_cast<const _RequestData_GetResult_Response__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: status
  {
    size_t item_size = sizeof(ros_message->status);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: result
  current_alignment += get_serialized_size_key_ensenso_camera_msgs__action__RequestData_Result(
    &(ros_message->result), current_alignment);

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t max_serialized_size_key_ensenso_camera_msgs__action__RequestData_GetResult_Response(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;
  // Field name: status
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: result
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_ensenso_camera_msgs__action__RequestData_Result(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = ensenso_camera_msgs__action__RequestData_GetResult_Response;
    is_plain =
      (
      offsetof(DataType, result) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _RequestData_GetResult_Response__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const ensenso_camera_msgs__action__RequestData_GetResult_Response * ros_message = static_cast<const ensenso_camera_msgs__action__RequestData_GetResult_Response *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_ensenso_camera_msgs__action__RequestData_GetResult_Response(ros_message, cdr);
}

static bool _RequestData_GetResult_Response__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  ensenso_camera_msgs__action__RequestData_GetResult_Response * ros_message = static_cast<ensenso_camera_msgs__action__RequestData_GetResult_Response *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_ensenso_camera_msgs__action__RequestData_GetResult_Response(cdr, ros_message);
}

static uint32_t _RequestData_GetResult_Response__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_ensenso_camera_msgs__action__RequestData_GetResult_Response(
      untyped_ros_message, 0));
}

static size_t _RequestData_GetResult_Response__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_ensenso_camera_msgs__action__RequestData_GetResult_Response(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_RequestData_GetResult_Response = {
  "ensenso_camera_msgs::action",
  "RequestData_GetResult_Response",
  _RequestData_GetResult_Response__cdr_serialize,
  _RequestData_GetResult_Response__cdr_deserialize,
  _RequestData_GetResult_Response__get_serialized_size,
  _RequestData_GetResult_Response__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _RequestData_GetResult_Response__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_RequestData_GetResult_Response,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__RequestData_GetResult_Response__get_type_hash,
  &ensenso_camera_msgs__action__RequestData_GetResult_Response__get_type_description,
  &ensenso_camera_msgs__action__RequestData_GetResult_Response__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, action, RequestData_GetResult_Response)() {
  return &_RequestData_GetResult_Response__type_support;
}

#if defined(__cplusplus)
}
#endif

// already included above
// #include <cassert>
// already included above
// #include <cstddef>
// already included above
// #include <limits>
// already included above
// #include <string>
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__struct.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__functions.h"
// already included above
// #include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

// already included above
// #include "service_msgs/msg/detail/service_event_info__functions.h"  // info

// forward declare type support functions

bool cdr_serialize_ensenso_camera_msgs__action__RequestData_GetResult_Request(
  const ensenso_camera_msgs__action__RequestData_GetResult_Request * ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool cdr_deserialize_ensenso_camera_msgs__action__RequestData_GetResult_Request(
  eprosima::fastcdr::Cdr & cdr,
  ensenso_camera_msgs__action__RequestData_GetResult_Request * ros_message);

size_t get_serialized_size_ensenso_camera_msgs__action__RequestData_GetResult_Request(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_ensenso_camera_msgs__action__RequestData_GetResult_Request(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

bool cdr_serialize_key_ensenso_camera_msgs__action__RequestData_GetResult_Request(
  const ensenso_camera_msgs__action__RequestData_GetResult_Request * ros_message,
  eprosima::fastcdr::Cdr & cdr);

size_t get_serialized_size_key_ensenso_camera_msgs__action__RequestData_GetResult_Request(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_key_ensenso_camera_msgs__action__RequestData_GetResult_Request(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, action, RequestData_GetResult_Request)();

bool cdr_serialize_ensenso_camera_msgs__action__RequestData_GetResult_Response(
  const ensenso_camera_msgs__action__RequestData_GetResult_Response * ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool cdr_deserialize_ensenso_camera_msgs__action__RequestData_GetResult_Response(
  eprosima::fastcdr::Cdr & cdr,
  ensenso_camera_msgs__action__RequestData_GetResult_Response * ros_message);

size_t get_serialized_size_ensenso_camera_msgs__action__RequestData_GetResult_Response(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_ensenso_camera_msgs__action__RequestData_GetResult_Response(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

bool cdr_serialize_key_ensenso_camera_msgs__action__RequestData_GetResult_Response(
  const ensenso_camera_msgs__action__RequestData_GetResult_Response * ros_message,
  eprosima::fastcdr::Cdr & cdr);

size_t get_serialized_size_key_ensenso_camera_msgs__action__RequestData_GetResult_Response(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_key_ensenso_camera_msgs__action__RequestData_GetResult_Response(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, action, RequestData_GetResult_Response)();

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_serialize_service_msgs__msg__ServiceEventInfo(
  const service_msgs__msg__ServiceEventInfo * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_deserialize_service_msgs__msg__ServiceEventInfo(
  eprosima::fastcdr::Cdr & cdr,
  service_msgs__msg__ServiceEventInfo * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t get_serialized_size_service_msgs__msg__ServiceEventInfo(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t max_serialized_size_service_msgs__msg__ServiceEventInfo(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_serialize_key_service_msgs__msg__ServiceEventInfo(
  const service_msgs__msg__ServiceEventInfo * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t get_serialized_size_key_service_msgs__msg__ServiceEventInfo(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t max_serialized_size_key_service_msgs__msg__ServiceEventInfo(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, service_msgs, msg, ServiceEventInfo)();


using _RequestData_GetResult_Event__ros_msg_type = ensenso_camera_msgs__action__RequestData_GetResult_Event;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_serialize_ensenso_camera_msgs__action__RequestData_GetResult_Event(
  const ensenso_camera_msgs__action__RequestData_GetResult_Event * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: info
  {
    cdr_serialize_service_msgs__msg__ServiceEventInfo(
      &ros_message->info, cdr);
  }

  // Field name: request
  {
    size_t size = ros_message->request.size;
    auto array_ptr = ros_message->request.data;
    if (size > 1) {
      fprintf(stderr, "array size exceeds upper bound\n");
      return false;
    }
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_ensenso_camera_msgs__action__RequestData_GetResult_Request(
        &array_ptr[i], cdr);
    }
  }

  // Field name: response
  {
    size_t size = ros_message->response.size;
    auto array_ptr = ros_message->response.data;
    if (size > 1) {
      fprintf(stderr, "array size exceeds upper bound\n");
      return false;
    }
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_ensenso_camera_msgs__action__RequestData_GetResult_Response(
        &array_ptr[i], cdr);
    }
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_deserialize_ensenso_camera_msgs__action__RequestData_GetResult_Event(
  eprosima::fastcdr::Cdr & cdr,
  ensenso_camera_msgs__action__RequestData_GetResult_Event * ros_message)
{
  // Field name: info
  {
    cdr_deserialize_service_msgs__msg__ServiceEventInfo(cdr, &ros_message->info);
  }

  // Field name: request
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);

    // Check there are at least 'size' remaining bytes in the CDR stream before resizing
    auto old_state = cdr.get_state();
    bool correct_size = cdr.jump(size);
    cdr.set_state(old_state);
    if (!correct_size) {
      fprintf(stderr, "sequence size exceeds remaining buffer\n");
      return false;
    }

    if (ros_message->request.data) {
      ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence__fini(&ros_message->request);
    }
    if (!ensenso_camera_msgs__action__RequestData_GetResult_Request__Sequence__init(&ros_message->request, size)) {
      fprintf(stderr, "failed to create array for field 'request'");
      return false;
    }
    auto array_ptr = ros_message->request.data;
    for (size_t i = 0; i < size; ++i) {
      cdr_deserialize_ensenso_camera_msgs__action__RequestData_GetResult_Request(cdr, &array_ptr[i]);
    }
  }

  // Field name: response
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);

    // Check there are at least 'size' remaining bytes in the CDR stream before resizing
    auto old_state = cdr.get_state();
    bool correct_size = cdr.jump(size);
    cdr.set_state(old_state);
    if (!correct_size) {
      fprintf(stderr, "sequence size exceeds remaining buffer\n");
      return false;
    }

    if (ros_message->response.data) {
      ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence__fini(&ros_message->response);
    }
    if (!ensenso_camera_msgs__action__RequestData_GetResult_Response__Sequence__init(&ros_message->response, size)) {
      fprintf(stderr, "failed to create array for field 'response'");
      return false;
    }
    auto array_ptr = ros_message->response.data;
    for (size_t i = 0; i < size; ++i) {
      cdr_deserialize_ensenso_camera_msgs__action__RequestData_GetResult_Response(cdr, &array_ptr[i]);
    }
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t get_serialized_size_ensenso_camera_msgs__action__RequestData_GetResult_Event(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _RequestData_GetResult_Event__ros_msg_type * ros_message = static_cast<const _RequestData_GetResult_Event__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: info
  current_alignment += get_serialized_size_service_msgs__msg__ServiceEventInfo(
    &(ros_message->info), current_alignment);

  // Field name: request
  {
    size_t array_size = ros_message->request.size;
    auto array_ptr = ros_message->request.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_ensenso_camera_msgs__action__RequestData_GetResult_Request(
        &array_ptr[index], current_alignment);
    }
  }

  // Field name: response
  {
    size_t array_size = ros_message->response.size;
    auto array_ptr = ros_message->response.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_ensenso_camera_msgs__action__RequestData_GetResult_Response(
        &array_ptr[index], current_alignment);
    }
  }

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t max_serialized_size_ensenso_camera_msgs__action__RequestData_GetResult_Event(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Field name: info
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_service_msgs__msg__ServiceEventInfo(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: request
  {
    size_t array_size = 1;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_ensenso_camera_msgs__action__RequestData_GetResult_Request(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: response
  {
    size_t array_size = 1;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_ensenso_camera_msgs__action__RequestData_GetResult_Response(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = ensenso_camera_msgs__action__RequestData_GetResult_Event;
    is_plain =
      (
      offsetof(DataType, response) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_serialize_key_ensenso_camera_msgs__action__RequestData_GetResult_Event(
  const ensenso_camera_msgs__action__RequestData_GetResult_Event * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: info
  {
    cdr_serialize_key_service_msgs__msg__ServiceEventInfo(
      &ros_message->info, cdr);
  }

  // Field name: request
  {
    size_t size = ros_message->request.size;
    auto array_ptr = ros_message->request.data;
    if (size > 1) {
      fprintf(stderr, "array size exceeds upper bound\n");
      return false;
    }
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_key_ensenso_camera_msgs__action__RequestData_GetResult_Request(
        &array_ptr[i], cdr);
    }
  }

  // Field name: response
  {
    size_t size = ros_message->response.size;
    auto array_ptr = ros_message->response.data;
    if (size > 1) {
      fprintf(stderr, "array size exceeds upper bound\n");
      return false;
    }
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_key_ensenso_camera_msgs__action__RequestData_GetResult_Response(
        &array_ptr[i], cdr);
    }
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t get_serialized_size_key_ensenso_camera_msgs__action__RequestData_GetResult_Event(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _RequestData_GetResult_Event__ros_msg_type * ros_message = static_cast<const _RequestData_GetResult_Event__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: info
  current_alignment += get_serialized_size_key_service_msgs__msg__ServiceEventInfo(
    &(ros_message->info), current_alignment);

  // Field name: request
  {
    size_t array_size = ros_message->request.size;
    auto array_ptr = ros_message->request.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_key_ensenso_camera_msgs__action__RequestData_GetResult_Request(
        &array_ptr[index], current_alignment);
    }
  }

  // Field name: response
  {
    size_t array_size = ros_message->response.size;
    auto array_ptr = ros_message->response.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_key_ensenso_camera_msgs__action__RequestData_GetResult_Response(
        &array_ptr[index], current_alignment);
    }
  }

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t max_serialized_size_key_ensenso_camera_msgs__action__RequestData_GetResult_Event(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;
  // Field name: info
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_service_msgs__msg__ServiceEventInfo(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: request
  {
    size_t array_size = 1;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_ensenso_camera_msgs__action__RequestData_GetResult_Request(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: response
  {
    size_t array_size = 1;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_ensenso_camera_msgs__action__RequestData_GetResult_Response(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = ensenso_camera_msgs__action__RequestData_GetResult_Event;
    is_plain =
      (
      offsetof(DataType, response) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _RequestData_GetResult_Event__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const ensenso_camera_msgs__action__RequestData_GetResult_Event * ros_message = static_cast<const ensenso_camera_msgs__action__RequestData_GetResult_Event *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_ensenso_camera_msgs__action__RequestData_GetResult_Event(ros_message, cdr);
}

static bool _RequestData_GetResult_Event__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  ensenso_camera_msgs__action__RequestData_GetResult_Event * ros_message = static_cast<ensenso_camera_msgs__action__RequestData_GetResult_Event *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_ensenso_camera_msgs__action__RequestData_GetResult_Event(cdr, ros_message);
}

static uint32_t _RequestData_GetResult_Event__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_ensenso_camera_msgs__action__RequestData_GetResult_Event(
      untyped_ros_message, 0));
}

static size_t _RequestData_GetResult_Event__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_ensenso_camera_msgs__action__RequestData_GetResult_Event(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_RequestData_GetResult_Event = {
  "ensenso_camera_msgs::action",
  "RequestData_GetResult_Event",
  _RequestData_GetResult_Event__cdr_serialize,
  _RequestData_GetResult_Event__cdr_deserialize,
  _RequestData_GetResult_Event__get_serialized_size,
  _RequestData_GetResult_Event__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _RequestData_GetResult_Event__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_RequestData_GetResult_Event,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__RequestData_GetResult_Event__get_type_hash,
  &ensenso_camera_msgs__action__RequestData_GetResult_Event__get_type_description,
  &ensenso_camera_msgs__action__RequestData_GetResult_Event__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, action, RequestData_GetResult_Event)() {
  return &_RequestData_GetResult_Event__type_support;
}

#if defined(__cplusplus)
}
#endif

// already included above
// #include "rosidl_typesupport_fastrtps_cpp/service_type_support.h"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
// already included above
// #include "ensenso_camera_msgs/action/request_data.h"

#if defined(__cplusplus)
extern "C"
{
#endif

static service_type_support_callbacks_t RequestData_GetResult__callbacks = {
  "ensenso_camera_msgs::action",
  "RequestData_GetResult",
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, action, RequestData_GetResult_Request)(),
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, action, RequestData_GetResult_Response)(),
};

static rosidl_service_type_support_t RequestData_GetResult__handle = {
  rosidl_typesupport_fastrtps_c__identifier,
  &RequestData_GetResult__callbacks,
  get_service_typesupport_handle_function,
  &_RequestData_GetResult_Request__type_support,
  &_RequestData_GetResult_Response__type_support,
  &_RequestData_GetResult_Event__type_support,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    ensenso_camera_msgs,
    action,
    RequestData_GetResult
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    ensenso_camera_msgs,
    action,
    RequestData_GetResult
  ),
  &ensenso_camera_msgs__action__RequestData_GetResult__get_type_hash,
  &ensenso_camera_msgs__action__RequestData_GetResult__get_type_description,
  &ensenso_camera_msgs__action__RequestData_GetResult__get_type_description_sources,
};

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, action, RequestData_GetResult)() {
  return &RequestData_GetResult__handle;
}

#if defined(__cplusplus)
}
#endif

// already included above
// #include <cassert>
// already included above
// #include <cstddef>
// already included above
// #include <limits>
// already included above
// #include <string>
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
// already included above
// #include "ensenso_camera_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__struct.h"
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__functions.h"
// already included above
// #include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__functions.h"  // feedback
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"  // goal_id

// forward declare type support functions

bool cdr_serialize_ensenso_camera_msgs__action__RequestData_Feedback(
  const ensenso_camera_msgs__action__RequestData_Feedback * ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool cdr_deserialize_ensenso_camera_msgs__action__RequestData_Feedback(
  eprosima::fastcdr::Cdr & cdr,
  ensenso_camera_msgs__action__RequestData_Feedback * ros_message);

size_t get_serialized_size_ensenso_camera_msgs__action__RequestData_Feedback(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_ensenso_camera_msgs__action__RequestData_Feedback(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

bool cdr_serialize_key_ensenso_camera_msgs__action__RequestData_Feedback(
  const ensenso_camera_msgs__action__RequestData_Feedback * ros_message,
  eprosima::fastcdr::Cdr & cdr);

size_t get_serialized_size_key_ensenso_camera_msgs__action__RequestData_Feedback(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_key_ensenso_camera_msgs__action__RequestData_Feedback(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, action, RequestData_Feedback)();

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_serialize_unique_identifier_msgs__msg__UUID(
  const unique_identifier_msgs__msg__UUID * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_deserialize_unique_identifier_msgs__msg__UUID(
  eprosima::fastcdr::Cdr & cdr,
  unique_identifier_msgs__msg__UUID * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t get_serialized_size_unique_identifier_msgs__msg__UUID(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t max_serialized_size_unique_identifier_msgs__msg__UUID(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_serialize_key_unique_identifier_msgs__msg__UUID(
  const unique_identifier_msgs__msg__UUID * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t get_serialized_size_key_unique_identifier_msgs__msg__UUID(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t max_serialized_size_key_unique_identifier_msgs__msg__UUID(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, unique_identifier_msgs, msg, UUID)();


using _RequestData_FeedbackMessage__ros_msg_type = ensenso_camera_msgs__action__RequestData_FeedbackMessage;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_serialize_ensenso_camera_msgs__action__RequestData_FeedbackMessage(
  const ensenso_camera_msgs__action__RequestData_FeedbackMessage * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: goal_id
  {
    cdr_serialize_unique_identifier_msgs__msg__UUID(
      &ros_message->goal_id, cdr);
  }

  // Field name: feedback
  {
    cdr_serialize_ensenso_camera_msgs__action__RequestData_Feedback(
      &ros_message->feedback, cdr);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_deserialize_ensenso_camera_msgs__action__RequestData_FeedbackMessage(
  eprosima::fastcdr::Cdr & cdr,
  ensenso_camera_msgs__action__RequestData_FeedbackMessage * ros_message)
{
  // Field name: goal_id
  {
    cdr_deserialize_unique_identifier_msgs__msg__UUID(cdr, &ros_message->goal_id);
  }

  // Field name: feedback
  {
    cdr_deserialize_ensenso_camera_msgs__action__RequestData_Feedback(cdr, &ros_message->feedback);
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t get_serialized_size_ensenso_camera_msgs__action__RequestData_FeedbackMessage(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _RequestData_FeedbackMessage__ros_msg_type * ros_message = static_cast<const _RequestData_FeedbackMessage__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: goal_id
  current_alignment += get_serialized_size_unique_identifier_msgs__msg__UUID(
    &(ros_message->goal_id), current_alignment);

  // Field name: feedback
  current_alignment += get_serialized_size_ensenso_camera_msgs__action__RequestData_Feedback(
    &(ros_message->feedback), current_alignment);

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t max_serialized_size_ensenso_camera_msgs__action__RequestData_FeedbackMessage(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Field name: goal_id
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_unique_identifier_msgs__msg__UUID(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: feedback
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_ensenso_camera_msgs__action__RequestData_Feedback(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = ensenso_camera_msgs__action__RequestData_FeedbackMessage;
    is_plain =
      (
      offsetof(DataType, feedback) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_serialize_key_ensenso_camera_msgs__action__RequestData_FeedbackMessage(
  const ensenso_camera_msgs__action__RequestData_FeedbackMessage * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: goal_id
  {
    cdr_serialize_key_unique_identifier_msgs__msg__UUID(
      &ros_message->goal_id, cdr);
  }

  // Field name: feedback
  {
    cdr_serialize_key_ensenso_camera_msgs__action__RequestData_Feedback(
      &ros_message->feedback, cdr);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t get_serialized_size_key_ensenso_camera_msgs__action__RequestData_FeedbackMessage(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _RequestData_FeedbackMessage__ros_msg_type * ros_message = static_cast<const _RequestData_FeedbackMessage__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: goal_id
  current_alignment += get_serialized_size_key_unique_identifier_msgs__msg__UUID(
    &(ros_message->goal_id), current_alignment);

  // Field name: feedback
  current_alignment += get_serialized_size_key_ensenso_camera_msgs__action__RequestData_Feedback(
    &(ros_message->feedback), current_alignment);

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t max_serialized_size_key_ensenso_camera_msgs__action__RequestData_FeedbackMessage(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;
  // Field name: goal_id
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_unique_identifier_msgs__msg__UUID(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: feedback
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_ensenso_camera_msgs__action__RequestData_Feedback(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = ensenso_camera_msgs__action__RequestData_FeedbackMessage;
    is_plain =
      (
      offsetof(DataType, feedback) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _RequestData_FeedbackMessage__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const ensenso_camera_msgs__action__RequestData_FeedbackMessage * ros_message = static_cast<const ensenso_camera_msgs__action__RequestData_FeedbackMessage *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_ensenso_camera_msgs__action__RequestData_FeedbackMessage(ros_message, cdr);
}

static bool _RequestData_FeedbackMessage__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  ensenso_camera_msgs__action__RequestData_FeedbackMessage * ros_message = static_cast<ensenso_camera_msgs__action__RequestData_FeedbackMessage *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_ensenso_camera_msgs__action__RequestData_FeedbackMessage(cdr, ros_message);
}

static uint32_t _RequestData_FeedbackMessage__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_ensenso_camera_msgs__action__RequestData_FeedbackMessage(
      untyped_ros_message, 0));
}

static size_t _RequestData_FeedbackMessage__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_ensenso_camera_msgs__action__RequestData_FeedbackMessage(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_RequestData_FeedbackMessage = {
  "ensenso_camera_msgs::action",
  "RequestData_FeedbackMessage",
  _RequestData_FeedbackMessage__cdr_serialize,
  _RequestData_FeedbackMessage__cdr_deserialize,
  _RequestData_FeedbackMessage__get_serialized_size,
  _RequestData_FeedbackMessage__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _RequestData_FeedbackMessage__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_RequestData_FeedbackMessage,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__action__RequestData_FeedbackMessage__get_type_hash,
  &ensenso_camera_msgs__action__RequestData_FeedbackMessage__get_type_description,
  &ensenso_camera_msgs__action__RequestData_FeedbackMessage__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, action, RequestData_FeedbackMessage)() {
  return &_RequestData_FeedbackMessage__type_support;
}

#if defined(__cplusplus)
}
#endif
