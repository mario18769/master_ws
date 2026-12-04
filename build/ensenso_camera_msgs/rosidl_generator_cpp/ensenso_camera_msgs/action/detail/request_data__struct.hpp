// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from ensenso_camera_msgs:action/RequestData.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/action/request_data.hpp"


#ifndef ENSENSO_CAMERA_MSGS__ACTION__DETAIL__REQUEST_DATA__STRUCT_HPP_
#define ENSENSO_CAMERA_MSGS__ACTION__DETAIL__REQUEST_DATA__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__RequestData_Goal __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__RequestData_Goal __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RequestData_Goal_
{
  using Type = RequestData_Goal_<ContainerAllocator>;

  explicit RequestData_Goal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->parameter_set = "";
      this->request_raw_images = false;
      this->request_rectified_images = false;
      this->request_disparity_map = false;
      this->request_depth_image = false;
      this->request_point_cloud = false;
      this->request_normals = false;
      this->publish_results = false;
      this->include_results_in_response = false;
      this->use_cached_transformation = false;
    }
  }

  explicit RequestData_Goal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : parameter_set(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->parameter_set = "";
      this->request_raw_images = false;
      this->request_rectified_images = false;
      this->request_disparity_map = false;
      this->request_depth_image = false;
      this->request_point_cloud = false;
      this->request_normals = false;
      this->publish_results = false;
      this->include_results_in_response = false;
      this->use_cached_transformation = false;
    }
  }

  // field types and members
  using _parameter_set_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _parameter_set_type parameter_set;
  using _request_raw_images_type =
    bool;
  _request_raw_images_type request_raw_images;
  using _request_rectified_images_type =
    bool;
  _request_rectified_images_type request_rectified_images;
  using _request_disparity_map_type =
    bool;
  _request_disparity_map_type request_disparity_map;
  using _request_depth_image_type =
    bool;
  _request_depth_image_type request_depth_image;
  using _request_point_cloud_type =
    bool;
  _request_point_cloud_type request_point_cloud;
  using _request_normals_type =
    bool;
  _request_normals_type request_normals;
  using _publish_results_type =
    bool;
  _publish_results_type publish_results;
  using _include_results_in_response_type =
    bool;
  _include_results_in_response_type include_results_in_response;
  using _use_cached_transformation_type =
    bool;
  _use_cached_transformation_type use_cached_transformation;

  // setters for named parameter idiom
  Type & set__parameter_set(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->parameter_set = _arg;
    return *this;
  }
  Type & set__request_raw_images(
    const bool & _arg)
  {
    this->request_raw_images = _arg;
    return *this;
  }
  Type & set__request_rectified_images(
    const bool & _arg)
  {
    this->request_rectified_images = _arg;
    return *this;
  }
  Type & set__request_disparity_map(
    const bool & _arg)
  {
    this->request_disparity_map = _arg;
    return *this;
  }
  Type & set__request_depth_image(
    const bool & _arg)
  {
    this->request_depth_image = _arg;
    return *this;
  }
  Type & set__request_point_cloud(
    const bool & _arg)
  {
    this->request_point_cloud = _arg;
    return *this;
  }
  Type & set__request_normals(
    const bool & _arg)
  {
    this->request_normals = _arg;
    return *this;
  }
  Type & set__publish_results(
    const bool & _arg)
  {
    this->publish_results = _arg;
    return *this;
  }
  Type & set__include_results_in_response(
    const bool & _arg)
  {
    this->include_results_in_response = _arg;
    return *this;
  }
  Type & set__use_cached_transformation(
    const bool & _arg)
  {
    this->use_cached_transformation = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::RequestData_Goal_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::RequestData_Goal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_Goal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_Goal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::RequestData_Goal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::RequestData_Goal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::RequestData_Goal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::RequestData_Goal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::RequestData_Goal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::RequestData_Goal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__RequestData_Goal
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_Goal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__RequestData_Goal
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_Goal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RequestData_Goal_ & other) const
  {
    if (this->parameter_set != other.parameter_set) {
      return false;
    }
    if (this->request_raw_images != other.request_raw_images) {
      return false;
    }
    if (this->request_rectified_images != other.request_rectified_images) {
      return false;
    }
    if (this->request_disparity_map != other.request_disparity_map) {
      return false;
    }
    if (this->request_depth_image != other.request_depth_image) {
      return false;
    }
    if (this->request_point_cloud != other.request_point_cloud) {
      return false;
    }
    if (this->request_normals != other.request_normals) {
      return false;
    }
    if (this->publish_results != other.publish_results) {
      return false;
    }
    if (this->include_results_in_response != other.include_results_in_response) {
      return false;
    }
    if (this->use_cached_transformation != other.use_cached_transformation) {
      return false;
    }
    return true;
  }
  bool operator!=(const RequestData_Goal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RequestData_Goal_

// alias to use template instance with default allocator
using RequestData_Goal =
  ensenso_camera_msgs::action::RequestData_Goal_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'point_cloud'
#include "sensor_msgs/msg/detail/point_cloud2__struct.hpp"
// Member 'disparity_map'
// Member 'depth_image'
// Member 'left_raw_images'
// Member 'right_raw_images'
// Member 'left_rectified_images'
// Member 'right_rectified_images'
#include "sensor_msgs/msg/detail/image__struct.hpp"
// Member 'disparity_map_info'
// Member 'depth_image_info'
// Member 'left_camera_info'
// Member 'right_camera_info'
// Member 'left_rectified_camera_info'
// Member 'right_rectified_camera_info'
#include "sensor_msgs/msg/detail/camera_info__struct.hpp"
// Member 'error'
#include "ensenso_camera_msgs/msg/detail/nx_lib_exception__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__RequestData_Result __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__RequestData_Result __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RequestData_Result_
{
  using Type = RequestData_Result_<ContainerAllocator>;

  explicit RequestData_Result_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : point_cloud(_init),
    disparity_map(_init),
    disparity_map_info(_init),
    depth_image(_init),
    depth_image_info(_init),
    left_camera_info(_init),
    right_camera_info(_init),
    left_rectified_camera_info(_init),
    right_rectified_camera_info(_init),
    error(_init)
  {
    (void)_init;
  }

  explicit RequestData_Result_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : point_cloud(_alloc, _init),
    disparity_map(_alloc, _init),
    disparity_map_info(_alloc, _init),
    depth_image(_alloc, _init),
    depth_image_info(_alloc, _init),
    left_camera_info(_alloc, _init),
    right_camera_info(_alloc, _init),
    left_rectified_camera_info(_alloc, _init),
    right_rectified_camera_info(_alloc, _init),
    error(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _point_cloud_type =
    sensor_msgs::msg::PointCloud2_<ContainerAllocator>;
  _point_cloud_type point_cloud;
  using _disparity_map_type =
    sensor_msgs::msg::Image_<ContainerAllocator>;
  _disparity_map_type disparity_map;
  using _disparity_map_info_type =
    sensor_msgs::msg::CameraInfo_<ContainerAllocator>;
  _disparity_map_info_type disparity_map_info;
  using _depth_image_type =
    sensor_msgs::msg::Image_<ContainerAllocator>;
  _depth_image_type depth_image;
  using _depth_image_info_type =
    sensor_msgs::msg::CameraInfo_<ContainerAllocator>;
  _depth_image_info_type depth_image_info;
  using _left_raw_images_type =
    std::vector<sensor_msgs::msg::Image_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<sensor_msgs::msg::Image_<ContainerAllocator>>>;
  _left_raw_images_type left_raw_images;
  using _right_raw_images_type =
    std::vector<sensor_msgs::msg::Image_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<sensor_msgs::msg::Image_<ContainerAllocator>>>;
  _right_raw_images_type right_raw_images;
  using _left_camera_info_type =
    sensor_msgs::msg::CameraInfo_<ContainerAllocator>;
  _left_camera_info_type left_camera_info;
  using _right_camera_info_type =
    sensor_msgs::msg::CameraInfo_<ContainerAllocator>;
  _right_camera_info_type right_camera_info;
  using _left_rectified_images_type =
    std::vector<sensor_msgs::msg::Image_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<sensor_msgs::msg::Image_<ContainerAllocator>>>;
  _left_rectified_images_type left_rectified_images;
  using _right_rectified_images_type =
    std::vector<sensor_msgs::msg::Image_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<sensor_msgs::msg::Image_<ContainerAllocator>>>;
  _right_rectified_images_type right_rectified_images;
  using _left_rectified_camera_info_type =
    sensor_msgs::msg::CameraInfo_<ContainerAllocator>;
  _left_rectified_camera_info_type left_rectified_camera_info;
  using _right_rectified_camera_info_type =
    sensor_msgs::msg::CameraInfo_<ContainerAllocator>;
  _right_rectified_camera_info_type right_rectified_camera_info;
  using _error_type =
    ensenso_camera_msgs::msg::NxLibException_<ContainerAllocator>;
  _error_type error;

  // setters for named parameter idiom
  Type & set__point_cloud(
    const sensor_msgs::msg::PointCloud2_<ContainerAllocator> & _arg)
  {
    this->point_cloud = _arg;
    return *this;
  }
  Type & set__disparity_map(
    const sensor_msgs::msg::Image_<ContainerAllocator> & _arg)
  {
    this->disparity_map = _arg;
    return *this;
  }
  Type & set__disparity_map_info(
    const sensor_msgs::msg::CameraInfo_<ContainerAllocator> & _arg)
  {
    this->disparity_map_info = _arg;
    return *this;
  }
  Type & set__depth_image(
    const sensor_msgs::msg::Image_<ContainerAllocator> & _arg)
  {
    this->depth_image = _arg;
    return *this;
  }
  Type & set__depth_image_info(
    const sensor_msgs::msg::CameraInfo_<ContainerAllocator> & _arg)
  {
    this->depth_image_info = _arg;
    return *this;
  }
  Type & set__left_raw_images(
    const std::vector<sensor_msgs::msg::Image_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<sensor_msgs::msg::Image_<ContainerAllocator>>> & _arg)
  {
    this->left_raw_images = _arg;
    return *this;
  }
  Type & set__right_raw_images(
    const std::vector<sensor_msgs::msg::Image_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<sensor_msgs::msg::Image_<ContainerAllocator>>> & _arg)
  {
    this->right_raw_images = _arg;
    return *this;
  }
  Type & set__left_camera_info(
    const sensor_msgs::msg::CameraInfo_<ContainerAllocator> & _arg)
  {
    this->left_camera_info = _arg;
    return *this;
  }
  Type & set__right_camera_info(
    const sensor_msgs::msg::CameraInfo_<ContainerAllocator> & _arg)
  {
    this->right_camera_info = _arg;
    return *this;
  }
  Type & set__left_rectified_images(
    const std::vector<sensor_msgs::msg::Image_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<sensor_msgs::msg::Image_<ContainerAllocator>>> & _arg)
  {
    this->left_rectified_images = _arg;
    return *this;
  }
  Type & set__right_rectified_images(
    const std::vector<sensor_msgs::msg::Image_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<sensor_msgs::msg::Image_<ContainerAllocator>>> & _arg)
  {
    this->right_rectified_images = _arg;
    return *this;
  }
  Type & set__left_rectified_camera_info(
    const sensor_msgs::msg::CameraInfo_<ContainerAllocator> & _arg)
  {
    this->left_rectified_camera_info = _arg;
    return *this;
  }
  Type & set__right_rectified_camera_info(
    const sensor_msgs::msg::CameraInfo_<ContainerAllocator> & _arg)
  {
    this->right_rectified_camera_info = _arg;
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
    ensenso_camera_msgs::action::RequestData_Result_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::RequestData_Result_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_Result_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_Result_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::RequestData_Result_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::RequestData_Result_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::RequestData_Result_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::RequestData_Result_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::RequestData_Result_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::RequestData_Result_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__RequestData_Result
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_Result_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__RequestData_Result
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_Result_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RequestData_Result_ & other) const
  {
    if (this->point_cloud != other.point_cloud) {
      return false;
    }
    if (this->disparity_map != other.disparity_map) {
      return false;
    }
    if (this->disparity_map_info != other.disparity_map_info) {
      return false;
    }
    if (this->depth_image != other.depth_image) {
      return false;
    }
    if (this->depth_image_info != other.depth_image_info) {
      return false;
    }
    if (this->left_raw_images != other.left_raw_images) {
      return false;
    }
    if (this->right_raw_images != other.right_raw_images) {
      return false;
    }
    if (this->left_camera_info != other.left_camera_info) {
      return false;
    }
    if (this->right_camera_info != other.right_camera_info) {
      return false;
    }
    if (this->left_rectified_images != other.left_rectified_images) {
      return false;
    }
    if (this->right_rectified_images != other.right_rectified_images) {
      return false;
    }
    if (this->left_rectified_camera_info != other.left_rectified_camera_info) {
      return false;
    }
    if (this->right_rectified_camera_info != other.right_rectified_camera_info) {
      return false;
    }
    if (this->error != other.error) {
      return false;
    }
    return true;
  }
  bool operator!=(const RequestData_Result_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RequestData_Result_

// alias to use template instance with default allocator
using RequestData_Result =
  ensenso_camera_msgs::action::RequestData_Result_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__RequestData_Feedback __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__RequestData_Feedback __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RequestData_Feedback_
{
  using Type = RequestData_Feedback_<ContainerAllocator>;

  explicit RequestData_Feedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->images_acquired = false;
    }
  }

  explicit RequestData_Feedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    ensenso_camera_msgs::action::RequestData_Feedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::RequestData_Feedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_Feedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_Feedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::RequestData_Feedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::RequestData_Feedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::RequestData_Feedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::RequestData_Feedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::RequestData_Feedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::RequestData_Feedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__RequestData_Feedback
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_Feedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__RequestData_Feedback
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_Feedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RequestData_Feedback_ & other) const
  {
    if (this->images_acquired != other.images_acquired) {
      return false;
    }
    return true;
  }
  bool operator!=(const RequestData_Feedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RequestData_Feedback_

// alias to use template instance with default allocator
using RequestData_Feedback =
  ensenso_camera_msgs::action::RequestData_Feedback_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'goal'
#include "ensenso_camera_msgs/action/detail/request_data__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__RequestData_SendGoal_Request __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__RequestData_SendGoal_Request __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RequestData_SendGoal_Request_
{
  using Type = RequestData_SendGoal_Request_<ContainerAllocator>;

  explicit RequestData_SendGoal_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    goal(_init)
  {
    (void)_init;
  }

  explicit RequestData_SendGoal_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    ensenso_camera_msgs::action::RequestData_Goal_<ContainerAllocator>;
  _goal_type goal;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__goal(
    const ensenso_camera_msgs::action::RequestData_Goal_<ContainerAllocator> & _arg)
  {
    this->goal = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::RequestData_SendGoal_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::RequestData_SendGoal_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_SendGoal_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_SendGoal_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::RequestData_SendGoal_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::RequestData_SendGoal_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::RequestData_SendGoal_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::RequestData_SendGoal_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::RequestData_SendGoal_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::RequestData_SendGoal_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__RequestData_SendGoal_Request
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_SendGoal_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__RequestData_SendGoal_Request
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_SendGoal_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RequestData_SendGoal_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->goal != other.goal) {
      return false;
    }
    return true;
  }
  bool operator!=(const RequestData_SendGoal_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RequestData_SendGoal_Request_

// alias to use template instance with default allocator
using RequestData_SendGoal_Request =
  ensenso_camera_msgs::action::RequestData_SendGoal_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__RequestData_SendGoal_Response __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__RequestData_SendGoal_Response __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RequestData_SendGoal_Response_
{
  using Type = RequestData_SendGoal_Response_<ContainerAllocator>;

  explicit RequestData_SendGoal_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  explicit RequestData_SendGoal_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    ensenso_camera_msgs::action::RequestData_SendGoal_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::RequestData_SendGoal_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_SendGoal_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_SendGoal_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::RequestData_SendGoal_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::RequestData_SendGoal_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::RequestData_SendGoal_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::RequestData_SendGoal_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::RequestData_SendGoal_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::RequestData_SendGoal_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__RequestData_SendGoal_Response
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_SendGoal_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__RequestData_SendGoal_Response
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_SendGoal_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RequestData_SendGoal_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const RequestData_SendGoal_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RequestData_SendGoal_Response_

// alias to use template instance with default allocator
using RequestData_SendGoal_Response =
  ensenso_camera_msgs::action::RequestData_SendGoal_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__RequestData_SendGoal_Event __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__RequestData_SendGoal_Event __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RequestData_SendGoal_Event_
{
  using Type = RequestData_SendGoal_Event_<ContainerAllocator>;

  explicit RequestData_SendGoal_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit RequestData_SendGoal_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::RequestData_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::RequestData_SendGoal_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::RequestData_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::RequestData_SendGoal_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::RequestData_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::RequestData_SendGoal_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::RequestData_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::RequestData_SendGoal_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::RequestData_SendGoal_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::RequestData_SendGoal_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_SendGoal_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_SendGoal_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::RequestData_SendGoal_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::RequestData_SendGoal_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::RequestData_SendGoal_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::RequestData_SendGoal_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::RequestData_SendGoal_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::RequestData_SendGoal_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__RequestData_SendGoal_Event
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_SendGoal_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__RequestData_SendGoal_Event
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_SendGoal_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RequestData_SendGoal_Event_ & other) const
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
  bool operator!=(const RequestData_SendGoal_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RequestData_SendGoal_Event_

// alias to use template instance with default allocator
using RequestData_SendGoal_Event =
  ensenso_camera_msgs::action::RequestData_SendGoal_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs

namespace ensenso_camera_msgs
{

namespace action
{

struct RequestData_SendGoal
{
  using Request = ensenso_camera_msgs::action::RequestData_SendGoal_Request;
  using Response = ensenso_camera_msgs::action::RequestData_SendGoal_Response;
  using Event = ensenso_camera_msgs::action::RequestData_SendGoal_Event;
};

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__RequestData_GetResult_Request __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__RequestData_GetResult_Request __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RequestData_GetResult_Request_
{
  using Type = RequestData_GetResult_Request_<ContainerAllocator>;

  explicit RequestData_GetResult_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init)
  {
    (void)_init;
  }

  explicit RequestData_GetResult_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    ensenso_camera_msgs::action::RequestData_GetResult_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::RequestData_GetResult_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_GetResult_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_GetResult_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::RequestData_GetResult_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::RequestData_GetResult_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::RequestData_GetResult_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::RequestData_GetResult_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::RequestData_GetResult_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::RequestData_GetResult_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__RequestData_GetResult_Request
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_GetResult_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__RequestData_GetResult_Request
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_GetResult_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RequestData_GetResult_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const RequestData_GetResult_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RequestData_GetResult_Request_

// alias to use template instance with default allocator
using RequestData_GetResult_Request =
  ensenso_camera_msgs::action::RequestData_GetResult_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'result'
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__RequestData_GetResult_Response __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__RequestData_GetResult_Response __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RequestData_GetResult_Response_
{
  using Type = RequestData_GetResult_Response_<ContainerAllocator>;

  explicit RequestData_GetResult_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  explicit RequestData_GetResult_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    ensenso_camera_msgs::action::RequestData_Result_<ContainerAllocator>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__status(
    const int8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__result(
    const ensenso_camera_msgs::action::RequestData_Result_<ContainerAllocator> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::RequestData_GetResult_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::RequestData_GetResult_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_GetResult_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_GetResult_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::RequestData_GetResult_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::RequestData_GetResult_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::RequestData_GetResult_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::RequestData_GetResult_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::RequestData_GetResult_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::RequestData_GetResult_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__RequestData_GetResult_Response
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_GetResult_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__RequestData_GetResult_Response
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_GetResult_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RequestData_GetResult_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const RequestData_GetResult_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RequestData_GetResult_Response_

// alias to use template instance with default allocator
using RequestData_GetResult_Response =
  ensenso_camera_msgs::action::RequestData_GetResult_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__RequestData_GetResult_Event __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__RequestData_GetResult_Event __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RequestData_GetResult_Event_
{
  using Type = RequestData_GetResult_Event_<ContainerAllocator>;

  explicit RequestData_GetResult_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit RequestData_GetResult_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::RequestData_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::RequestData_GetResult_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::RequestData_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::RequestData_GetResult_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::RequestData_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::RequestData_GetResult_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<ensenso_camera_msgs::action::RequestData_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<ensenso_camera_msgs::action::RequestData_GetResult_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::RequestData_GetResult_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::RequestData_GetResult_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_GetResult_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_GetResult_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::RequestData_GetResult_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::RequestData_GetResult_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::RequestData_GetResult_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::RequestData_GetResult_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::RequestData_GetResult_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::RequestData_GetResult_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__RequestData_GetResult_Event
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_GetResult_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__RequestData_GetResult_Event
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_GetResult_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RequestData_GetResult_Event_ & other) const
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
  bool operator!=(const RequestData_GetResult_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RequestData_GetResult_Event_

// alias to use template instance with default allocator
using RequestData_GetResult_Event =
  ensenso_camera_msgs::action::RequestData_GetResult_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace ensenso_camera_msgs

namespace ensenso_camera_msgs
{

namespace action
{

struct RequestData_GetResult
{
  using Request = ensenso_camera_msgs::action::RequestData_GetResult_Request;
  using Response = ensenso_camera_msgs::action::RequestData_GetResult_Response;
  using Event = ensenso_camera_msgs::action::RequestData_GetResult_Event;
};

}  // namespace action

}  // namespace ensenso_camera_msgs


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'feedback'
// already included above
// #include "ensenso_camera_msgs/action/detail/request_data__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__action__RequestData_FeedbackMessage __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__action__RequestData_FeedbackMessage __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RequestData_FeedbackMessage_
{
  using Type = RequestData_FeedbackMessage_<ContainerAllocator>;

  explicit RequestData_FeedbackMessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    feedback(_init)
  {
    (void)_init;
  }

  explicit RequestData_FeedbackMessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    ensenso_camera_msgs::action::RequestData_Feedback_<ContainerAllocator>;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__feedback(
    const ensenso_camera_msgs::action::RequestData_Feedback_<ContainerAllocator> & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::action::RequestData_FeedbackMessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::action::RequestData_FeedbackMessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_FeedbackMessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_FeedbackMessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::RequestData_FeedbackMessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::RequestData_FeedbackMessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::action::RequestData_FeedbackMessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::action::RequestData_FeedbackMessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::RequestData_FeedbackMessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::action::RequestData_FeedbackMessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__action__RequestData_FeedbackMessage
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_FeedbackMessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__action__RequestData_FeedbackMessage
    std::shared_ptr<ensenso_camera_msgs::action::RequestData_FeedbackMessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RequestData_FeedbackMessage_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const RequestData_FeedbackMessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RequestData_FeedbackMessage_

// alias to use template instance with default allocator
using RequestData_FeedbackMessage =
  ensenso_camera_msgs::action::RequestData_FeedbackMessage_<std::allocator<void>>;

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

struct RequestData
{
  /// The goal message defined in the action definition.
  using Goal = ensenso_camera_msgs::action::RequestData_Goal;
  /// The result message defined in the action definition.
  using Result = ensenso_camera_msgs::action::RequestData_Result;
  /// The feedback message defined in the action definition.
  using Feedback = ensenso_camera_msgs::action::RequestData_Feedback;

  struct Impl
  {
    /// The send_goal service using a wrapped version of the goal message as a request.
    using SendGoalService = ensenso_camera_msgs::action::RequestData_SendGoal;
    /// The get_result service using a wrapped version of the result message as a response.
    using GetResultService = ensenso_camera_msgs::action::RequestData_GetResult;
    /// The feedback message with generic fields which wraps the feedback message.
    using FeedbackMessage = ensenso_camera_msgs::action::RequestData_FeedbackMessage;

    /// The generic service to cancel a goal.
    using CancelGoalService = action_msgs::srv::CancelGoal;
    /// The generic message for the status of a goal.
    using GoalStatusMessage = action_msgs::msg::GoalStatusArray;
  };
};

typedef struct RequestData RequestData;

}  // namespace action

}  // namespace ensenso_camera_msgs

#endif  // ENSENSO_CAMERA_MSGS__ACTION__DETAIL__REQUEST_DATA__STRUCT_HPP_
