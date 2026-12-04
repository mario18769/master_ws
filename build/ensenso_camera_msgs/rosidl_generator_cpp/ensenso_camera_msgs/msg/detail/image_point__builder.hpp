// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from ensenso_camera_msgs:msg/ImagePoint.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/msg/image_point.hpp"


#ifndef ENSENSO_CAMERA_MSGS__MSG__DETAIL__IMAGE_POINT__BUILDER_HPP_
#define ENSENSO_CAMERA_MSGS__MSG__DETAIL__IMAGE_POINT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "ensenso_camera_msgs/msg/detail/image_point__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace ensenso_camera_msgs
{

namespace msg
{

namespace builder
{

class Init_ImagePoint_y
{
public:
  explicit Init_ImagePoint_y(::ensenso_camera_msgs::msg::ImagePoint & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::msg::ImagePoint y(::ensenso_camera_msgs::msg::ImagePoint::_y_type arg)
  {
    msg_.y = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::ImagePoint msg_;
};

class Init_ImagePoint_x
{
public:
  Init_ImagePoint_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ImagePoint_y x(::ensenso_camera_msgs::msg::ImagePoint::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_ImagePoint_y(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::ImagePoint msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::msg::ImagePoint>()
{
  return ensenso_camera_msgs::msg::builder::Init_ImagePoint_x();
}

}  // namespace ensenso_camera_msgs

#endif  // ENSENSO_CAMERA_MSGS__MSG__DETAIL__IMAGE_POINT__BUILDER_HPP_
