// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from estun_msgs:msg/EstunRobotStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "estun_msgs/msg/estun_robot_status.hpp"


#ifndef ESTUN_MSGS__MSG__DETAIL__ESTUN_ROBOT_STATUS__STRUCT_HPP_
#define ESTUN_MSGS__MSG__DETAIL__ESTUN_ROBOT_STATUS__STRUCT_HPP_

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
# define DEPRECATED__estun_msgs__msg__EstunRobotStatus __attribute__((deprecated))
#else
# define DEPRECATED__estun_msgs__msg__EstunRobotStatus __declspec(deprecated)
#endif

namespace estun_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct EstunRobotStatus_
{
  using Type = EstunRobotStatus_<ContainerAllocator>;

  explicit EstunRobotStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->connected = false;
      this->robot_error = false;
      this->disconnected = false;
      this->first_packet_received = false;
      this->status_packet_count = 0ull;
      this->active_command_mode = 0;
      this->configured_servo_mode = 0;
      this->queue_depth = 0ul;
      this->queue_max_depth = 0ul;
      this->queue_push_count = 0ull;
      this->queue_take_count = 0ull;
      this->queue_full_drop_count = 0ull;
      this->queue_underflow_count = 0ull;
      this->repeated_send_count = 0ull;
      this->servo_call_count = 0ull;
      this->servo_sdk_fail_count = 0ull;
      this->servo_block_ns_max = 0ull;
    }
  }

  explicit EstunRobotStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->connected = false;
      this->robot_error = false;
      this->disconnected = false;
      this->first_packet_received = false;
      this->status_packet_count = 0ull;
      this->active_command_mode = 0;
      this->configured_servo_mode = 0;
      this->queue_depth = 0ul;
      this->queue_max_depth = 0ul;
      this->queue_push_count = 0ull;
      this->queue_take_count = 0ull;
      this->queue_full_drop_count = 0ull;
      this->queue_underflow_count = 0ull;
      this->repeated_send_count = 0ull;
      this->servo_call_count = 0ull;
      this->servo_sdk_fail_count = 0ull;
      this->servo_block_ns_max = 0ull;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _connected_type =
    bool;
  _connected_type connected;
  using _robot_error_type =
    bool;
  _robot_error_type robot_error;
  using _disconnected_type =
    bool;
  _disconnected_type disconnected;
  using _first_packet_received_type =
    bool;
  _first_packet_received_type first_packet_received;
  using _status_packet_count_type =
    uint64_t;
  _status_packet_count_type status_packet_count;
  using _active_command_mode_type =
    uint8_t;
  _active_command_mode_type active_command_mode;
  using _configured_servo_mode_type =
    uint8_t;
  _configured_servo_mode_type configured_servo_mode;
  using _queue_depth_type =
    uint32_t;
  _queue_depth_type queue_depth;
  using _queue_max_depth_type =
    uint32_t;
  _queue_max_depth_type queue_max_depth;
  using _queue_push_count_type =
    uint64_t;
  _queue_push_count_type queue_push_count;
  using _queue_take_count_type =
    uint64_t;
  _queue_take_count_type queue_take_count;
  using _queue_full_drop_count_type =
    uint64_t;
  _queue_full_drop_count_type queue_full_drop_count;
  using _queue_underflow_count_type =
    uint64_t;
  _queue_underflow_count_type queue_underflow_count;
  using _repeated_send_count_type =
    uint64_t;
  _repeated_send_count_type repeated_send_count;
  using _servo_call_count_type =
    uint64_t;
  _servo_call_count_type servo_call_count;
  using _servo_sdk_fail_count_type =
    uint64_t;
  _servo_sdk_fail_count_type servo_sdk_fail_count;
  using _servo_block_ns_max_type =
    uint64_t;
  _servo_block_ns_max_type servo_block_ns_max;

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
  Type & set__robot_error(
    const bool & _arg)
  {
    this->robot_error = _arg;
    return *this;
  }
  Type & set__disconnected(
    const bool & _arg)
  {
    this->disconnected = _arg;
    return *this;
  }
  Type & set__first_packet_received(
    const bool & _arg)
  {
    this->first_packet_received = _arg;
    return *this;
  }
  Type & set__status_packet_count(
    const uint64_t & _arg)
  {
    this->status_packet_count = _arg;
    return *this;
  }
  Type & set__active_command_mode(
    const uint8_t & _arg)
  {
    this->active_command_mode = _arg;
    return *this;
  }
  Type & set__configured_servo_mode(
    const uint8_t & _arg)
  {
    this->configured_servo_mode = _arg;
    return *this;
  }
  Type & set__queue_depth(
    const uint32_t & _arg)
  {
    this->queue_depth = _arg;
    return *this;
  }
  Type & set__queue_max_depth(
    const uint32_t & _arg)
  {
    this->queue_max_depth = _arg;
    return *this;
  }
  Type & set__queue_push_count(
    const uint64_t & _arg)
  {
    this->queue_push_count = _arg;
    return *this;
  }
  Type & set__queue_take_count(
    const uint64_t & _arg)
  {
    this->queue_take_count = _arg;
    return *this;
  }
  Type & set__queue_full_drop_count(
    const uint64_t & _arg)
  {
    this->queue_full_drop_count = _arg;
    return *this;
  }
  Type & set__queue_underflow_count(
    const uint64_t & _arg)
  {
    this->queue_underflow_count = _arg;
    return *this;
  }
  Type & set__repeated_send_count(
    const uint64_t & _arg)
  {
    this->repeated_send_count = _arg;
    return *this;
  }
  Type & set__servo_call_count(
    const uint64_t & _arg)
  {
    this->servo_call_count = _arg;
    return *this;
  }
  Type & set__servo_sdk_fail_count(
    const uint64_t & _arg)
  {
    this->servo_sdk_fail_count = _arg;
    return *this;
  }
  Type & set__servo_block_ns_max(
    const uint64_t & _arg)
  {
    this->servo_block_ns_max = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t COMMAND_MODE_APOS =
    0u;
  static constexpr uint8_t COMMAND_MODE_CPOS =
    1u;

  // pointer types
  using RawPtr =
    estun_msgs::msg::EstunRobotStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const estun_msgs::msg::EstunRobotStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<estun_msgs::msg::EstunRobotStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<estun_msgs::msg::EstunRobotStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      estun_msgs::msg::EstunRobotStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<estun_msgs::msg::EstunRobotStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      estun_msgs::msg::EstunRobotStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<estun_msgs::msg::EstunRobotStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<estun_msgs::msg::EstunRobotStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<estun_msgs::msg::EstunRobotStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__estun_msgs__msg__EstunRobotStatus
    std::shared_ptr<estun_msgs::msg::EstunRobotStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__estun_msgs__msg__EstunRobotStatus
    std::shared_ptr<estun_msgs::msg::EstunRobotStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const EstunRobotStatus_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->connected != other.connected) {
      return false;
    }
    if (this->robot_error != other.robot_error) {
      return false;
    }
    if (this->disconnected != other.disconnected) {
      return false;
    }
    if (this->first_packet_received != other.first_packet_received) {
      return false;
    }
    if (this->status_packet_count != other.status_packet_count) {
      return false;
    }
    if (this->active_command_mode != other.active_command_mode) {
      return false;
    }
    if (this->configured_servo_mode != other.configured_servo_mode) {
      return false;
    }
    if (this->queue_depth != other.queue_depth) {
      return false;
    }
    if (this->queue_max_depth != other.queue_max_depth) {
      return false;
    }
    if (this->queue_push_count != other.queue_push_count) {
      return false;
    }
    if (this->queue_take_count != other.queue_take_count) {
      return false;
    }
    if (this->queue_full_drop_count != other.queue_full_drop_count) {
      return false;
    }
    if (this->queue_underflow_count != other.queue_underflow_count) {
      return false;
    }
    if (this->repeated_send_count != other.repeated_send_count) {
      return false;
    }
    if (this->servo_call_count != other.servo_call_count) {
      return false;
    }
    if (this->servo_sdk_fail_count != other.servo_sdk_fail_count) {
      return false;
    }
    if (this->servo_block_ns_max != other.servo_block_ns_max) {
      return false;
    }
    return true;
  }
  bool operator!=(const EstunRobotStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct EstunRobotStatus_

// alias to use template instance with default allocator
using EstunRobotStatus =
  estun_msgs::msg::EstunRobotStatus_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t EstunRobotStatus_<ContainerAllocator>::COMMAND_MODE_APOS;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t EstunRobotStatus_<ContainerAllocator>::COMMAND_MODE_CPOS;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace estun_msgs

#endif  // ESTUN_MSGS__MSG__DETAIL__ESTUN_ROBOT_STATUS__STRUCT_HPP_
