// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from estun_msgs:srv/GetConnectionStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "estun_msgs/srv/get_connection_status.hpp"


#ifndef ESTUN_MSGS__SRV__DETAIL__GET_CONNECTION_STATUS__STRUCT_HPP_
#define ESTUN_MSGS__SRV__DETAIL__GET_CONNECTION_STATUS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__estun_msgs__srv__GetConnectionStatus_Request __attribute__((deprecated))
#else
# define DEPRECATED__estun_msgs__srv__GetConnectionStatus_Request __declspec(deprecated)
#endif

namespace estun_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct GetConnectionStatus_Request_
{
  using Type = GetConnectionStatus_Request_<ContainerAllocator>;

  explicit GetConnectionStatus_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->structure_needs_at_least_one_member = 0;
    }
  }

  explicit GetConnectionStatus_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    estun_msgs::srv::GetConnectionStatus_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const estun_msgs::srv::GetConnectionStatus_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<estun_msgs::srv::GetConnectionStatus_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<estun_msgs::srv::GetConnectionStatus_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      estun_msgs::srv::GetConnectionStatus_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<estun_msgs::srv::GetConnectionStatus_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      estun_msgs::srv::GetConnectionStatus_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<estun_msgs::srv::GetConnectionStatus_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<estun_msgs::srv::GetConnectionStatus_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<estun_msgs::srv::GetConnectionStatus_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__estun_msgs__srv__GetConnectionStatus_Request
    std::shared_ptr<estun_msgs::srv::GetConnectionStatus_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__estun_msgs__srv__GetConnectionStatus_Request
    std::shared_ptr<estun_msgs::srv::GetConnectionStatus_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GetConnectionStatus_Request_ & other) const
  {
    if (this->structure_needs_at_least_one_member != other.structure_needs_at_least_one_member) {
      return false;
    }
    return true;
  }
  bool operator!=(const GetConnectionStatus_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GetConnectionStatus_Request_

// alias to use template instance with default allocator
using GetConnectionStatus_Request =
  estun_msgs::srv::GetConnectionStatus_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace estun_msgs


// Include directives for member types
// Member 'status'
#include "estun_msgs/msg/detail/connection_status__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__estun_msgs__srv__GetConnectionStatus_Response __attribute__((deprecated))
#else
# define DEPRECATED__estun_msgs__srv__GetConnectionStatus_Response __declspec(deprecated)
#endif

namespace estun_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct GetConnectionStatus_Response_
{
  using Type = GetConnectionStatus_Response_<ContainerAllocator>;

  explicit GetConnectionStatus_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : status(_init)
  {
    (void)_init;
  }

  explicit GetConnectionStatus_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : status(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _status_type =
    estun_msgs::msg::ConnectionStatus_<ContainerAllocator>;
  _status_type status;

  // setters for named parameter idiom
  Type & set__status(
    const estun_msgs::msg::ConnectionStatus_<ContainerAllocator> & _arg)
  {
    this->status = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    estun_msgs::srv::GetConnectionStatus_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const estun_msgs::srv::GetConnectionStatus_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<estun_msgs::srv::GetConnectionStatus_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<estun_msgs::srv::GetConnectionStatus_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      estun_msgs::srv::GetConnectionStatus_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<estun_msgs::srv::GetConnectionStatus_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      estun_msgs::srv::GetConnectionStatus_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<estun_msgs::srv::GetConnectionStatus_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<estun_msgs::srv::GetConnectionStatus_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<estun_msgs::srv::GetConnectionStatus_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__estun_msgs__srv__GetConnectionStatus_Response
    std::shared_ptr<estun_msgs::srv::GetConnectionStatus_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__estun_msgs__srv__GetConnectionStatus_Response
    std::shared_ptr<estun_msgs::srv::GetConnectionStatus_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GetConnectionStatus_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    return true;
  }
  bool operator!=(const GetConnectionStatus_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GetConnectionStatus_Response_

// alias to use template instance with default allocator
using GetConnectionStatus_Response =
  estun_msgs::srv::GetConnectionStatus_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace estun_msgs


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__estun_msgs__srv__GetConnectionStatus_Event __attribute__((deprecated))
#else
# define DEPRECATED__estun_msgs__srv__GetConnectionStatus_Event __declspec(deprecated)
#endif

namespace estun_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct GetConnectionStatus_Event_
{
  using Type = GetConnectionStatus_Event_<ContainerAllocator>;

  explicit GetConnectionStatus_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit GetConnectionStatus_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<estun_msgs::srv::GetConnectionStatus_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<estun_msgs::srv::GetConnectionStatus_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<estun_msgs::srv::GetConnectionStatus_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<estun_msgs::srv::GetConnectionStatus_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<estun_msgs::srv::GetConnectionStatus_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<estun_msgs::srv::GetConnectionStatus_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<estun_msgs::srv::GetConnectionStatus_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<estun_msgs::srv::GetConnectionStatus_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    estun_msgs::srv::GetConnectionStatus_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const estun_msgs::srv::GetConnectionStatus_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<estun_msgs::srv::GetConnectionStatus_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<estun_msgs::srv::GetConnectionStatus_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      estun_msgs::srv::GetConnectionStatus_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<estun_msgs::srv::GetConnectionStatus_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      estun_msgs::srv::GetConnectionStatus_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<estun_msgs::srv::GetConnectionStatus_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<estun_msgs::srv::GetConnectionStatus_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<estun_msgs::srv::GetConnectionStatus_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__estun_msgs__srv__GetConnectionStatus_Event
    std::shared_ptr<estun_msgs::srv::GetConnectionStatus_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__estun_msgs__srv__GetConnectionStatus_Event
    std::shared_ptr<estun_msgs::srv::GetConnectionStatus_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GetConnectionStatus_Event_ & other) const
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
  bool operator!=(const GetConnectionStatus_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GetConnectionStatus_Event_

// alias to use template instance with default allocator
using GetConnectionStatus_Event =
  estun_msgs::srv::GetConnectionStatus_Event_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace estun_msgs

namespace estun_msgs
{

namespace srv
{

struct GetConnectionStatus
{
  using Request = estun_msgs::srv::GetConnectionStatus_Request;
  using Response = estun_msgs::srv::GetConnectionStatus_Response;
  using Event = estun_msgs::srv::GetConnectionStatus_Event;
};

}  // namespace srv

}  // namespace estun_msgs

#endif  // ESTUN_MSGS__SRV__DETAIL__GET_CONNECTION_STATUS__STRUCT_HPP_
