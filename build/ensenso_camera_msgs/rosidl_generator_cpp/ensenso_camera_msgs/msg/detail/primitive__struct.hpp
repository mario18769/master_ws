// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from ensenso_camera_msgs:msg/Primitive.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/msg/primitive.hpp"


#ifndef ENSENSO_CAMERA_MSGS__MSG__DETAIL__PRIMITIVE__STRUCT_HPP_
#define ENSENSO_CAMERA_MSGS__MSG__DETAIL__PRIMITIVE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'center'
// Member 'normal'
// Member 'axes'
// Member 'axis'
#include "geometry_msgs/msg/detail/point32__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__msg__Primitive __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__msg__Primitive __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Primitive_
{
  using Type = Primitive_<ContainerAllocator>;

  explicit Primitive_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : center(_init),
    normal(_init),
    axis(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->type = "";
      this->radius = 0.0;
      this->inlier_fraction_in = 0.0;
      this->inlier_threshold = 0.0;
      this->min_radius = 0.0;
      this->max_radius = 0.0;
      this->count = 0l;
      this->score = 0.0;
      this->ransac_iterations = 0l;
      this->inlier_count = 0l;
      this->inlier_fraction_out = 0.0;
    }
  }

  explicit Primitive_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : type(_alloc),
    center(_alloc, _init),
    normal(_alloc, _init),
    axis(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->type = "";
      this->radius = 0.0;
      this->inlier_fraction_in = 0.0;
      this->inlier_threshold = 0.0;
      this->min_radius = 0.0;
      this->max_radius = 0.0;
      this->count = 0l;
      this->score = 0.0;
      this->ransac_iterations = 0l;
      this->inlier_count = 0l;
      this->inlier_fraction_out = 0.0;
    }
  }

  // field types and members
  using _type_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _type_type type;
  using _center_type =
    geometry_msgs::msg::Point32_<ContainerAllocator>;
  _center_type center;
  using _normal_type =
    geometry_msgs::msg::Point32_<ContainerAllocator>;
  _normal_type normal;
  using _axes_type =
    std::vector<geometry_msgs::msg::Point32_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<geometry_msgs::msg::Point32_<ContainerAllocator>>>;
  _axes_type axes;
  using _axis_type =
    geometry_msgs::msg::Point32_<ContainerAllocator>;
  _axis_type axis;
  using _radius_type =
    double;
  _radius_type radius;
  using _inlier_fraction_in_type =
    double;
  _inlier_fraction_in_type inlier_fraction_in;
  using _inlier_threshold_type =
    double;
  _inlier_threshold_type inlier_threshold;
  using _min_radius_type =
    double;
  _min_radius_type min_radius;
  using _max_radius_type =
    double;
  _max_radius_type max_radius;
  using _count_type =
    int32_t;
  _count_type count;
  using _score_type =
    double;
  _score_type score;
  using _ransac_iterations_type =
    int32_t;
  _ransac_iterations_type ransac_iterations;
  using _inlier_count_type =
    int32_t;
  _inlier_count_type inlier_count;
  using _inlier_fraction_out_type =
    double;
  _inlier_fraction_out_type inlier_fraction_out;

  // setters for named parameter idiom
  Type & set__type(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->type = _arg;
    return *this;
  }
  Type & set__center(
    const geometry_msgs::msg::Point32_<ContainerAllocator> & _arg)
  {
    this->center = _arg;
    return *this;
  }
  Type & set__normal(
    const geometry_msgs::msg::Point32_<ContainerAllocator> & _arg)
  {
    this->normal = _arg;
    return *this;
  }
  Type & set__axes(
    const std::vector<geometry_msgs::msg::Point32_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<geometry_msgs::msg::Point32_<ContainerAllocator>>> & _arg)
  {
    this->axes = _arg;
    return *this;
  }
  Type & set__axis(
    const geometry_msgs::msg::Point32_<ContainerAllocator> & _arg)
  {
    this->axis = _arg;
    return *this;
  }
  Type & set__radius(
    const double & _arg)
  {
    this->radius = _arg;
    return *this;
  }
  Type & set__inlier_fraction_in(
    const double & _arg)
  {
    this->inlier_fraction_in = _arg;
    return *this;
  }
  Type & set__inlier_threshold(
    const double & _arg)
  {
    this->inlier_threshold = _arg;
    return *this;
  }
  Type & set__min_radius(
    const double & _arg)
  {
    this->min_radius = _arg;
    return *this;
  }
  Type & set__max_radius(
    const double & _arg)
  {
    this->max_radius = _arg;
    return *this;
  }
  Type & set__count(
    const int32_t & _arg)
  {
    this->count = _arg;
    return *this;
  }
  Type & set__score(
    const double & _arg)
  {
    this->score = _arg;
    return *this;
  }
  Type & set__ransac_iterations(
    const int32_t & _arg)
  {
    this->ransac_iterations = _arg;
    return *this;
  }
  Type & set__inlier_count(
    const int32_t & _arg)
  {
    this->inlier_count = _arg;
    return *this;
  }
  Type & set__inlier_fraction_out(
    const double & _arg)
  {
    this->inlier_fraction_out = _arg;
    return *this;
  }

  // constant declarations
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> SPHERE;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> CYLINDER;
  static const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> PLANE;

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::msg::Primitive_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::msg::Primitive_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::msg::Primitive_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::msg::Primitive_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::msg::Primitive_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::msg::Primitive_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::msg::Primitive_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::msg::Primitive_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::msg::Primitive_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::msg::Primitive_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__msg__Primitive
    std::shared_ptr<ensenso_camera_msgs::msg::Primitive_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__msg__Primitive
    std::shared_ptr<ensenso_camera_msgs::msg::Primitive_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Primitive_ & other) const
  {
    if (this->type != other.type) {
      return false;
    }
    if (this->center != other.center) {
      return false;
    }
    if (this->normal != other.normal) {
      return false;
    }
    if (this->axes != other.axes) {
      return false;
    }
    if (this->axis != other.axis) {
      return false;
    }
    if (this->radius != other.radius) {
      return false;
    }
    if (this->inlier_fraction_in != other.inlier_fraction_in) {
      return false;
    }
    if (this->inlier_threshold != other.inlier_threshold) {
      return false;
    }
    if (this->min_radius != other.min_radius) {
      return false;
    }
    if (this->max_radius != other.max_radius) {
      return false;
    }
    if (this->count != other.count) {
      return false;
    }
    if (this->score != other.score) {
      return false;
    }
    if (this->ransac_iterations != other.ransac_iterations) {
      return false;
    }
    if (this->inlier_count != other.inlier_count) {
      return false;
    }
    if (this->inlier_fraction_out != other.inlier_fraction_out) {
      return false;
    }
    return true;
  }
  bool operator!=(const Primitive_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Primitive_

// alias to use template instance with default allocator
using Primitive =
  ensenso_camera_msgs::msg::Primitive_<std::allocator<void>>;

// constant definitions
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
Primitive_<ContainerAllocator>::SPHERE = "Sphere";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
Primitive_<ContainerAllocator>::CYLINDER = "Cylinder";
template<typename ContainerAllocator>
const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>
Primitive_<ContainerAllocator>::PLANE = "Plane";

}  // namespace msg

}  // namespace ensenso_camera_msgs

#endif  // ENSENSO_CAMERA_MSGS__MSG__DETAIL__PRIMITIVE__STRUCT_HPP_
