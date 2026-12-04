// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from ensenso_camera_msgs:msg/Primitive.idl
// generated code does not contain a copyright notice
#include "ensenso_camera_msgs/msg/detail/primitive__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <cstddef>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "ensenso_camera_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "ensenso_camera_msgs/msg/detail/primitive__struct.h"
#include "ensenso_camera_msgs/msg/detail/primitive__functions.h"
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

#include "geometry_msgs/msg/detail/point32__functions.h"  // axes, axis, center, normal
#include "rosidl_runtime_c/string.h"  // type
#include "rosidl_runtime_c/string_functions.h"  // type

// forward declare type support functions

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_serialize_geometry_msgs__msg__Point32(
  const geometry_msgs__msg__Point32 * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_deserialize_geometry_msgs__msg__Point32(
  eprosima::fastcdr::Cdr & cdr,
  geometry_msgs__msg__Point32 * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t get_serialized_size_geometry_msgs__msg__Point32(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t max_serialized_size_geometry_msgs__msg__Point32(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
bool cdr_serialize_key_geometry_msgs__msg__Point32(
  const geometry_msgs__msg__Point32 * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t get_serialized_size_key_geometry_msgs__msg__Point32(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
size_t max_serialized_size_key_geometry_msgs__msg__Point32(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, geometry_msgs, msg, Point32)();


using _Primitive__ros_msg_type = ensenso_camera_msgs__msg__Primitive;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_serialize_ensenso_camera_msgs__msg__Primitive(
  const ensenso_camera_msgs__msg__Primitive * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: type
  {
    const rosidl_runtime_c__String * str = &ros_message->type;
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

  // Field name: center
  {
    cdr_serialize_geometry_msgs__msg__Point32(
      &ros_message->center, cdr);
  }

  // Field name: normal
  {
    cdr_serialize_geometry_msgs__msg__Point32(
      &ros_message->normal, cdr);
  }

  // Field name: axes
  {
    size_t size = ros_message->axes.size;
    auto array_ptr = ros_message->axes.data;
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_geometry_msgs__msg__Point32(
        &array_ptr[i], cdr);
    }
  }

  // Field name: axis
  {
    cdr_serialize_geometry_msgs__msg__Point32(
      &ros_message->axis, cdr);
  }

  // Field name: radius
  {
    cdr << ros_message->radius;
  }

  // Field name: inlier_fraction_in
  {
    cdr << ros_message->inlier_fraction_in;
  }

  // Field name: inlier_threshold
  {
    cdr << ros_message->inlier_threshold;
  }

  // Field name: min_radius
  {
    cdr << ros_message->min_radius;
  }

  // Field name: max_radius
  {
    cdr << ros_message->max_radius;
  }

  // Field name: count
  {
    cdr << ros_message->count;
  }

  // Field name: score
  {
    cdr << ros_message->score;
  }

  // Field name: ransac_iterations
  {
    cdr << ros_message->ransac_iterations;
  }

  // Field name: inlier_count
  {
    cdr << ros_message->inlier_count;
  }

  // Field name: inlier_fraction_out
  {
    cdr << ros_message->inlier_fraction_out;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_deserialize_ensenso_camera_msgs__msg__Primitive(
  eprosima::fastcdr::Cdr & cdr,
  ensenso_camera_msgs__msg__Primitive * ros_message)
{
  // Field name: type
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->type.data) {
      rosidl_runtime_c__String__init(&ros_message->type);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->type,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'type'\n");
      return false;
    }
  }

  // Field name: center
  {
    cdr_deserialize_geometry_msgs__msg__Point32(cdr, &ros_message->center);
  }

  // Field name: normal
  {
    cdr_deserialize_geometry_msgs__msg__Point32(cdr, &ros_message->normal);
  }

  // Field name: axes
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

    if (ros_message->axes.data) {
      geometry_msgs__msg__Point32__Sequence__fini(&ros_message->axes);
    }
    if (!geometry_msgs__msg__Point32__Sequence__init(&ros_message->axes, size)) {
      fprintf(stderr, "failed to create array for field 'axes'");
      return false;
    }
    auto array_ptr = ros_message->axes.data;
    for (size_t i = 0; i < size; ++i) {
      cdr_deserialize_geometry_msgs__msg__Point32(cdr, &array_ptr[i]);
    }
  }

  // Field name: axis
  {
    cdr_deserialize_geometry_msgs__msg__Point32(cdr, &ros_message->axis);
  }

  // Field name: radius
  {
    cdr >> ros_message->radius;
  }

  // Field name: inlier_fraction_in
  {
    cdr >> ros_message->inlier_fraction_in;
  }

  // Field name: inlier_threshold
  {
    cdr >> ros_message->inlier_threshold;
  }

  // Field name: min_radius
  {
    cdr >> ros_message->min_radius;
  }

  // Field name: max_radius
  {
    cdr >> ros_message->max_radius;
  }

  // Field name: count
  {
    cdr >> ros_message->count;
  }

  // Field name: score
  {
    cdr >> ros_message->score;
  }

  // Field name: ransac_iterations
  {
    cdr >> ros_message->ransac_iterations;
  }

  // Field name: inlier_count
  {
    cdr >> ros_message->inlier_count;
  }

  // Field name: inlier_fraction_out
  {
    cdr >> ros_message->inlier_fraction_out;
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t get_serialized_size_ensenso_camera_msgs__msg__Primitive(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _Primitive__ros_msg_type * ros_message = static_cast<const _Primitive__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: type
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->type.size + 1);

  // Field name: center
  current_alignment += get_serialized_size_geometry_msgs__msg__Point32(
    &(ros_message->center), current_alignment);

  // Field name: normal
  current_alignment += get_serialized_size_geometry_msgs__msg__Point32(
    &(ros_message->normal), current_alignment);

  // Field name: axes
  {
    size_t array_size = ros_message->axes.size;
    auto array_ptr = ros_message->axes.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_geometry_msgs__msg__Point32(
        &array_ptr[index], current_alignment);
    }
  }

  // Field name: axis
  current_alignment += get_serialized_size_geometry_msgs__msg__Point32(
    &(ros_message->axis), current_alignment);

  // Field name: radius
  {
    size_t item_size = sizeof(ros_message->radius);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: inlier_fraction_in
  {
    size_t item_size = sizeof(ros_message->inlier_fraction_in);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: inlier_threshold
  {
    size_t item_size = sizeof(ros_message->inlier_threshold);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: min_radius
  {
    size_t item_size = sizeof(ros_message->min_radius);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: max_radius
  {
    size_t item_size = sizeof(ros_message->max_radius);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: count
  {
    size_t item_size = sizeof(ros_message->count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: score
  {
    size_t item_size = sizeof(ros_message->score);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: ransac_iterations
  {
    size_t item_size = sizeof(ros_message->ransac_iterations);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: inlier_count
  {
    size_t item_size = sizeof(ros_message->inlier_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: inlier_fraction_out
  {
    size_t item_size = sizeof(ros_message->inlier_fraction_out);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t max_serialized_size_ensenso_camera_msgs__msg__Primitive(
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

  // Field name: type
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

  // Field name: center
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_geometry_msgs__msg__Point32(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: normal
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_geometry_msgs__msg__Point32(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: axes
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
        max_serialized_size_geometry_msgs__msg__Point32(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: axis
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_geometry_msgs__msg__Point32(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: radius
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: inlier_fraction_in
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: inlier_threshold
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: min_radius
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: max_radius
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: score
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: ransac_iterations
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: inlier_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: inlier_fraction_out
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = ensenso_camera_msgs__msg__Primitive;
    is_plain =
      (
      offsetof(DataType, inlier_fraction_out) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_serialize_key_ensenso_camera_msgs__msg__Primitive(
  const ensenso_camera_msgs__msg__Primitive * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: type
  {
    const rosidl_runtime_c__String * str = &ros_message->type;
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

  // Field name: center
  {
    cdr_serialize_key_geometry_msgs__msg__Point32(
      &ros_message->center, cdr);
  }

  // Field name: normal
  {
    cdr_serialize_key_geometry_msgs__msg__Point32(
      &ros_message->normal, cdr);
  }

  // Field name: axes
  {
    size_t size = ros_message->axes.size;
    auto array_ptr = ros_message->axes.data;
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_key_geometry_msgs__msg__Point32(
        &array_ptr[i], cdr);
    }
  }

  // Field name: axis
  {
    cdr_serialize_key_geometry_msgs__msg__Point32(
      &ros_message->axis, cdr);
  }

  // Field name: radius
  {
    cdr << ros_message->radius;
  }

  // Field name: inlier_fraction_in
  {
    cdr << ros_message->inlier_fraction_in;
  }

  // Field name: inlier_threshold
  {
    cdr << ros_message->inlier_threshold;
  }

  // Field name: min_radius
  {
    cdr << ros_message->min_radius;
  }

  // Field name: max_radius
  {
    cdr << ros_message->max_radius;
  }

  // Field name: count
  {
    cdr << ros_message->count;
  }

  // Field name: score
  {
    cdr << ros_message->score;
  }

  // Field name: ransac_iterations
  {
    cdr << ros_message->ransac_iterations;
  }

  // Field name: inlier_count
  {
    cdr << ros_message->inlier_count;
  }

  // Field name: inlier_fraction_out
  {
    cdr << ros_message->inlier_fraction_out;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t get_serialized_size_key_ensenso_camera_msgs__msg__Primitive(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _Primitive__ros_msg_type * ros_message = static_cast<const _Primitive__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: type
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->type.size + 1);

  // Field name: center
  current_alignment += get_serialized_size_key_geometry_msgs__msg__Point32(
    &(ros_message->center), current_alignment);

  // Field name: normal
  current_alignment += get_serialized_size_key_geometry_msgs__msg__Point32(
    &(ros_message->normal), current_alignment);

  // Field name: axes
  {
    size_t array_size = ros_message->axes.size;
    auto array_ptr = ros_message->axes.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_key_geometry_msgs__msg__Point32(
        &array_ptr[index], current_alignment);
    }
  }

  // Field name: axis
  current_alignment += get_serialized_size_key_geometry_msgs__msg__Point32(
    &(ros_message->axis), current_alignment);

  // Field name: radius
  {
    size_t item_size = sizeof(ros_message->radius);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: inlier_fraction_in
  {
    size_t item_size = sizeof(ros_message->inlier_fraction_in);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: inlier_threshold
  {
    size_t item_size = sizeof(ros_message->inlier_threshold);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: min_radius
  {
    size_t item_size = sizeof(ros_message->min_radius);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: max_radius
  {
    size_t item_size = sizeof(ros_message->max_radius);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: count
  {
    size_t item_size = sizeof(ros_message->count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: score
  {
    size_t item_size = sizeof(ros_message->score);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: ransac_iterations
  {
    size_t item_size = sizeof(ros_message->ransac_iterations);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: inlier_count
  {
    size_t item_size = sizeof(ros_message->inlier_count);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: inlier_fraction_out
  {
    size_t item_size = sizeof(ros_message->inlier_fraction_out);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t max_serialized_size_key_ensenso_camera_msgs__msg__Primitive(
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
  // Field name: type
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

  // Field name: center
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_geometry_msgs__msg__Point32(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: normal
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_geometry_msgs__msg__Point32(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: axes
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
        max_serialized_size_key_geometry_msgs__msg__Point32(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: axis
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_geometry_msgs__msg__Point32(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: radius
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: inlier_fraction_in
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: inlier_threshold
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: min_radius
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: max_radius
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: score
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Field name: ransac_iterations
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: inlier_count
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: inlier_fraction_out
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = ensenso_camera_msgs__msg__Primitive;
    is_plain =
      (
      offsetof(DataType, inlier_fraction_out) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _Primitive__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const ensenso_camera_msgs__msg__Primitive * ros_message = static_cast<const ensenso_camera_msgs__msg__Primitive *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_ensenso_camera_msgs__msg__Primitive(ros_message, cdr);
}

static bool _Primitive__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  ensenso_camera_msgs__msg__Primitive * ros_message = static_cast<ensenso_camera_msgs__msg__Primitive *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_ensenso_camera_msgs__msg__Primitive(cdr, ros_message);
}

static uint32_t _Primitive__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_ensenso_camera_msgs__msg__Primitive(
      untyped_ros_message, 0));
}

static size_t _Primitive__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_ensenso_camera_msgs__msg__Primitive(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_Primitive = {
  "ensenso_camera_msgs::msg",
  "Primitive",
  _Primitive__cdr_serialize,
  _Primitive__cdr_deserialize,
  _Primitive__get_serialized_size,
  _Primitive__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _Primitive__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_Primitive,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__msg__Primitive__get_type_hash,
  &ensenso_camera_msgs__msg__Primitive__get_type_description,
  &ensenso_camera_msgs__msg__Primitive__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, msg, Primitive)() {
  return &_Primitive__type_support;
}

#if defined(__cplusplus)
}
#endif
