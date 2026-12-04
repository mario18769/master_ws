// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from ensenso_camera_msgs:msg/NxLibException.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "ensenso_camera_msgs/msg/nx_lib_exception.hpp"


#ifndef ENSENSO_CAMERA_MSGS__MSG__DETAIL__NX_LIB_EXCEPTION__STRUCT_HPP_
#define ENSENSO_CAMERA_MSGS__MSG__DETAIL__NX_LIB_EXCEPTION__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__ensenso_camera_msgs__msg__NxLibException __attribute__((deprecated))
#else
# define DEPRECATED__ensenso_camera_msgs__msg__NxLibException __declspec(deprecated)
#endif

namespace ensenso_camera_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct NxLibException_
{
  using Type = NxLibException_<ContainerAllocator>;

  explicit NxLibException_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->code = 0;
      this->message = "";
    }
  }

  explicit NxLibException_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->code = 0;
      this->message = "";
    }
  }

  // field types and members
  using _code_type =
    uint8_t;
  _code_type code;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;

  // setters for named parameter idiom
  Type & set__code(
    const uint8_t & _arg)
  {
    this->code = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ensenso_camera_msgs::msg::NxLibException_<ContainerAllocator> *;
  using ConstRawPtr =
    const ensenso_camera_msgs::msg::NxLibException_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ensenso_camera_msgs::msg::NxLibException_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ensenso_camera_msgs::msg::NxLibException_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::msg::NxLibException_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::msg::NxLibException_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ensenso_camera_msgs::msg::NxLibException_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ensenso_camera_msgs::msg::NxLibException_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ensenso_camera_msgs::msg::NxLibException_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ensenso_camera_msgs::msg::NxLibException_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ensenso_camera_msgs__msg__NxLibException
    std::shared_ptr<ensenso_camera_msgs::msg::NxLibException_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ensenso_camera_msgs__msg__NxLibException
    std::shared_ptr<ensenso_camera_msgs::msg::NxLibException_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const NxLibException_ & other) const
  {
    if (this->code != other.code) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const NxLibException_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct NxLibException_

// alias to use template instance with default allocator
using NxLibException =
  ensenso_camera_msgs::msg::NxLibException_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace ensenso_camera_msgs

#endif  // ENSENSO_CAMERA_MSGS__MSG__DETAIL__NX_LIB_EXCEPTION__STRUCT_HPP_
