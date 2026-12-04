// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from ensenso_camera_msgs:msg/Primitive.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/msg/primitive.hpp"


#ifndef ENSENSO_CAMERA_MSGS__MSG__DETAIL__PRIMITIVE__BUILDER_HPP_
#define ENSENSO_CAMERA_MSGS__MSG__DETAIL__PRIMITIVE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "ensenso_camera_msgs/msg/detail/primitive__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace ensenso_camera_msgs
{

namespace msg
{

namespace builder
{

class Init_Primitive_inlier_fraction_out
{
public:
  explicit Init_Primitive_inlier_fraction_out(::ensenso_camera_msgs::msg::Primitive & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::msg::Primitive inlier_fraction_out(::ensenso_camera_msgs::msg::Primitive::_inlier_fraction_out_type arg)
  {
    msg_.inlier_fraction_out = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::Primitive msg_;
};

class Init_Primitive_inlier_count
{
public:
  explicit Init_Primitive_inlier_count(::ensenso_camera_msgs::msg::Primitive & msg)
  : msg_(msg)
  {}
  Init_Primitive_inlier_fraction_out inlier_count(::ensenso_camera_msgs::msg::Primitive::_inlier_count_type arg)
  {
    msg_.inlier_count = std::move(arg);
    return Init_Primitive_inlier_fraction_out(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::Primitive msg_;
};

class Init_Primitive_ransac_iterations
{
public:
  explicit Init_Primitive_ransac_iterations(::ensenso_camera_msgs::msg::Primitive & msg)
  : msg_(msg)
  {}
  Init_Primitive_inlier_count ransac_iterations(::ensenso_camera_msgs::msg::Primitive::_ransac_iterations_type arg)
  {
    msg_.ransac_iterations = std::move(arg);
    return Init_Primitive_inlier_count(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::Primitive msg_;
};

class Init_Primitive_score
{
public:
  explicit Init_Primitive_score(::ensenso_camera_msgs::msg::Primitive & msg)
  : msg_(msg)
  {}
  Init_Primitive_ransac_iterations score(::ensenso_camera_msgs::msg::Primitive::_score_type arg)
  {
    msg_.score = std::move(arg);
    return Init_Primitive_ransac_iterations(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::Primitive msg_;
};

class Init_Primitive_count
{
public:
  explicit Init_Primitive_count(::ensenso_camera_msgs::msg::Primitive & msg)
  : msg_(msg)
  {}
  Init_Primitive_score count(::ensenso_camera_msgs::msg::Primitive::_count_type arg)
  {
    msg_.count = std::move(arg);
    return Init_Primitive_score(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::Primitive msg_;
};

class Init_Primitive_max_radius
{
public:
  explicit Init_Primitive_max_radius(::ensenso_camera_msgs::msg::Primitive & msg)
  : msg_(msg)
  {}
  Init_Primitive_count max_radius(::ensenso_camera_msgs::msg::Primitive::_max_radius_type arg)
  {
    msg_.max_radius = std::move(arg);
    return Init_Primitive_count(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::Primitive msg_;
};

class Init_Primitive_min_radius
{
public:
  explicit Init_Primitive_min_radius(::ensenso_camera_msgs::msg::Primitive & msg)
  : msg_(msg)
  {}
  Init_Primitive_max_radius min_radius(::ensenso_camera_msgs::msg::Primitive::_min_radius_type arg)
  {
    msg_.min_radius = std::move(arg);
    return Init_Primitive_max_radius(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::Primitive msg_;
};

class Init_Primitive_inlier_threshold
{
public:
  explicit Init_Primitive_inlier_threshold(::ensenso_camera_msgs::msg::Primitive & msg)
  : msg_(msg)
  {}
  Init_Primitive_min_radius inlier_threshold(::ensenso_camera_msgs::msg::Primitive::_inlier_threshold_type arg)
  {
    msg_.inlier_threshold = std::move(arg);
    return Init_Primitive_min_radius(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::Primitive msg_;
};

class Init_Primitive_inlier_fraction_in
{
public:
  explicit Init_Primitive_inlier_fraction_in(::ensenso_camera_msgs::msg::Primitive & msg)
  : msg_(msg)
  {}
  Init_Primitive_inlier_threshold inlier_fraction_in(::ensenso_camera_msgs::msg::Primitive::_inlier_fraction_in_type arg)
  {
    msg_.inlier_fraction_in = std::move(arg);
    return Init_Primitive_inlier_threshold(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::Primitive msg_;
};

class Init_Primitive_radius
{
public:
  explicit Init_Primitive_radius(::ensenso_camera_msgs::msg::Primitive & msg)
  : msg_(msg)
  {}
  Init_Primitive_inlier_fraction_in radius(::ensenso_camera_msgs::msg::Primitive::_radius_type arg)
  {
    msg_.radius = std::move(arg);
    return Init_Primitive_inlier_fraction_in(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::Primitive msg_;
};

class Init_Primitive_axis
{
public:
  explicit Init_Primitive_axis(::ensenso_camera_msgs::msg::Primitive & msg)
  : msg_(msg)
  {}
  Init_Primitive_radius axis(::ensenso_camera_msgs::msg::Primitive::_axis_type arg)
  {
    msg_.axis = std::move(arg);
    return Init_Primitive_radius(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::Primitive msg_;
};

class Init_Primitive_axes
{
public:
  explicit Init_Primitive_axes(::ensenso_camera_msgs::msg::Primitive & msg)
  : msg_(msg)
  {}
  Init_Primitive_axis axes(::ensenso_camera_msgs::msg::Primitive::_axes_type arg)
  {
    msg_.axes = std::move(arg);
    return Init_Primitive_axis(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::Primitive msg_;
};

class Init_Primitive_normal
{
public:
  explicit Init_Primitive_normal(::ensenso_camera_msgs::msg::Primitive & msg)
  : msg_(msg)
  {}
  Init_Primitive_axes normal(::ensenso_camera_msgs::msg::Primitive::_normal_type arg)
  {
    msg_.normal = std::move(arg);
    return Init_Primitive_axes(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::Primitive msg_;
};

class Init_Primitive_center
{
public:
  explicit Init_Primitive_center(::ensenso_camera_msgs::msg::Primitive & msg)
  : msg_(msg)
  {}
  Init_Primitive_normal center(::ensenso_camera_msgs::msg::Primitive::_center_type arg)
  {
    msg_.center = std::move(arg);
    return Init_Primitive_normal(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::Primitive msg_;
};

class Init_Primitive_type
{
public:
  Init_Primitive_type()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Primitive_center type(::ensenso_camera_msgs::msg::Primitive::_type_type arg)
  {
    msg_.type = std::move(arg);
    return Init_Primitive_center(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::Primitive msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::msg::Primitive>()
{
  return ensenso_camera_msgs::msg::builder::Init_Primitive_type();
}

}  // namespace ensenso_camera_msgs

#endif  // ENSENSO_CAMERA_MSGS__MSG__DETAIL__PRIMITIVE__BUILDER_HPP_
