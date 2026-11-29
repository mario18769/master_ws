// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from estun_msgs:msg/ConnectionStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "estun_msgs/msg/connection_status.hpp"


#ifndef ESTUN_MSGS__MSG__DETAIL__CONNECTION_STATUS__STRUCT_HPP_
#define ESTUN_MSGS__MSG__DETAIL__CONNECTION_STATUS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__estun_msgs__msg__ConnectionStatus __attribute__((deprecated))
#else
# define DEPRECATED__estun_msgs__msg__ConnectionStatus __declspec(deprecated)
#endif

namespace estun_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ConnectionStatus_
{
  using Type = ConnectionStatus_<ContainerAllocator>;

  explicit ConnectionStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->connected = false;
      this->robot_ip = "";
      this->detail = "";
    }
  }

  explicit ConnectionStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    robot_ip(_alloc),
    detail(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->connected = false;
      this->robot_ip = "";
      this->detail = "";
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _connected_type =
    bool;
  _connected_type connected;
  using _robot_ip_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _robot_ip_type robot_ip;
  using _detail_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _detail_type detail;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__connected(
    const bool & _arg)
  {
    this->connected = _arg;
    return *this;
  }
  Type & set__robot_ip(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->robot_ip = _arg;
    return *this;
  }
  Type & set__detail(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->detail = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    estun_msgs::msg::ConnectionStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const estun_msgs::msg::ConnectionStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<estun_msgs::msg::ConnectionStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<estun_msgs::msg::ConnectionStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      estun_msgs::msg::ConnectionStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<estun_msgs::msg::ConnectionStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      estun_msgs::msg::ConnectionStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<estun_msgs::msg::ConnectionStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<estun_msgs::msg::ConnectionStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<estun_msgs::msg::ConnectionStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__estun_msgs__msg__ConnectionStatus
    std::shared_ptr<estun_msgs::msg::ConnectionStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__estun_msgs__msg__ConnectionStatus
    std::shared_ptr<estun_msgs::msg::ConnectionStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ConnectionStatus_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->connected != other.connected) {
      return false;
    }
    if (this->robot_ip != other.robot_ip) {
      return false;
    }
    if (this->detail != other.detail) {
      return false;
    }
    return true;
  }
  bool operator!=(const ConnectionStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ConnectionStatus_

// alias to use template instance with default allocator
using ConnectionStatus =
  estun_msgs::msg::ConnectionStatus_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace estun_msgs

#endif  // ESTUN_MSGS__MSG__DETAIL__CONNECTION_STATUS__STRUCT_HPP_
