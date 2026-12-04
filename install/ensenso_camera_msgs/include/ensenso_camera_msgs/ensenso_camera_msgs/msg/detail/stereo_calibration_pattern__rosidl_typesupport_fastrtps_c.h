// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from ensenso_camera_msgs:msg/StereoCalibrationPattern.idl
// generated code does not contain a copyright notice
#ifndef ENSENSO_CAMERA_MSGS__MSG__DETAIL__STEREO_CALIBRATION_PATTERN__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define ENSENSO_CAMERA_MSGS__MSG__DETAIL__STEREO_CALIBRATION_PATTERN__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "ensenso_camera_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "ensenso_camera_msgs/msg/detail/stereo_calibration_pattern__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_serialize_ensenso_camera_msgs__msg__StereoCalibrationPattern(
  const ensenso_camera_msgs__msg__StereoCalibrationPattern * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_deserialize_ensenso_camera_msgs__msg__StereoCalibrationPattern(
  eprosima::fastcdr::Cdr &,
  ensenso_camera_msgs__msg__StereoCalibrationPattern * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t get_serialized_size_ensenso_camera_msgs__msg__StereoCalibrationPattern(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t max_serialized_size_ensenso_camera_msgs__msg__StereoCalibrationPattern(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
bool cdr_serialize_key_ensenso_camera_msgs__msg__StereoCalibrationPattern(
  const ensenso_camera_msgs__msg__StereoCalibrationPattern * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t get_serialized_size_key_ensenso_camera_msgs__msg__StereoCalibrationPattern(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
size_t max_serialized_size_key_ensenso_camera_msgs__msg__StereoCalibrationPattern(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_ensenso_camera_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, ensenso_camera_msgs, msg, StereoCalibrationPattern)();

#ifdef __cplusplus
}
#endif

#endif  // ENSENSO_CAMERA_MSGS__MSG__DETAIL__STEREO_CALIBRATION_PATTERN__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
