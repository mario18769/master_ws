// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from ensenso_camera_msgs:msg/StereoCalibrationPattern.idl
// generated code does not contain a copyright notice
#include "ensenso_camera_msgs/msg/detail/stereo_calibration_pattern__rosidl_typesupport_fastrtps_cpp.hpp"
#include "ensenso_camera_msgs/msg/detail/stereo_calibration_pattern__functions.h"
#include "ensenso_camera_msgs/msg/detail/stereo_calibration_pattern__struct.hpp"

#include <cstddef>
#include <limits>
#include <stdexcept>
#include <string>
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_fastrtps_cpp/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_cpp/wstring_conversion.hpp"
#include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions
namespace ensenso_camera_msgs
{
namespace msg
{
namespace typesupport_fastrtps_cpp
{
bool cdr_serialize(
  const ensenso_camera_msgs::msg::ImagePoint &,
  eprosima::fastcdr::Cdr &);
bool cdr_deserialize(
  eprosima::fastcdr::Cdr &,
  ensenso_camera_msgs::msg::ImagePoint &);
size_t get_serialized_size(
  const ensenso_camera_msgs::msg::ImagePoint &,
  size_t current_alignment);
size_t
max_serialized_size_ImagePoint(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
bool cdr_serialize_key(
  const ensenso_camera_msgs::msg::ImagePoint &,
  eprosima::fastcdr::Cdr &);
size_t get_serialized_size_key(
  const ensenso_camera_msgs::msg::ImagePoint &,
  size_t current_alignment);
size_t
max_serialized_size_key_ImagePoint(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
}  // namespace typesupport_fastrtps_cpp
}  // namespace msg
}  // namespace ensenso_camera_msgs

// functions for ensenso_camera_msgs::msg::ImagePoint already declared above


namespace ensenso_camera_msgs
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{


bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_ensenso_camera_msgs
cdr_serialize(
  const ensenso_camera_msgs::msg::StereoCalibrationPattern & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: thickness
  cdr << ros_message.thickness;

  // Member: grid_spacing
  cdr << ros_message.grid_spacing;

  // Member: grid_size_x
  cdr << ros_message.grid_size_x;

  // Member: grid_size_y
  cdr << ros_message.grid_size_y;

  // Member: left_points
  {
    size_t size = ros_message.left_points.size();
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; i++) {
      ensenso_camera_msgs::msg::typesupport_fastrtps_cpp::cdr_serialize(
        ros_message.left_points[i],
        cdr);
    }
  }

  // Member: right_points
  {
    size_t size = ros_message.right_points.size();
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; i++) {
      ensenso_camera_msgs::msg::typesupport_fastrtps_cpp::cdr_serialize(
        ros_message.right_points[i],
        cdr);
    }
  }

  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_ensenso_camera_msgs
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  ensenso_camera_msgs::msg::StereoCalibrationPattern & ros_message)
{
  // Member: thickness
  cdr >> ros_message.thickness;

  // Member: grid_spacing
  cdr >> ros_message.grid_spacing;

  // Member: grid_size_x
  cdr >> ros_message.grid_size_x;

  // Member: grid_size_y
  cdr >> ros_message.grid_size_y;

  // Member: left_points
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

    ros_message.left_points.resize(size);
    for (size_t i = 0; i < size; i++) {
      ensenso_camera_msgs::msg::typesupport_fastrtps_cpp::cdr_deserialize(
        cdr, ros_message.left_points[i]);
    }
  }

  // Member: right_points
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

    ros_message.right_points.resize(size);
    for (size_t i = 0; i < size; i++) {
      ensenso_camera_msgs::msg::typesupport_fastrtps_cpp::cdr_deserialize(
        cdr, ros_message.right_points[i]);
    }
  }

  return true;
}  // NOLINT(readability/fn_size)


size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_ensenso_camera_msgs
get_serialized_size(
  const ensenso_camera_msgs::msg::StereoCalibrationPattern & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: thickness
  {
    size_t item_size = sizeof(ros_message.thickness);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: grid_spacing
  {
    size_t item_size = sizeof(ros_message.grid_spacing);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: grid_size_x
  {
    size_t item_size = sizeof(ros_message.grid_size_x);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: grid_size_y
  {
    size_t item_size = sizeof(ros_message.grid_size_y);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: left_points
  {
    size_t array_size = ros_message.left_points.size();
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment +=
        ensenso_camera_msgs::msg::typesupport_fastrtps_cpp::get_serialized_size(
        ros_message.left_points[index], current_alignment);
    }
  }

  // Member: right_points
  {
    size_t array_size = ros_message.right_points.size();
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment +=
        ensenso_camera_msgs::msg::typesupport_fastrtps_cpp::get_serialized_size(
        ros_message.right_points[index], current_alignment);
    }
  }

  return current_alignment - initial_alignment;
}


size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_ensenso_camera_msgs
max_serialized_size_StereoCalibrationPattern(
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

  // Member: thickness
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // Member: grid_spacing
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // Member: grid_size_x
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // Member: grid_size_y
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // Member: left_points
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
      size_t inner_size =
        ensenso_camera_msgs::msg::typesupport_fastrtps_cpp::max_serialized_size_ImagePoint(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // Member: right_points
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
      size_t inner_size =
        ensenso_camera_msgs::msg::typesupport_fastrtps_cpp::max_serialized_size_ImagePoint(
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
    using DataType = ensenso_camera_msgs::msg::StereoCalibrationPattern;
    is_plain =
      (
      offsetof(DataType, right_points) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_ensenso_camera_msgs
cdr_serialize_key(
  const ensenso_camera_msgs::msg::StereoCalibrationPattern & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: thickness
  cdr << ros_message.thickness;

  // Member: grid_spacing
  cdr << ros_message.grid_spacing;

  // Member: grid_size_x
  cdr << ros_message.grid_size_x;

  // Member: grid_size_y
  cdr << ros_message.grid_size_y;

  // Member: left_points
  {
    size_t size = ros_message.left_points.size();
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; i++) {
      ensenso_camera_msgs::msg::typesupport_fastrtps_cpp::cdr_serialize_key(
        ros_message.left_points[i],
        cdr);
    }
  }

  // Member: right_points
  {
    size_t size = ros_message.right_points.size();
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; i++) {
      ensenso_camera_msgs::msg::typesupport_fastrtps_cpp::cdr_serialize_key(
        ros_message.right_points[i],
        cdr);
    }
  }

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_ensenso_camera_msgs
get_serialized_size_key(
  const ensenso_camera_msgs::msg::StereoCalibrationPattern & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: thickness
  {
    size_t item_size = sizeof(ros_message.thickness);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: grid_spacing
  {
    size_t item_size = sizeof(ros_message.grid_spacing);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: grid_size_x
  {
    size_t item_size = sizeof(ros_message.grid_size_x);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: grid_size_y
  {
    size_t item_size = sizeof(ros_message.grid_size_y);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: left_points
  {
    size_t array_size = ros_message.left_points.size();
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment +=
        ensenso_camera_msgs::msg::typesupport_fastrtps_cpp::get_serialized_size_key(
        ros_message.left_points[index], current_alignment);
    }
  }

  // Member: right_points
  {
    size_t array_size = ros_message.right_points.size();
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment +=
        ensenso_camera_msgs::msg::typesupport_fastrtps_cpp::get_serialized_size_key(
        ros_message.right_points[index], current_alignment);
    }
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_ensenso_camera_msgs
max_serialized_size_key_StereoCalibrationPattern(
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

  // Member: thickness
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: grid_spacing
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  // Member: grid_size_x
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: grid_size_y
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: left_points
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
      size_t inner_size =
        ensenso_camera_msgs::msg::typesupport_fastrtps_cpp::max_serialized_size_key_ImagePoint(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: right_points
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
      size_t inner_size =
        ensenso_camera_msgs::msg::typesupport_fastrtps_cpp::max_serialized_size_key_ImagePoint(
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
    using DataType = ensenso_camera_msgs::msg::StereoCalibrationPattern;
    is_plain =
      (
      offsetof(DataType, right_points) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}


static bool _StereoCalibrationPattern__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const ensenso_camera_msgs::msg::StereoCalibrationPattern *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _StereoCalibrationPattern__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<ensenso_camera_msgs::msg::StereoCalibrationPattern *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _StereoCalibrationPattern__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const ensenso_camera_msgs::msg::StereoCalibrationPattern *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _StereoCalibrationPattern__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_StereoCalibrationPattern(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _StereoCalibrationPattern__callbacks = {
  "ensenso_camera_msgs::msg",
  "StereoCalibrationPattern",
  _StereoCalibrationPattern__cdr_serialize,
  _StereoCalibrationPattern__cdr_deserialize,
  _StereoCalibrationPattern__get_serialized_size,
  _StereoCalibrationPattern__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _StereoCalibrationPattern__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_StereoCalibrationPattern__callbacks,
  get_message_typesupport_handle_function,
  &ensenso_camera_msgs__msg__StereoCalibrationPattern__get_type_hash,
  &ensenso_camera_msgs__msg__StereoCalibrationPattern__get_type_description,
  &ensenso_camera_msgs__msg__StereoCalibrationPattern__get_type_description_sources,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace ensenso_camera_msgs

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_ensenso_camera_msgs
const rosidl_message_type_support_t *
get_message_type_support_handle<ensenso_camera_msgs::msg::StereoCalibrationPattern>()
{
  return &ensenso_camera_msgs::msg::typesupport_fastrtps_cpp::_StereoCalibrationPattern__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, ensenso_camera_msgs, msg, StereoCalibrationPattern)() {
  return &ensenso_camera_msgs::msg::typesupport_fastrtps_cpp::_StereoCalibrationPattern__handle;
}

#ifdef __cplusplus
}
#endif
