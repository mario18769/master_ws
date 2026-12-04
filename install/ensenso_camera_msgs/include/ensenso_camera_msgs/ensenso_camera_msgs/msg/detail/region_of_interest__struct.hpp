// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from ensenso_camera_msgs:msg/RegionOfInterest.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/msg/region_of_interest.hpp"


#ifndef ENSENSO_CAMERA_MSGS__MSG__DETAIL__REGION_OF_INTEREST__STRUCT_HPP_
#define ENSENSO_CAMERA_MSGS__MSG__DETAIL__REGION_OF_INTEREST__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'lower'
// Member 'upper'
#include "geometry_msgs/msg/detail/point32__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__msg__RegionOfInterest __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__msg__RegionOfInterest __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RegionOfInterest_
{
  using Type = RegionOfInterest_<ContainerAllocator>;

  explicit RegionOfInterest_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : lower(_init),
    upper(_init)
  {
    (void)_init;
  }

  explicit RegionOfInterest_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : lower(_alloc, _init),
    upper(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _lower_type =
    geometry_msgs::msg::Point32_<ContainerAllocator>;
  _lower_type lower;
  using _upper_type =
    geometry_msgs::msg::Point32_<ContainerAllocator>;
  _upper_type upper;

  // setters for named parameter idiom
  Type & set__lower(
    const geometry_msgs::msg::Point32_<ContainerAllocator> & _arg)
  {
    this->lower = _arg;
    return *this;
  }
  Type & set__upper(
    const geometry_msgs::msg::Point32_<ContainerAllocator> & _arg)
  {
    this->upper = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::msg::RegionOfInterest_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::msg::RegionOfInterest_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::msg::RegionOfInterest_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::msg::RegionOfInterest_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::msg::RegionOfInterest_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::msg::RegionOfInterest_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::msg::RegionOfInterest_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::msg::RegionOfInterest_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::msg::RegionOfInterest_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::msg::RegionOfInterest_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__msg__RegionOfInterest
    std::shared_ptr<ensenso_camera_msgs::msg::RegionOfInterest_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__msg__RegionOfInterest
    std::shared_ptr<ensenso_camera_msgs::msg::RegionOfInterest_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RegionOfInterest_ & other) const
  {
    if (this->lower != other.lower) {
      return false;
    }
    if (this->upper != other.upper) {
      return false;
    }
    return true;
  }
  bool operator!=(const RegionOfInterest_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RegionOfInterest_

// alias to use template instance with default allocator
using RegionOfInterest =
  ensenso_camera_msgs::msg::RegionOfInterest_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace ensenso_camera_msgs

#endif  // ENSENSO_CAMERA_MSGS__MSG__DETAIL__REGION_OF_INTEREST__STRUCT_HPP_
