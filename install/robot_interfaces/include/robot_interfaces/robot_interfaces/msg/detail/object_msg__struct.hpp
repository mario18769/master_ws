// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from robot_interfaces:msg/ObjectMsg.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "robot_interfaces/msg/object_msg.hpp"


#ifndef ROBOT_INTERFACES__MSG__DETAIL__OBJECT_MSG__STRUCT_HPP_
#define ROBOT_INTERFACES__MSG__DETAIL__OBJECT_MSG__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'array'
#include "robot_interfaces/msg/detail/object_pose__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__robot_interfaces__msg__ObjectMsg __attribute__((deprecated))
#else
# define DEPRECATED__robot_interfaces__msg__ObjectMsg __declspec(deprecated)
#endif

namespace robot_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ObjectMsg_
{
  using Type = ObjectMsg_<ContainerAllocator>;

  explicit ObjectMsg_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
  }

  explicit ObjectMsg_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
    (void)_alloc;
  }

  // field types and members
  using _array_type =
    std::vector<robot_interfaces::msg::ObjectPose_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<robot_interfaces::msg::ObjectPose_<ContainerAllocator>>>;
  _array_type array;

  // setters for named parameter idiom
  Type & set__array(
    const std::vector<robot_interfaces::msg::ObjectPose_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<robot_interfaces::msg::ObjectPose_<ContainerAllocator>>> & _arg)
  {
    this->array = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    robot_interfaces::msg::ObjectMsg_<ContainerAllocator> *;
  using ConstRawPtr =
    const robot_interfaces::msg::ObjectMsg_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<robot_interfaces::msg::ObjectMsg_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<robot_interfaces::msg::ObjectMsg_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      robot_interfaces::msg::ObjectMsg_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<robot_interfaces::msg::ObjectMsg_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      robot_interfaces::msg::ObjectMsg_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<robot_interfaces::msg::ObjectMsg_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<robot_interfaces::msg::ObjectMsg_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<robot_interfaces::msg::ObjectMsg_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__robot_interfaces__msg__ObjectMsg
    std::shared_ptr<robot_interfaces::msg::ObjectMsg_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__robot_interfaces__msg__ObjectMsg
    std::shared_ptr<robot_interfaces::msg::ObjectMsg_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ObjectMsg_ & other) const
  {
    if (this->array != other.array) {
      return false;
    }
    return true;
  }
  bool operator!=(const ObjectMsg_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ObjectMsg_

// alias to use template instance with default allocator
using ObjectMsg =
  robot_interfaces::msg::ObjectMsg_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace robot_interfaces

#endif  // ROBOT_INTERFACES__MSG__DETAIL__OBJECT_MSG__STRUCT_HPP_
