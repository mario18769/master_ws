// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from ensenso_camera_msgs:msg/MonoCalibrationPattern.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/msg/mono_calibration_pattern.hpp"


#ifndef ENSENSO_CAMERA_MSGS__MSG__DETAIL__MONO_CALIBRATION_PATTERN__STRUCT_HPP_
#define ENSENSO_CAMERA_MSGS__MSG__DETAIL__MONO_CALIBRATION_PATTERN__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'points'
#include "ensenso_camera_msgs/msg/detail/image_point__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__msg__MonoCalibrationPattern __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__msg__MonoCalibrationPattern __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct MonoCalibrationPattern_
{
  using Type = MonoCalibrationPattern_<ContainerAllocator>;

  explicit MonoCalibrationPattern_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->thickness = 0.0;
      this->grid_spacing = 0.0;
      this->grid_size_x = 0l;
      this->grid_size_y = 0l;
    }
  }

  explicit MonoCalibrationPattern_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->thickness = 0.0;
      this->grid_spacing = 0.0;
      this->grid_size_x = 0l;
      this->grid_size_y = 0l;
    }
  }

  // field types and members
  using _thickness_type =
    double;
  _thickness_type thickness;
  using _grid_spacing_type =
    double;
  _grid_spacing_type grid_spacing;
  using _grid_size_x_type =
    int32_t;
  _grid_size_x_type grid_size_x;
  using _grid_size_y_type =
    int32_t;
  _grid_size_y_type grid_size_y;
  using _points_type =
    std::vector<ensenso_camera_msgs::msg::ImagePoint_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::msg::ImagePoint_<ContainerAllocator>>>;
  _points_type points;

  // setters for named parameter idiom
  Type & set__thickness(
    const double & _arg)
  {
    this->thickness = _arg;
    return *this;
  }
  Type & set__grid_spacing(
    const double & _arg)
  {
    this->grid_spacing = _arg;
    return *this;
  }
  Type & set__grid_size_x(
    const int32_t & _arg)
  {
    this->grid_size_x = _arg;
    return *this;
  }
  Type & set__grid_size_y(
    const int32_t & _arg)
  {
    this->grid_size_y = _arg;
    return *this;
  }
  Type & set__points(
    const std::vector<ensenso_camera_msgs::msg::ImagePoint_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::msg::ImagePoint_<ContainerAllocator>>> & _arg)
  {
    this->points = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::msg::MonoCalibrationPattern_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::msg::MonoCalibrationPattern_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::msg::MonoCalibrationPattern_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::msg::MonoCalibrationPattern_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::msg::MonoCalibrationPattern_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::msg::MonoCalibrationPattern_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::msg::MonoCalibrationPattern_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::msg::MonoCalibrationPattern_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::msg::MonoCalibrationPattern_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::msg::MonoCalibrationPattern_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__msg__MonoCalibrationPattern
    std::shared_ptr<ensenso_camera_msgs::msg::MonoCalibrationPattern_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__msg__MonoCalibrationPattern
    std::shared_ptr<ensenso_camera_msgs::msg::MonoCalibrationPattern_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MonoCalibrationPattern_ & other) const
  {
    if (this->thickness != other.thickness) {
      return false;
    }
    if (this->grid_spacing != other.grid_spacing) {
      return false;
    }
    if (this->grid_size_x != other.grid_size_x) {
      return false;
    }
    if (this->grid_size_y != other.grid_size_y) {
      return false;
    }
    if (this->points != other.points) {
      return false;
    }
    return true;
  }
  bool operator!=(const MonoCalibrationPattern_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MonoCalibrationPattern_

// alias to use template instance with default allocator
using MonoCalibrationPattern =
  ensenso_camera_msgs::msg::MonoCalibrationPattern_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace ensenso_camera_msgs

#endif  // ENSENSO_CAMERA_MSGS__MSG__DETAIL__MONO_CALIBRATION_PATTERN__STRUCT_HPP_
