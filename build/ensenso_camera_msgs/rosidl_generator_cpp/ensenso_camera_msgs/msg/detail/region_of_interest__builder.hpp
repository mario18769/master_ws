// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from ensenso_camera_msgs:msg/RegionOfInterest.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/msg/region_of_interest.hpp"


#ifndef ENSENSO_CAMERA_MSGS__MSG__DETAIL__REGION_OF_INTEREST__BUILDER_HPP_
#define ENSENSO_CAMERA_MSGS__MSG__DETAIL__REGION_OF_INTEREST__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "ensenso_camera_msgs/msg/detail/region_of_interest__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace ensenso_camera_msgs
{

namespace msg
{

namespace builder
{

class Init_RegionOfInterest_upper
{
public:
  explicit Init_RegionOfInterest_upper(::ensenso_camera_msgs::msg::RegionOfInterest & msg)
  : msg_(msg)
  {}
  ::ensenso_camera_msgs::msg::RegionOfInterest upper(::ensenso_camera_msgs::msg::RegionOfInterest::_upper_type arg)
  {
    msg_.upper = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::RegionOfInterest msg_;
};

class Init_RegionOfInterest_lower
{
public:
  Init_RegionOfInterest_lower()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RegionOfInterest_upper lower(::ensenso_camera_msgs::msg::RegionOfInterest::_lower_type arg)
  {
    msg_.lower = std::move(arg);
    return Init_RegionOfInterest_upper(msg_);
  }

private:
  ::ensenso_camera_msgs::msg::RegionOfInterest msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::ensenso_camera_msgs::msg::RegionOfInterest>()
{
  return ensenso_camera_msgs::msg::builder::Init_RegionOfInterest_lower();
}

}  // namespace ensenso_camera_msgs

#endif  // ENSENSO_CAMERA_MSGS__MSG__DETAIL__REGION_OF_INTEREST__BUILDER_HPP_
