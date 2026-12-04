// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from ensenso_camera_msgs:msg/MonoCalibrationPattern.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/msg/mono_calibration_pattern.hpp"


#ifndef ENSENSO_CAMERA_MSGS__MSG__DETAIL__MONO_CALIBRATION_PATTERN__BUILDER_HPP_
#define ENSENSO_CAMERA_MSGS__MSG__DETAIL__MONO_CALIBRATION_PATTERN__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "ensenso_camera_msgs/msg/detail/mono_calibration_pattern__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace ensenso_camera_msgs
{

namespace msg
{

namespace builder
{

class Init_MonoCalibrationPattern_points
{
public:
  explicit Init_MonoCalibrationPattern_points(::ensenso_camera_msgs::msg::MonoCalibrationPattern & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::msg::MonoCalibrationPattern points(::ensenso_camera_msgs::msg::MonoCalibrationPattern::_points_type arg)
  {
    msg_.points = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::MonoCalibrationPattern msg_;
};

class Init_MonoCalibrationPattern_grid_size_y
{
public:
  explicit Init_MonoCalibrationPattern_grid_size_y(::ensenso_camera_msgs::msg::MonoCalibrationPattern & msg)
  : msg_(msg)
  {}
  Init_MonoCalibrationPattern_points grid_size_y(::ensenso_camera_msgs::msg::MonoCalibrationPattern::_grid_size_y_type arg)
  {
    msg_.grid_size_y = std::move(arg);
    return Init_MonoCalibrationPattern_points(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::MonoCalibrationPattern msg_;
};

class Init_MonoCalibrationPattern_grid_size_x
{
public:
  explicit Init_MonoCalibrationPattern_grid_size_x(::ensenso_camera_msgs::msg::MonoCalibrationPattern & msg)
  : msg_(msg)
  {}
  Init_MonoCalibrationPattern_grid_size_y grid_size_x(::ensenso_camera_msgs::msg::MonoCalibrationPattern::_grid_size_x_type arg)
  {
    msg_.grid_size_x = std::move(arg);
    return Init_MonoCalibrationPattern_grid_size_y(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::MonoCalibrationPattern msg_;
};

class Init_MonoCalibrationPattern_grid_spacing
{
public:
  explicit Init_MonoCalibrationPattern_grid_spacing(::ensenso_camera_msgs::msg::MonoCalibrationPattern & msg)
  : msg_(msg)
  {}
  Init_MonoCalibrationPattern_grid_size_x grid_spacing(::ensenso_camera_msgs::msg::MonoCalibrationPattern::_grid_spacing_type arg)
  {
    msg_.grid_spacing = std::move(arg);
    return Init_MonoCalibrationPattern_grid_size_x(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::MonoCalibrationPattern msg_;
};

class Init_MonoCalibrationPattern_thickness
{
public:
  Init_MonoCalibrationPattern_thickness()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MonoCalibrationPattern_grid_spacing thickness(::ensenso_camera_msgs::msg::MonoCalibrationPattern::_thickness_type arg)
  {
    msg_.thickness = std::move(arg);
    return Init_MonoCalibrationPattern_grid_spacing(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::MonoCalibrationPattern msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::msg::MonoCalibrationPattern>()
{
  return ensenso_camera_msgs::msg::builder::Init_MonoCalibrationPattern_thickness();
}

}  // namespace ensenso_camera_msgs

#endif  // ENSENSO_CAMERA_MSGS__MSG__DETAIL__MONO_CALIBRATION_PATTERN__BUILDER_HPP_
