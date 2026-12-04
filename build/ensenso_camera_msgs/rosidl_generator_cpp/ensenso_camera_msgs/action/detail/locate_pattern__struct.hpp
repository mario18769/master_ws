// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from ensenso_camera_msgs:action/LocatePattern.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/action/locate_pattern.hpp"


#ifndef ENSENSO_CAMERA_MSGS__ACTION__DETAIL__LOCATE_PATTERN__STRUCT_HPP_
#define ENSENSO_CAMERA_MSGS__ACTION__DETAIL__LOCATE_PATTERN__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__LocatePattern_Goal __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__LocatePattern_Goal __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct LocatePattern_Goal_
{
  using Type = LocatePattern_Goal_<ContainerAllocator>;

  explicit LocatePattern_Goal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->parameter_set = "";
      this->number_of_shots = 0ul;
      this->target_frame = "";
      this->tf_frame = "";
    }
  }

  explicit LocatePattern_Goal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : parameter_set(_alloc),
    target_frame(_alloc),
    tf_frame(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->parameter_set = "";
      this->number_of_shots = 0ul;
      this->target_frame = "";
      this->tf_frame = "";
    }
  }

  // field types and members
  using _parameter_set_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _parameter_set_type parameter_set;
  using _number_of_shots_type =
    uint32_t;
  _number_of_shots_type number_of_shots;
  using _target_frame_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _target_frame_type target_frame;
  using _tf_frame_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _tf_frame_type tf_frame;

  // setters for named parameter idiom
  Type & set__parameter_set(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->parameter_set = _arg;
    return *this;
  }
  Type & set__number_of_shots(
    const uint32_t & _arg)
  {
    this->number_of_shots = _arg;
    return *this;
  }
  Type & set__target_frame(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->target_frame = _arg;
    return *this;
  }
  Type & set__tf_frame(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->tf_frame = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::LocatePattern_Goal_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::LocatePattern_Goal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_Goal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_Goal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::LocatePattern_Goal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::LocatePattern_Goal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::LocatePattern_Goal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::LocatePattern_Goal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::LocatePattern_Goal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::LocatePattern_Goal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__LocatePattern_Goal
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_Goal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__LocatePattern_Goal
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_Goal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LocatePattern_Goal_ & other) const
  {
    if (this->parameter_set != other.parameter_set) {
      return false;
    }
    if (this->number_of_shots != other.number_of_shots) {
      return false;
    }
    if (this->target_frame != other.target_frame) {
      return false;
    }
    if (this->tf_frame != other.tf_frame) {
      return false;
    }
    return true;
  }
  bool operator!=(const LocatePattern_Goal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LocatePattern_Goal_

// alias to use template instance with default allocator
using LocatePattern_Goal =
  ensenso_camera_msgs::action::LocatePattern_Goal_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'pattern_poses'
#include "geometry_msgs/msg/detail/pose_stamped__struct.hpp"
// Member 'patterns'
#include "ensenso_camera_msgs/msg/detail/stereo_calibration_pattern__struct.hpp"
// Member 'error'
#include "ensenso_camera_msgs/msg/detail/nx_lib_exception__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__LocatePattern_Result __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__LocatePattern_Result __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct LocatePattern_Result_
{
  using Type = LocatePattern_Result_<ContainerAllocator>;

  explicit LocatePattern_Result_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : error(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->found_pattern = false;
      this->frame = "";
    }
  }

  explicit LocatePattern_Result_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : frame(_alloc),
    error(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->found_pattern = false;
      this->frame = "";
    }
  }

  // field types and members
  using _found_pattern_type =
    bool;
  _found_pattern_type found_pattern;
  using _frame_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _frame_type frame;
  using _pattern_poses_type =
    std::vector<geometry_msgs::msg::PoseStamped_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<geometry_msgs::msg::PoseStamped_<ContainerAllocator>>>;
  _pattern_poses_type pattern_poses;
  using _patterns_type =
    std::vector<ensenso_camera_msgs::msg::StereoCalibrationPattern_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::msg::StereoCalibrationPattern_<ContainerAllocator>>>;
  _patterns_type patterns;
  using _error_type =
    ensenso_camera_msgs::msg::NxLibException_<ContainerAllocator>;
  _error_type error;

  // setters for named parameter idiom
  Type & set__found_pattern(
    const bool & _arg)
  {
    this->found_pattern = _arg;
    return *this;
  }
  Type & set__frame(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->frame = _arg;
    return *this;
  }
  Type & set__pattern_poses(
    const std::vector<geometry_msgs::msg::PoseStamped_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<geometry_msgs::msg::PoseStamped_<ContainerAllocator>>> & _arg)
  {
    this->pattern_poses = _arg;
    return *this;
  }
  Type & set__patterns(
    const std::vector<ensenso_camera_msgs::msg::StereoCalibrationPattern_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::msg::StereoCalibrationPattern_<ContainerAllocator>>> & _arg)
  {
    this->patterns = _arg;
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
    ensenso_camera_msgs::action::LocatePattern_Result_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::LocatePattern_Result_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_Result_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_Result_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::LocatePattern_Result_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::LocatePattern_Result_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::LocatePattern_Result_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::LocatePattern_Result_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::LocatePattern_Result_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::LocatePattern_Result_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__LocatePattern_Result
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_Result_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__LocatePattern_Result
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_Result_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LocatePattern_Result_ & other) const
  {
    if (this->found_pattern != other.found_pattern) {
      return false;
    }
    if (this->frame != other.frame) {
      return false;
    }
    if (this->pattern_poses != other.pattern_poses) {
      return false;
    }
    if (this->patterns != other.patterns) {
      return false;
    }
    if (this->error != other.error) {
      return false;
    }
    return true;
  }
  bool operator!=(const LocatePattern_Result_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LocatePattern_Result_

// alias to use template instance with default allocator
using LocatePattern_Result =
  ensenso_camera_msgs::action::LocatePattern_Result_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__LocatePattern_Feedback __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__LocatePattern_Feedback __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct LocatePattern_Feedback_
{
  using Type = LocatePattern_Feedback_<ContainerAllocator>;

  explicit LocatePattern_Feedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->images_acquired = false;
    }
  }

  explicit LocatePattern_Feedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->images_acquired = false;
    }
  }

  // field types and members
  using _images_acquired_type =
    bool;
  _images_acquired_type images_acquired;

  // setters for named parameter idiom
  Type & set__images_acquired(
    const bool & _arg)
  {
    this->images_acquired = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::LocatePattern_Feedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::LocatePattern_Feedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_Feedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_Feedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::LocatePattern_Feedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::LocatePattern_Feedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::LocatePattern_Feedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::LocatePattern_Feedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::LocatePattern_Feedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::LocatePattern_Feedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__LocatePattern_Feedback
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_Feedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__LocatePattern_Feedback
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_Feedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LocatePattern_Feedback_ & other) const
  {
    if (this->images_acquired != other.images_acquired) {
      return false;
    }
    return true;
  }
  bool operator!=(const LocatePattern_Feedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LocatePattern_Feedback_

// alias to use template instance with default allocator
using LocatePattern_Feedback =
  ensenso_camera_msgs::action::LocatePattern_Feedback_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'goal'
#include "ensenso_camera_msgs/action/detail/locate_pattern__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__LocatePattern_SendGoal_Request __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__LocatePattern_SendGoal_Request __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct LocatePattern_SendGoal_Request_
{
  using Type = LocatePattern_SendGoal_Request_<ContainerAllocator>;

  explicit LocatePattern_SendGoal_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    goal(_init)
  {
    (void)_init;
  }

  explicit LocatePattern_SendGoal_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    ensenso_camera_msgs::action::LocatePattern_Goal_<ContainerAllocator>;
  _goal_type goal;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__goal(
    const ensenso_camera_msgs::action::LocatePattern_Goal_<ContainerAllocator> & _arg)
  {
    this->goal = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::LocatePattern_SendGoal_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::LocatePattern_SendGoal_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_SendGoal_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_SendGoal_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::LocatePattern_SendGoal_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::LocatePattern_SendGoal_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::LocatePattern_SendGoal_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::LocatePattern_SendGoal_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::LocatePattern_SendGoal_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::LocatePattern_SendGoal_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__LocatePattern_SendGoal_Request
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_SendGoal_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__LocatePattern_SendGoal_Request
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_SendGoal_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LocatePattern_SendGoal_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->goal != other.goal) {
      return false;
    }
    return true;
  }
  bool operator!=(const LocatePattern_SendGoal_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LocatePattern_SendGoal_Request_

// alias to use template instance with default allocator
using LocatePattern_SendGoal_Request =
  ensenso_camera_msgs::action::LocatePattern_SendGoal_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__LocatePattern_SendGoal_Response __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__LocatePattern_SendGoal_Response __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct LocatePattern_SendGoal_Response_
{
  using Type = LocatePattern_SendGoal_Response_<ContainerAllocator>;

  explicit LocatePattern_SendGoal_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  explicit LocatePattern_SendGoal_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    ensenso_camera_msgs::action::LocatePattern_SendGoal_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::LocatePattern_SendGoal_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_SendGoal_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_SendGoal_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::LocatePattern_SendGoal_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::LocatePattern_SendGoal_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::LocatePattern_SendGoal_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::LocatePattern_SendGoal_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::LocatePattern_SendGoal_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::LocatePattern_SendGoal_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__LocatePattern_SendGoal_Response
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_SendGoal_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__LocatePattern_SendGoal_Response
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_SendGoal_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LocatePattern_SendGoal_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const LocatePattern_SendGoal_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LocatePattern_SendGoal_Response_

// alias to use template instance with default allocator
using LocatePattern_SendGoal_Response =
  ensenso_camera_msgs::action::LocatePattern_SendGoal_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__LocatePattern_SendGoal_Event __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__LocatePattern_SendGoal_Event __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct LocatePattern_SendGoal_Event_
{
  using Type = LocatePattern_SendGoal_Event_<ContainerAllocator>;

  explicit LocatePattern_SendGoal_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit LocatePattern_SendGoal_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::LocatePattern_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::LocatePattern_SendGoal_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::LocatePattern_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::LocatePattern_SendGoal_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::LocatePattern_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::LocatePattern_SendGoal_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::LocatePattern_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::LocatePattern_SendGoal_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::LocatePattern_SendGoal_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::LocatePattern_SendGoal_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_SendGoal_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_SendGoal_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::LocatePattern_SendGoal_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::LocatePattern_SendGoal_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::LocatePattern_SendGoal_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::LocatePattern_SendGoal_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::LocatePattern_SendGoal_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::LocatePattern_SendGoal_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__LocatePattern_SendGoal_Event
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_SendGoal_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__LocatePattern_SendGoal_Event
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_SendGoal_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LocatePattern_SendGoal_Event_ & other) const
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
  bool operator!=(const LocatePattern_SendGoal_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LocatePattern_SendGoal_Event_

// alias to use template instance with default allocator
using LocatePattern_SendGoal_Event =
  ensenso_camera_msgs::action::LocatePattern_SendGoal_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs

namespace ensenso_camera_msgs
{

namespace action
{

struct LocatePattern_SendGoal
{
  using Request = ensenso_camera_msgs::action::LocatePattern_SendGoal_Request;
  using Response = ensenso_camera_msgs::action::LocatePattern_SendGoal_Response;
  using Event = ensenso_camera_msgs::action::LocatePattern_SendGoal_Event;
};

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__LocatePattern_GetResult_Request __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__LocatePattern_GetResult_Request __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct LocatePattern_GetResult_Request_
{
  using Type = LocatePattern_GetResult_Request_<ContainerAllocator>;

  explicit LocatePattern_GetResult_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init)
  {
    (void)_init;
  }

  explicit LocatePattern_GetResult_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    ensenso_camera_msgs::action::LocatePattern_GetResult_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::LocatePattern_GetResult_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_GetResult_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_GetResult_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::LocatePattern_GetResult_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::LocatePattern_GetResult_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::LocatePattern_GetResult_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::LocatePattern_GetResult_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::LocatePattern_GetResult_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::LocatePattern_GetResult_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__LocatePattern_GetResult_Request
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_GetResult_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__LocatePattern_GetResult_Request
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_GetResult_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LocatePattern_GetResult_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const LocatePattern_GetResult_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LocatePattern_GetResult_Request_

// alias to use template instance with default allocator
using LocatePattern_GetResult_Request =
  ensenso_camera_msgs::action::LocatePattern_GetResult_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'result'
// already included above
// #include "ensenso_camera_msgs/action/detail/locate_pattern__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__LocatePattern_GetResult_Response __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__LocatePattern_GetResult_Response __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct LocatePattern_GetResult_Response_
{
  using Type = LocatePattern_GetResult_Response_<ContainerAllocator>;

  explicit LocatePattern_GetResult_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  explicit LocatePattern_GetResult_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    ensenso_camera_msgs::action::LocatePattern_Result_<ContainerAllocator>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__status(
    const int8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__result(
    const ensenso_camera_msgs::action::LocatePattern_Result_<ContainerAllocator> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::LocatePattern_GetResult_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::LocatePattern_GetResult_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_GetResult_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_GetResult_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::LocatePattern_GetResult_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::LocatePattern_GetResult_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::LocatePattern_GetResult_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::LocatePattern_GetResult_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::LocatePattern_GetResult_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::LocatePattern_GetResult_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__LocatePattern_GetResult_Response
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_GetResult_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__LocatePattern_GetResult_Response
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_GetResult_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LocatePattern_GetResult_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const LocatePattern_GetResult_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LocatePattern_GetResult_Response_

// alias to use template instance with default allocator
using LocatePattern_GetResult_Response =
  ensenso_camera_msgs::action::LocatePattern_GetResult_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__LocatePattern_GetResult_Event __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__LocatePattern_GetResult_Event __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct LocatePattern_GetResult_Event_
{
  using Type = LocatePattern_GetResult_Event_<ContainerAllocator>;

  explicit LocatePattern_GetResult_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit LocatePattern_GetResult_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::LocatePattern_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::LocatePattern_GetResult_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::LocatePattern_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::LocatePattern_GetResult_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::LocatePattern_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::LocatePattern_GetResult_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::LocatePattern_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::LocatePattern_GetResult_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::LocatePattern_GetResult_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::LocatePattern_GetResult_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_GetResult_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_GetResult_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::LocatePattern_GetResult_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::LocatePattern_GetResult_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::LocatePattern_GetResult_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::LocatePattern_GetResult_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::LocatePattern_GetResult_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::LocatePattern_GetResult_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__LocatePattern_GetResult_Event
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_GetResult_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__LocatePattern_GetResult_Event
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_GetResult_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LocatePattern_GetResult_Event_ & other) const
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
  bool operator!=(const LocatePattern_GetResult_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LocatePattern_GetResult_Event_

// alias to use template instance with default allocator
using LocatePattern_GetResult_Event =
  ensenso_camera_msgs::action::LocatePattern_GetResult_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs

namespace ensenso_camera_msgs
{

namespace action
{

struct LocatePattern_GetResult
{
  using Request = ensenso_camera_msgs::action::LocatePattern_GetResult_Request;
  using Response = ensenso_camera_msgs::action::LocatePattern_GetResult_Response;
  using Event = ensenso_camera_msgs::action::LocatePattern_GetResult_Event;
};

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'feedback'
// already included above
// #include "ensenso_camera_msgs/action/detail/locate_pattern__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__LocatePattern_FeedbackMessage __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__LocatePattern_FeedbackMessage __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct LocatePattern_FeedbackMessage_
{
  using Type = LocatePattern_FeedbackMessage_<ContainerAllocator>;

  explicit LocatePattern_FeedbackMessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    feedback(_init)
  {
    (void)_init;
  }

  explicit LocatePattern_FeedbackMessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    ensenso_camera_msgs::action::LocatePattern_Feedback_<ContainerAllocator>;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__feedback(
    const ensenso_camera_msgs::action::LocatePattern_Feedback_<ContainerAllocator> & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::LocatePattern_FeedbackMessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::LocatePattern_FeedbackMessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_FeedbackMessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_FeedbackMessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::LocatePattern_FeedbackMessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::LocatePattern_FeedbackMessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::LocatePattern_FeedbackMessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::LocatePattern_FeedbackMessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::LocatePattern_FeedbackMessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::LocatePattern_FeedbackMessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__LocatePattern_FeedbackMessage
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_FeedbackMessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__LocatePattern_FeedbackMessage
    std::shared_ptr<ensenso_camera_msgs::action::LocatePattern_FeedbackMessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LocatePattern_FeedbackMessage_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const LocatePattern_FeedbackMessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LocatePattern_FeedbackMessage_

// alias to use template instance with default allocator
using LocatePattern_FeedbackMessage =
  ensenso_camera_msgs::action::LocatePattern_FeedbackMessage_<std::allocator<void>>;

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

struct LocatePattern
{
  /// The goal message defined in the action definition.
  using Goal = ensenso_camera_msgs::action::LocatePattern_Goal;
  /// The result message defined in the action definition.
  using Result = ensenso_camera_msgs::action::LocatePattern_Result;
  /// The feedback message defined in the action definition.
  using Feedback = ensenso_camera_msgs::action::LocatePattern_Feedback;

  struct Impl
  {
    /// The send_goal service using a wrapped version of the goal message as a request.
    using SendGoalService = ensenso_camera_msgs::action::LocatePattern_SendGoal;
    /// The get_result service using a wrapped version of the result message as a response.
    using GetResultService = ensenso_camera_msgs::action::LocatePattern_GetResult;
    /// The feedback message with generic fields which wraps the feedback message.
    using FeedbackMessage = ensenso_camera_msgs::action::LocatePattern_FeedbackMessage;

    /// The generic service to cancel a goal.
    using CancelGoalService = action_msgs::srv::CancelGoal;
    /// The generic message for the status of a goal.
    using GoalStatusMessage = action_msgs::msg::GoalStatusArray;
  };
};

typedef struct LocatePattern LocatePattern;

}  // namespace action

}  // namespace ensenso_camera_msgs

#endif  // ENSENSO_CAMERA_MSGS__ACTION__DETAIL__LOCATE_PATTERN__STRUCT_HPP_
