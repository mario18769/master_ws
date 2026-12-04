// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from ensenso_camera_msgs:action/CalibrateHandEye.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/action/calibrate_hand_eye.hpp"


#ifndef ENSENSO_CAMERA_MSGS__ACTION__DETAIL__CALIBRATE_HAND_EYE__STRUCT_HPP_
#define ENSENSO_CAMERA_MSGS__ACTION__DETAIL__CALIBRATE_HAND_EYE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'link'
// Member 'pattern_pose'
// Member 'robot_poses'
#include "geometry_msgs/msg/detail/pose__struct.hpp"
// Member 'pattern_observations'
#include "ensenso_camera_msgs/msg/detail/stereo_calibration_pattern__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_Goal __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_Goal __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct CalibrateHandEye_Goal_
{
  using Type = CalibrateHandEye_Goal_<ContainerAllocator>;

  explicit CalibrateHandEye_Goal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : link(_init),
    pattern_pose(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->command = 0;
      this->parameter_set = "";
      this->robot_geometry = 0;
      this->write_calibration_to_eeprom = false;
    }
  }

  explicit CalibrateHandEye_Goal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : parameter_set(_alloc),
    link(_alloc, _init),
    pattern_pose(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->command = 0;
      this->parameter_set = "";
      this->robot_geometry = 0;
      this->write_calibration_to_eeprom = false;
    }
  }

  // field types and members
  using _command_type =
    uint8_t;
  _command_type command;
  using _parameter_set_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _parameter_set_type parameter_set;
  using _robot_geometry_type =
    uint8_t;
  _robot_geometry_type robot_geometry;
  using _link_type =
    geometry_msgs::msg::Pose_<ContainerAllocator>;
  _link_type link;
  using _pattern_pose_type =
    geometry_msgs::msg::Pose_<ContainerAllocator>;
  _pattern_pose_type pattern_pose;
  using _robot_poses_type =
    std::vector<geometry_msgs::msg::Pose_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<geometry_msgs::msg::Pose_<ContainerAllocator>>>;
  _robot_poses_type robot_poses;
  using _pattern_observations_type =
    std::vector<ensenso_camera_msgs::msg::StereoCalibrationPattern_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::msg::StereoCalibrationPattern_<ContainerAllocator>>>;
  _pattern_observations_type pattern_observations;
  using _write_calibration_to_eeprom_type =
    bool;
  _write_calibration_to_eeprom_type write_calibration_to_eeprom;

  // setters for named parameter idiom
  Type & set__command(
    const uint8_t & _arg)
  {
    this->command = _arg;
    return *this;
  }
  Type & set__parameter_set(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->parameter_set = _arg;
    return *this;
  }
  Type & set__robot_geometry(
    const uint8_t & _arg)
  {
    this->robot_geometry = _arg;
    return *this;
  }
  Type & set__link(
    const geometry_msgs::msg::Pose_<ContainerAllocator> & _arg)
  {
    this->link = _arg;
    return *this;
  }
  Type & set__pattern_pose(
    const geometry_msgs::msg::Pose_<ContainerAllocator> & _arg)
  {
    this->pattern_pose = _arg;
    return *this;
  }
  Type & set__robot_poses(
    const std::vector<geometry_msgs::msg::Pose_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<geometry_msgs::msg::Pose_<ContainerAllocator>>> & _arg)
  {
    this->robot_poses = _arg;
    return *this;
  }
  Type & set__pattern_observations(
    const std::vector<ensenso_camera_msgs::msg::StereoCalibrationPattern_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::msg::StereoCalibrationPattern_<ContainerAllocator>>> & _arg)
  {
    this->pattern_observations = _arg;
    return *this;
  }
  Type & set__write_calibration_to_eeprom(
    const bool & _arg)
  {
    this->write_calibration_to_eeprom = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t RESET =
    0u;
  static constexpr uint8_t CAPTURE_PATTERN =
    1u;
  static constexpr uint8_t START_CALIBRATION =
    2u;
  static constexpr uint8_t DOF6 =
    0u;
  static constexpr uint8_t DOF4_FIX_CAMERA_POSE_Z_COMPONENT =
    1u;
  static constexpr uint8_t DOF4_FIX_PATTERN_POSE_Z_COMPONENT =
    2u;
  static constexpr uint8_t DOF3_FIX_CAMERA_POSE =
    3u;
  static constexpr uint8_t DOF3_FIX_PATTERN_POSE =
    4u;

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::CalibrateHandEye_Goal_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::CalibrateHandEye_Goal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_Goal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_Goal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::CalibrateHandEye_Goal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::CalibrateHandEye_Goal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::CalibrateHandEye_Goal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::CalibrateHandEye_Goal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::CalibrateHandEye_Goal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::CalibrateHandEye_Goal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_Goal
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_Goal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_Goal
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_Goal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CalibrateHandEye_Goal_ & other) const
  {
    if (this->command != other.command) {
      return false;
    }
    if (this->parameter_set != other.parameter_set) {
      return false;
    }
    if (this->robot_geometry != other.robot_geometry) {
      return false;
    }
    if (this->link != other.link) {
      return false;
    }
    if (this->pattern_pose != other.pattern_pose) {
      return false;
    }
    if (this->robot_poses != other.robot_poses) {
      return false;
    }
    if (this->pattern_observations != other.pattern_observations) {
      return false;
    }
    if (this->write_calibration_to_eeprom != other.write_calibration_to_eeprom) {
      return false;
    }
    return true;
  }
  bool operator!=(const CalibrateHandEye_Goal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CalibrateHandEye_Goal_

// alias to use template instance with default allocator
using CalibrateHandEye_Goal =
  ensenso_camera_msgs::action::CalibrateHandEye_Goal_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t CalibrateHandEye_Goal_<ContainerAllocator>::RESET;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t CalibrateHandEye_Goal_<ContainerAllocator>::CAPTURE_PATTERN;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t CalibrateHandEye_Goal_<ContainerAllocator>::START_CALIBRATION;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t CalibrateHandEye_Goal_<ContainerAllocator>::DOF6;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t CalibrateHandEye_Goal_<ContainerAllocator>::DOF4_FIX_CAMERA_POSE_Z_COMPONENT;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t CalibrateHandEye_Goal_<ContainerAllocator>::DOF4_FIX_PATTERN_POSE_Z_COMPONENT;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t CalibrateHandEye_Goal_<ContainerAllocator>::DOF3_FIX_CAMERA_POSE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t CalibrateHandEye_Goal_<ContainerAllocator>::DOF3_FIX_PATTERN_POSE;
#endif  // __cplusplus < 201703L

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'robot_pose'
// Member 'link'
// Member 'pattern_pose'
// already included above
// #include "geometry_msgs/msg/detail/pose__struct.hpp"
// Member 'pattern'
// already included above
// #include "ensenso_camera_msgs/msg/detail/stereo_calibration_pattern__struct.hpp"
// Member 'error'
#include "ensenso_camera_msgs/msg/detail/nx_lib_exception__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_Result __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_Result __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct CalibrateHandEye_Result_
{
  using Type = CalibrateHandEye_Result_<ContainerAllocator>;

  explicit CalibrateHandEye_Result_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : robot_pose(_init),
    pattern(_init),
    link(_init),
    pattern_pose(_init),
    error(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->command = 0;
      this->found_pattern = false;
      this->calibration_time = 0.0;
      this->number_of_iterations = 0ul;
      this->residual = 0.0;
      this->error_message = "";
    }
  }

  explicit CalibrateHandEye_Result_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : robot_pose(_alloc, _init),
    pattern(_alloc, _init),
    link(_alloc, _init),
    pattern_pose(_alloc, _init),
    error_message(_alloc),
    error(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->command = 0;
      this->found_pattern = false;
      this->calibration_time = 0.0;
      this->number_of_iterations = 0ul;
      this->residual = 0.0;
      this->error_message = "";
    }
  }

  // field types and members
  using _command_type =
    uint8_t;
  _command_type command;
  using _found_pattern_type =
    bool;
  _found_pattern_type found_pattern;
  using _robot_pose_type =
    geometry_msgs::msg::Pose_<ContainerAllocator>;
  _robot_pose_type robot_pose;
  using _pattern_type =
    ensenso_camera_msgs::msg::StereoCalibrationPattern_<ContainerAllocator>;
  _pattern_type pattern;
  using _calibration_time_type =
    double;
  _calibration_time_type calibration_time;
  using _number_of_iterations_type =
    uint32_t;
  _number_of_iterations_type number_of_iterations;
  using _residual_type =
    double;
  _residual_type residual;
  using _link_type =
    geometry_msgs::msg::Pose_<ContainerAllocator>;
  _link_type link;
  using _pattern_pose_type =
    geometry_msgs::msg::Pose_<ContainerAllocator>;
  _pattern_pose_type pattern_pose;
  using _error_message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _error_message_type error_message;
  using _error_type =
    ensenso_camera_msgs::msg::NxLibException_<ContainerAllocator>;
  _error_type error;

  // setters for named parameter idiom
  Type & set__command(
    const uint8_t & _arg)
  {
    this->command = _arg;
    return *this;
  }
  Type & set__found_pattern(
    const bool & _arg)
  {
    this->found_pattern = _arg;
    return *this;
  }
  Type & set__robot_pose(
    const geometry_msgs::msg::Pose_<ContainerAllocator> & _arg)
  {
    this->robot_pose = _arg;
    return *this;
  }
  Type & set__pattern(
    const ensenso_camera_msgs::msg::StereoCalibrationPattern_<ContainerAllocator> & _arg)
  {
    this->pattern = _arg;
    return *this;
  }
  Type & set__calibration_time(
    const double & _arg)
  {
    this->calibration_time = _arg;
    return *this;
  }
  Type & set__number_of_iterations(
    const uint32_t & _arg)
  {
    this->number_of_iterations = _arg;
    return *this;
  }
  Type & set__residual(
    const double & _arg)
  {
    this->residual = _arg;
    return *this;
  }
  Type & set__link(
    const geometry_msgs::msg::Pose_<ContainerAllocator> & _arg)
  {
    this->link = _arg;
    return *this;
  }
  Type & set__pattern_pose(
    const geometry_msgs::msg::Pose_<ContainerAllocator> & _arg)
  {
    this->pattern_pose = _arg;
    return *this;
  }
  Type & set__error_message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->error_message = _arg;
    return *this;
  }
  Type & set__error(
    const ensenso_camera_msgs::msg::NxLibException_<ContainerAllocator> & _arg)
  {
    this->error = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::CalibrateHandEye_Result_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::CalibrateHandEye_Result_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_Result_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_Result_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::CalibrateHandEye_Result_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::CalibrateHandEye_Result_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::CalibrateHandEye_Result_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::CalibrateHandEye_Result_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::CalibrateHandEye_Result_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::CalibrateHandEye_Result_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_Result
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_Result_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_Result
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_Result_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CalibrateHandEye_Result_ & other) const
  {
    if (this->command != other.command) {
      return false;
    }
    if (this->found_pattern != other.found_pattern) {
      return false;
    }
    if (this->robot_pose != other.robot_pose) {
      return false;
    }
    if (this->pattern != other.pattern) {
      return false;
    }
    if (this->calibration_time != other.calibration_time) {
      return false;
    }
    if (this->number_of_iterations != other.number_of_iterations) {
      return false;
    }
    if (this->residual != other.residual) {
      return false;
    }
    if (this->link != other.link) {
      return false;
    }
    if (this->pattern_pose != other.pattern_pose) {
      return false;
    }
    if (this->error_message != other.error_message) {
      return false;
    }
    if (this->error != other.error) {
      return false;
    }
    return true;
  }
  bool operator!=(const CalibrateHandEye_Result_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CalibrateHandEye_Result_

// alias to use template instance with default allocator
using CalibrateHandEye_Result =
  ensenso_camera_msgs::action::CalibrateHandEye_Result_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_Feedback __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_Feedback __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct CalibrateHandEye_Feedback_
{
  using Type = CalibrateHandEye_Feedback_<ContainerAllocator>;

  explicit CalibrateHandEye_Feedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->number_of_iterations = 0ul;
      this->residual = 0.0;
    }
  }

  explicit CalibrateHandEye_Feedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->number_of_iterations = 0ul;
      this->residual = 0.0;
    }
  }

  // field types and members
  using _number_of_iterations_type =
    uint32_t;
  _number_of_iterations_type number_of_iterations;
  using _residual_type =
    double;
  _residual_type residual;

  // setters for named parameter idiom
  Type & set__number_of_iterations(
    const uint32_t & _arg)
  {
    this->number_of_iterations = _arg;
    return *this;
  }
  Type & set__residual(
    const double & _arg)
  {
    this->residual = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::CalibrateHandEye_Feedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::CalibrateHandEye_Feedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_Feedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_Feedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::CalibrateHandEye_Feedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::CalibrateHandEye_Feedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::CalibrateHandEye_Feedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::CalibrateHandEye_Feedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::CalibrateHandEye_Feedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::CalibrateHandEye_Feedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_Feedback
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_Feedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_Feedback
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_Feedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CalibrateHandEye_Feedback_ & other) const
  {
    if (this->number_of_iterations != other.number_of_iterations) {
      return false;
    }
    if (this->residual != other.residual) {
      return false;
    }
    return true;
  }
  bool operator!=(const CalibrateHandEye_Feedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CalibrateHandEye_Feedback_

// alias to use template instance with default allocator
using CalibrateHandEye_Feedback =
  ensenso_camera_msgs::action::CalibrateHandEye_Feedback_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'goal'
#include "ensenso_camera_msgs/action/detail/calibrate_hand_eye__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Request __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Request __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct CalibrateHandEye_SendGoal_Request_
{
  using Type = CalibrateHandEye_SendGoal_Request_<ContainerAllocator>;

  explicit CalibrateHandEye_SendGoal_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    goal(_init)
  {
    (void)_init;
  }

  explicit CalibrateHandEye_SendGoal_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    goal(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _goal_type =
    ensenso_camera_msgs::action::CalibrateHandEye_Goal_<ContainerAllocator>;
  _goal_type goal;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__goal(
    const ensenso_camera_msgs::action::CalibrateHandEye_Goal_<ContainerAllocator> & _arg)
  {
    this->goal = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Request
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Request
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CalibrateHandEye_SendGoal_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->goal != other.goal) {
      return false;
    }
    return true;
  }
  bool operator!=(const CalibrateHandEye_SendGoal_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CalibrateHandEye_SendGoal_Request_

// alias to use template instance with default allocator
using CalibrateHandEye_SendGoal_Request =
  ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Response __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Response __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct CalibrateHandEye_SendGoal_Response_
{
  using Type = CalibrateHandEye_SendGoal_Response_<ContainerAllocator>;

  explicit CalibrateHandEye_SendGoal_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  explicit CalibrateHandEye_SendGoal_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  // field types and members
  using _accepted_type =
    bool;
  _accepted_type accepted;
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;

  // setters for named parameter idiom
  Type & set__accepted(
    const bool & _arg)
  {
    this->accepted = _arg;
    return *this;
  }
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Response
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Response
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CalibrateHandEye_SendGoal_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const CalibrateHandEye_SendGoal_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CalibrateHandEye_SendGoal_Response_

// alias to use template instance with default allocator
using CalibrateHandEye_SendGoal_Response =
  ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Event __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Event __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct CalibrateHandEye_SendGoal_Event_
{
  using Type = CalibrateHandEye_SendGoal_Event_<ContainerAllocator>;

  explicit CalibrateHandEye_SendGoal_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit CalibrateHandEye_SendGoal_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Event
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_SendGoal_Event
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CalibrateHandEye_SendGoal_Event_ & other) const
  {
    if (this->info != other.info) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const CalibrateHandEye_SendGoal_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CalibrateHandEye_SendGoal_Event_

// alias to use template instance with default allocator
using CalibrateHandEye_SendGoal_Event =
  ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs

namespace ensenso_camera_msgs
{

namespace action
{

struct CalibrateHandEye_SendGoal
{
  using Request = ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Request;
  using Response = ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Response;
  using Event = ensenso_camera_msgs::action::CalibrateHandEye_SendGoal_Event;
};

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Request __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Request __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct CalibrateHandEye_GetResult_Request_
{
  using Type = CalibrateHandEye_GetResult_Request_<ContainerAllocator>;

  explicit CalibrateHandEye_GetResult_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init)
  {
    (void)_init;
  }

  explicit CalibrateHandEye_GetResult_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Request
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Request
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CalibrateHandEye_GetResult_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const CalibrateHandEye_GetResult_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CalibrateHandEye_GetResult_Request_

// alias to use template instance with default allocator
using CalibrateHandEye_GetResult_Request =
  ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'result'
// already included above
// #include "ensenso_camera_msgs/action/detail/calibrate_hand_eye__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Response __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Response __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct CalibrateHandEye_GetResult_Response_
{
  using Type = CalibrateHandEye_GetResult_Response_<ContainerAllocator>;

  explicit CalibrateHandEye_GetResult_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  explicit CalibrateHandEye_GetResult_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  // field types and members
  using _status_type =
    int8_t;
  _status_type status;
  using _result_type =
    ensenso_camera_msgs::action::CalibrateHandEye_Result_<ContainerAllocator>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__status(
    const int8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__result(
    const ensenso_camera_msgs::action::CalibrateHandEye_Result_<ContainerAllocator> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Response
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Response
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CalibrateHandEye_GetResult_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const CalibrateHandEye_GetResult_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CalibrateHandEye_GetResult_Response_

// alias to use template instance with default allocator
using CalibrateHandEye_GetResult_Response =
  ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Event __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Event __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct CalibrateHandEye_GetResult_Event_
{
  using Type = CalibrateHandEye_GetResult_Event_<ContainerAllocator>;

  explicit CalibrateHandEye_GetResult_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit CalibrateHandEye_GetResult_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Event
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_GetResult_Event
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CalibrateHandEye_GetResult_Event_ & other) const
  {
    if (this->info != other.info) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const CalibrateHandEye_GetResult_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CalibrateHandEye_GetResult_Event_

// alias to use template instance with default allocator
using CalibrateHandEye_GetResult_Event =
  ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs

namespace ensenso_camera_msgs
{

namespace action
{

struct CalibrateHandEye_GetResult
{
  using Request = ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Request;
  using Response = ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Response;
  using Event = ensenso_camera_msgs::action::CalibrateHandEye_GetResult_Event;
};

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'feedback'
// already included above
// #include "ensenso_camera_msgs/action/detail/calibrate_hand_eye__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_FeedbackMessage __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_FeedbackMessage __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct CalibrateHandEye_FeedbackMessage_
{
  using Type = CalibrateHandEye_FeedbackMessage_<ContainerAllocator>;

  explicit CalibrateHandEye_FeedbackMessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    feedback(_init)
  {
    (void)_init;
  }

  explicit CalibrateHandEye_FeedbackMessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    feedback(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _feedback_type =
    ensenso_camera_msgs::action::CalibrateHandEye_Feedback_<ContainerAllocator>;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__feedback(
    const ensenso_camera_msgs::action::CalibrateHandEye_Feedback_<ContainerAllocator> & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::CalibrateHandEye_FeedbackMessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::CalibrateHandEye_FeedbackMessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_FeedbackMessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_FeedbackMessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::CalibrateHandEye_FeedbackMessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::CalibrateHandEye_FeedbackMessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::CalibrateHandEye_FeedbackMessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::CalibrateHandEye_FeedbackMessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::CalibrateHandEye_FeedbackMessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::CalibrateHandEye_FeedbackMessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_FeedbackMessage
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_FeedbackMessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__CalibrateHandEye_FeedbackMessage
    std::shared_ptr<ensenso_camera_msgs::action::CalibrateHandEye_FeedbackMessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CalibrateHandEye_FeedbackMessage_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const CalibrateHandEye_FeedbackMessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CalibrateHandEye_FeedbackMessage_

// alias to use template instance with default allocator
using CalibrateHandEye_FeedbackMessage =
  ensenso_camera_msgs::action::CalibrateHandEye_FeedbackMessage_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs

#include "action_msgs/srv/cancel_goal.hpp"
#include "action_msgs/msg/goal_info.hpp"
#include "action_msgs/msg/goal_status_array.hpp"

namespace ensenso_camera_msgs
{

namespace action
{

struct CalibrateHandEye
{
  /// The goal message defined in the action definition.
  using Goal = ensenso_camera_msgs::action::CalibrateHandEye_Goal;
  /// The result message defined in the action definition.
  using Result = ensenso_camera_msgs::action::CalibrateHandEye_Result;
  /// The feedback message defined in the action definition.
  using Feedback = ensenso_camera_msgs::action::CalibrateHandEye_Feedback;

  struct Impl
  {
    /// The send_goal service using a wrapped version of the goal message as a request.
    using SendGoalService = ensenso_camera_msgs::action::CalibrateHandEye_SendGoal;
    /// The get_result service using a wrapped version of the result message as a response.
    using GetResultService = ensenso_camera_msgs::action::CalibrateHandEye_GetResult;
    /// The feedback message with generic fields which wraps the feedback message.
    using FeedbackMessage = ensenso_camera_msgs::action::CalibrateHandEye_FeedbackMessage;

    /// The generic service to cancel a goal.
    using CancelGoalService = action_msgs::srv::CancelGoal;
    /// The generic message for the status of a goal.
    using GoalStatusMessage = action_msgs::msg::GoalStatusArray;
  };
};

typedef struct CalibrateHandEye CalibrateHandEye;

}  // namespace action

}  // namespace ensenso_camera_msgs

#endif  // ENSENSO_CAMERA_MSGS__ACTION__DETAIL__CALIBRATE_HAND_EYE__STRUCT_HPP_
