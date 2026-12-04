// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from robot_interfaces:msg/WaypointsAngle.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "robot_interfaces/msg/waypoints_angle.hpp"


#ifndef ROBOT_INTERFACES__MSG__DETAIL__WAYPOINTS_ANGLE__BUILDER_HPP_
#define ROBOT_INTERFACES__MSG__DETAIL__WAYPOINTS_ANGLE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "robot_interfaces/msg/detail/waypoints_angle__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace robot_interfaces
{

namespace msg
{

namespace builder
{

class Init_WaypointsAngle_joint_6
{
public:
  explicit Init_WaypointsAngle_joint_6(::robot_interfaces::msg::WaypointsAngle & msg)
  : msg_(msg)
  {}
  ::robot_interfaces::msg::WaypointsAngle joint_6(::robot_interfaces::msg::WaypointsAngle::_joint_6_type arg)
  {
    msg_.joint_6 = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_interfaces::msg::WaypointsAngle msg_;
};

class Init_WaypointsAngle_joint_5
{
public:
  explicit Init_WaypointsAngle_joint_5(::robot_interfaces::msg::WaypointsAngle & msg)
  : msg_(msg)
  {}
  Init_WaypointsAngle_joint_6 joint_5(::robot_interfaces::msg::WaypointsAngle::_joint_5_type arg)
  {
    msg_.joint_5 = std::move(arg);
    return Init_WaypointsAngle_joint_6(msg_);
  }

private:
  ::robot_interfaces::msg::WaypointsAngle msg_;
};

class Init_WaypointsAngle_joint_4
{
public:
  explicit Init_WaypointsAngle_joint_4(::robot_interfaces::msg::WaypointsAngle & msg)
  : msg_(msg)
  {}
  Init_WaypointsAngle_joint_5 joint_4(::robot_interfaces::msg::WaypointsAngle::_joint_4_type arg)
  {
    msg_.joint_4 = std::move(arg);
    return Init_WaypointsAngle_joint_5(msg_);
  }

private:
  ::robot_interfaces::msg::WaypointsAngle msg_;
};

class Init_WaypointsAngle_joint_3
{
public:
  explicit Init_WaypointsAngle_joint_3(::robot_interfaces::msg::WaypointsAngle & msg)
  : msg_(msg)
  {}
  Init_WaypointsAngle_joint_4 joint_3(::robot_interfaces::msg::WaypointsAngle::_joint_3_type arg)
  {
    msg_.joint_3 = std::move(arg);
    return Init_WaypointsAngle_joint_4(msg_);
  }

private:
  ::robot_interfaces::msg::WaypointsAngle msg_;
};

class Init_WaypointsAngle_joint_2
{
public:
  explicit Init_WaypointsAngle_joint_2(::robot_interfaces::msg::WaypointsAngle & msg)
  : msg_(msg)
  {}
  Init_WaypointsAngle_joint_3 joint_2(::robot_interfaces::msg::WaypointsAngle::_joint_2_type arg)
  {
    msg_.joint_2 = std::move(arg);
    return Init_WaypointsAngle_joint_3(msg_);
  }

private:
  ::robot_interfaces::msg::WaypointsAngle msg_;
};

class Init_WaypointsAngle_joint_1
{
public:
  Init_WaypointsAngle_joint_1()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_WaypointsAngle_joint_2 joint_1(::robot_interfaces::msg::WaypointsAngle::_joint_1_type arg)
  {
    msg_.joint_1 = std::move(arg);
    return Init_WaypointsAngle_joint_2(msg_);
  }

private:
  ::robot_interfaces::msg::WaypointsAngle msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_interfaces::msg::WaypointsAngle>()
{
  return robot_interfaces::msg::builder::Init_WaypointsAngle_joint_1();
}

}  // namespace robot_interfaces

#endif  // ROBOT_INTERFACES__MSG__DETAIL__WAYPOINTS_ANGLE__BUILDER_HPP_
