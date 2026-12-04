// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from ensenso_camera_msgs:action/ProjectPattern.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/action/project_pattern.hpp"


#ifndef ENSENSO_CAMERA_MSGS__ACTION__DETAIL__PROJECT_PATTERN__STRUCT_HPP_
#define ENSENSO_CAMERA_MSGS__ACTION__DETAIL__PROJECT_PATTERN__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'pattern_pose'
// Member 'target_frame_transformation'
#include "geometry_msgs/msg/detail/pose__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_Goal __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_Goal __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ProjectPattern_Goal_
{
  using Type = ProjectPattern_Goal_<ContainerAllocator>;

  explicit ProjectPattern_Goal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : pattern_pose(_init),
    target_frame_transformation(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->grid_spacing = 0.0;
      this->grid_size_x = 0l;
      this->grid_size_y = 0l;
    }
  }

  explicit ProjectPattern_Goal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : pattern_pose(_alloc, _init),
    target_frame_transformation(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->grid_spacing = 0.0;
      this->grid_size_x = 0l;
      this->grid_size_y = 0l;
    }
  }

  // field types and members
  using _pattern_pose_type =
    geometry_msgs::msg::Pose_<ContainerAllocator>;
  _pattern_pose_type pattern_pose;
  using _grid_spacing_type =
    double;
  _grid_spacing_type grid_spacing;
  using _grid_size_x_type =
    int32_t;
  _grid_size_x_type grid_size_x;
  using _grid_size_y_type =
    int32_t;
  _grid_size_y_type grid_size_y;
  using _target_frame_transformation_type =
    geometry_msgs::msg::Pose_<ContainerAllocator>;
  _target_frame_transformation_type target_frame_transformation;

  // setters for named parameter idiom
  Type & set__pattern_pose(
    const geometry_msgs::msg::Pose_<ContainerAllocator> & _arg)
  {
    this->pattern_pose = _arg;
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
  Type & set__target_frame_transformation(
    const geometry_msgs::msg::Pose_<ContainerAllocator> & _arg)
  {
    this->target_frame_transformation = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::ProjectPattern_Goal_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::ProjectPattern_Goal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_Goal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_Goal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::ProjectPattern_Goal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::ProjectPattern_Goal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::ProjectPattern_Goal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::ProjectPattern_Goal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::ProjectPattern_Goal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::ProjectPattern_Goal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_Goal
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_Goal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_Goal
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_Goal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ProjectPattern_Goal_ & other) const
  {
    if (this->pattern_pose != other.pattern_pose) {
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
    if (this->target_frame_transformation != other.target_frame_transformation) {
      return false;
    }
    return true;
  }
  bool operator!=(const ProjectPattern_Goal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ProjectPattern_Goal_

// alias to use template instance with default allocator
using ProjectPattern_Goal =
  ensenso_camera_msgs::action::ProjectPattern_Goal_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'left_points'
// Member 'right_points'
#include "ensenso_camera_msgs/msg/detail/image_point__struct.hpp"
// Member 'error'
#include "ensenso_camera_msgs/msg/detail/nx_lib_exception__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_Result __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_Result __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ProjectPattern_Result_
{
  using Type = ProjectPattern_Result_<ContainerAllocator>;

  explicit ProjectPattern_Result_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : error(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->pattern_is_visible = false;
    }
  }

  explicit ProjectPattern_Result_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : error(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->pattern_is_visible = false;
    }
  }

  // field types and members
  using _pattern_is_visible_type =
    bool;
  _pattern_is_visible_type pattern_is_visible;
  using _left_points_type =
    std::vector<ensenso_camera_msgs::msg::ImagePoint_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::msg::ImagePoint_<ContainerAllocator>>>;
  _left_points_type left_points;
  using _right_points_type =
    std::vector<ensenso_camera_msgs::msg::ImagePoint_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::msg::ImagePoint_<ContainerAllocator>>>;
  _right_points_type right_points;
  using _error_type =
    ensenso_camera_msgs::msg::NxLibException_<ContainerAllocator>;
  _error_type error;

  // setters for named parameter idiom
  Type & set__pattern_is_visible(
    const bool & _arg)
  {
    this->pattern_is_visible = _arg;
    return *this;
  }
  Type & set__left_points(
    const std::vector<ensenso_camera_msgs::msg::ImagePoint_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::msg::ImagePoint_<ContainerAllocator>>> & _arg)
  {
    this->left_points = _arg;
    return *this;
  }
  Type & set__right_points(
    const std::vector<ensenso_camera_msgs::msg::ImagePoint_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::msg::ImagePoint_<ContainerAllocator>>> & _arg)
  {
    this->right_points = _arg;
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
    ensenso_camera_msgs::action::ProjectPattern_Result_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::ProjectPattern_Result_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_Result_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_Result_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::ProjectPattern_Result_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::ProjectPattern_Result_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::ProjectPattern_Result_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::ProjectPattern_Result_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::ProjectPattern_Result_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::ProjectPattern_Result_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_Result
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_Result_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_Result
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_Result_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ProjectPattern_Result_ & other) const
  {
    if (this->pattern_is_visible != other.pattern_is_visible) {
      return false;
    }
    if (this->left_points != other.left_points) {
      return false;
    }
    if (this->right_points != other.right_points) {
      return false;
    }
    if (this->error != other.error) {
      return false;
    }
    return true;
  }
  bool operator!=(const ProjectPattern_Result_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ProjectPattern_Result_

// alias to use template instance with default allocator
using ProjectPattern_Result =
  ensenso_camera_msgs::action::ProjectPattern_Result_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_Feedback __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_Feedback __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ProjectPattern_Feedback_
{
  using Type = ProjectPattern_Feedback_<ContainerAllocator>;

  explicit ProjectPattern_Feedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->structure_needs_at_least_one_member = 0;
    }
  }

  explicit ProjectPattern_Feedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->structure_needs_at_least_one_member = 0;
    }
  }

  // field types and members
  using _structure_needs_at_least_one_member_type =
    uint8_t;
  _structure_needs_at_least_one_member_type structure_needs_at_least_one_member;


  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::ProjectPattern_Feedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::ProjectPattern_Feedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_Feedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_Feedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::ProjectPattern_Feedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::ProjectPattern_Feedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::ProjectPattern_Feedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::ProjectPattern_Feedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::ProjectPattern_Feedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::ProjectPattern_Feedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_Feedback
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_Feedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_Feedback
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_Feedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ProjectPattern_Feedback_ & other) const
  {
    if (this->structure_needs_at_least_one_member != other.structure_needs_at_least_one_member) {
      return false;
    }
    return true;
  }
  bool operator!=(const ProjectPattern_Feedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ProjectPattern_Feedback_

// alias to use template instance with default allocator
using ProjectPattern_Feedback =
  ensenso_camera_msgs::action::ProjectPattern_Feedback_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'goal'
#include "ensenso_camera_msgs/action/detail/project_pattern__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_SendGoal_Request __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_SendGoal_Request __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ProjectPattern_SendGoal_Request_
{
  using Type = ProjectPattern_SendGoal_Request_<ContainerAllocator>;

  explicit ProjectPattern_SendGoal_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    goal(_init)
  {
    (void)_init;
  }

  explicit ProjectPattern_SendGoal_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    ensenso_camera_msgs::action::ProjectPattern_Goal_<ContainerAllocator>;
  _goal_type goal;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__goal(
    const ensenso_camera_msgs::action::ProjectPattern_Goal_<ContainerAllocator> & _arg)
  {
    this->goal = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_SendGoal_Request
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_SendGoal_Request
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ProjectPattern_SendGoal_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->goal != other.goal) {
      return false;
    }
    return true;
  }
  bool operator!=(const ProjectPattern_SendGoal_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ProjectPattern_SendGoal_Request_

// alias to use template instance with default allocator
using ProjectPattern_SendGoal_Request =
  ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_SendGoal_Response __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_SendGoal_Response __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ProjectPattern_SendGoal_Response_
{
  using Type = ProjectPattern_SendGoal_Response_<ContainerAllocator>;

  explicit ProjectPattern_SendGoal_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  explicit ProjectPattern_SendGoal_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_SendGoal_Response
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_SendGoal_Response
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ProjectPattern_SendGoal_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const ProjectPattern_SendGoal_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ProjectPattern_SendGoal_Response_

// alias to use template instance with default allocator
using ProjectPattern_SendGoal_Response =
  ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_SendGoal_Event __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_SendGoal_Event __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ProjectPattern_SendGoal_Event_
{
  using Type = ProjectPattern_SendGoal_Event_<ContainerAllocator>;

  explicit ProjectPattern_SendGoal_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit ProjectPattern_SendGoal_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::ProjectPattern_SendGoal_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::ProjectPattern_SendGoal_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::ProjectPattern_SendGoal_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::ProjectPattern_SendGoal_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_SendGoal_Event
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_SendGoal_Event
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_SendGoal_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ProjectPattern_SendGoal_Event_ & other) const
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
  bool operator!=(const ProjectPattern_SendGoal_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ProjectPattern_SendGoal_Event_

// alias to use template instance with default allocator
using ProjectPattern_SendGoal_Event =
  ensenso_camera_msgs::action::ProjectPattern_SendGoal_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs

namespace ensenso_camera_msgs
{

namespace action
{

struct ProjectPattern_SendGoal
{
  using Request = ensenso_camera_msgs::action::ProjectPattern_SendGoal_Request;
  using Response = ensenso_camera_msgs::action::ProjectPattern_SendGoal_Response;
  using Event = ensenso_camera_msgs::action::ProjectPattern_SendGoal_Event;
};

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_GetResult_Request __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_GetResult_Request __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ProjectPattern_GetResult_Request_
{
  using Type = ProjectPattern_GetResult_Request_<ContainerAllocator>;

  explicit ProjectPattern_GetResult_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init)
  {
    (void)_init;
  }

  explicit ProjectPattern_GetResult_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    ensenso_camera_msgs::action::ProjectPattern_GetResult_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::ProjectPattern_GetResult_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_GetResult_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_GetResult_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::ProjectPattern_GetResult_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::ProjectPattern_GetResult_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::ProjectPattern_GetResult_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::ProjectPattern_GetResult_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::ProjectPattern_GetResult_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::ProjectPattern_GetResult_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_GetResult_Request
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_GetResult_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_GetResult_Request
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_GetResult_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ProjectPattern_GetResult_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const ProjectPattern_GetResult_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ProjectPattern_GetResult_Request_

// alias to use template instance with default allocator
using ProjectPattern_GetResult_Request =
  ensenso_camera_msgs::action::ProjectPattern_GetResult_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'result'
// already included above
// #include "ensenso_camera_msgs/action/detail/project_pattern__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_GetResult_Response __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_GetResult_Response __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ProjectPattern_GetResult_Response_
{
  using Type = ProjectPattern_GetResult_Response_<ContainerAllocator>;

  explicit ProjectPattern_GetResult_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  explicit ProjectPattern_GetResult_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    ensenso_camera_msgs::action::ProjectPattern_Result_<ContainerAllocator>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__status(
    const int8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__result(
    const ensenso_camera_msgs::action::ProjectPattern_Result_<ContainerAllocator> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::ProjectPattern_GetResult_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::ProjectPattern_GetResult_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_GetResult_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_GetResult_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::ProjectPattern_GetResult_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::ProjectPattern_GetResult_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::ProjectPattern_GetResult_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::ProjectPattern_GetResult_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::ProjectPattern_GetResult_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::ProjectPattern_GetResult_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_GetResult_Response
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_GetResult_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_GetResult_Response
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_GetResult_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ProjectPattern_GetResult_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const ProjectPattern_GetResult_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ProjectPattern_GetResult_Response_

// alias to use template instance with default allocator
using ProjectPattern_GetResult_Response =
  ensenso_camera_msgs::action::ProjectPattern_GetResult_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_GetResult_Event __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_GetResult_Event __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ProjectPattern_GetResult_Event_
{
  using Type = ProjectPattern_GetResult_Event_<ContainerAllocator>;

  explicit ProjectPattern_GetResult_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit ProjectPattern_GetResult_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::ProjectPattern_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::ProjectPattern_GetResult_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::ProjectPattern_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::ProjectPattern_GetResult_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::ProjectPattern_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::ProjectPattern_GetResult_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::ProjectPattern_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::ProjectPattern_GetResult_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::ProjectPattern_GetResult_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::ProjectPattern_GetResult_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_GetResult_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_GetResult_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::ProjectPattern_GetResult_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::ProjectPattern_GetResult_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::ProjectPattern_GetResult_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::ProjectPattern_GetResult_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::ProjectPattern_GetResult_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::ProjectPattern_GetResult_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_GetResult_Event
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_GetResult_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_GetResult_Event
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_GetResult_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ProjectPattern_GetResult_Event_ & other) const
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
  bool operator!=(const ProjectPattern_GetResult_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ProjectPattern_GetResult_Event_

// alias to use template instance with default allocator
using ProjectPattern_GetResult_Event =
  ensenso_camera_msgs::action::ProjectPattern_GetResult_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs

namespace ensenso_camera_msgs
{

namespace action
{

struct ProjectPattern_GetResult
{
  using Request = ensenso_camera_msgs::action::ProjectPattern_GetResult_Request;
  using Response = ensenso_camera_msgs::action::ProjectPattern_GetResult_Response;
  using Event = ensenso_camera_msgs::action::ProjectPattern_GetResult_Event;
};

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'feedback'
// already included above
// #include "ensenso_camera_msgs/action/detail/project_pattern__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_FeedbackMessage __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_FeedbackMessage __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ProjectPattern_FeedbackMessage_
{
  using Type = ProjectPattern_FeedbackMessage_<ContainerAllocator>;

  explicit ProjectPattern_FeedbackMessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    feedback(_init)
  {
    (void)_init;
  }

  explicit ProjectPattern_FeedbackMessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    ensenso_camera_msgs::action::ProjectPattern_Feedback_<ContainerAllocator>;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__feedback(
    const ensenso_camera_msgs::action::ProjectPattern_Feedback_<ContainerAllocator> & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::ProjectPattern_FeedbackMessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::ProjectPattern_FeedbackMessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_FeedbackMessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_FeedbackMessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::ProjectPattern_FeedbackMessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::ProjectPattern_FeedbackMessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::ProjectPattern_FeedbackMessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::ProjectPattern_FeedbackMessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::ProjectPattern_FeedbackMessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::ProjectPattern_FeedbackMessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_FeedbackMessage
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_FeedbackMessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__ProjectPattern_FeedbackMessage
    std::shared_ptr<ensenso_camera_msgs::action::ProjectPattern_FeedbackMessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ProjectPattern_FeedbackMessage_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const ProjectPattern_FeedbackMessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ProjectPattern_FeedbackMessage_

// alias to use template instance with default allocator
using ProjectPattern_FeedbackMessage =
  ensenso_camera_msgs::action::ProjectPattern_FeedbackMessage_<std::allocator<void>>;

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

struct ProjectPattern
{
  /// The goal message defined in the action definition.
  using Goal = ensenso_camera_msgs::action::ProjectPattern_Goal;
  /// The result message defined in the action definition.
  using Result = ensenso_camera_msgs::action::ProjectPattern_Result;
  /// The feedback message defined in the action definition.
  using Feedback = ensenso_camera_msgs::action::ProjectPattern_Feedback;

  struct Impl
  {
    /// The send_goal service using a wrapped version of the goal message as a request.
    using SendGoalService = ensenso_camera_msgs::action::ProjectPattern_SendGoal;
    /// The get_result service using a wrapped version of the result message as a response.
    using GetResultService = ensenso_camera_msgs::action::ProjectPattern_GetResult;
    /// The feedback message with generic fields which wraps the feedback message.
    using FeedbackMessage = ensenso_camera_msgs::action::ProjectPattern_FeedbackMessage;

    /// The generic service to cancel a goal.
    using CancelGoalService = action_msgs::srv::CancelGoal;
    /// The generic message for the status of a goal.
    using GoalStatusMessage = action_msgs::msg::GoalStatusArray;
  };
};

typedef struct ProjectPattern ProjectPattern;

}  // namespace action

}  // namespace ensenso_camera_msgs

#endif  // ENSENSO_CAMERA_MSGS__ACTION__DETAIL__PROJECT_PATTERN__STRUCT_HPP_
