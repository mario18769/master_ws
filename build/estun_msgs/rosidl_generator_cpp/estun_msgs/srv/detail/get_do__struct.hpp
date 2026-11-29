// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from estun_msgs:srv/GetDo.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "estun_msgs/srv/get_do.hpp"


#ifndef ESTUN_MSGS__SRV__DETAIL__GET_DO__STRUCT_HPP_
#define ESTUN_MSGS__SRV__DETAIL__GET_DO__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__estun_msgs__srv__GetDo_Request __attribute__((deprecated))
#else
# define DEPRECATED__estun_msgs__srv__GetDo_Request __declspec(deprecated)
#endif

namespace estun_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct GetDo_Request_
{
  using Type = GetDo_Request_<ContainerAllocator>;

  explicit GetDo_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->port = 0;
    }
  }

  explicit GetDo_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->port = 0;
    }
  }

  // field types and members
  using _port_type =
    uint16_t;
  _port_type port;

  // setters for named parameter idiom
  Type & set__port(
    const uint16_t & _arg)
  {
    this->port = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    estun_msgs::srv::GetDo_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const estun_msgs::srv::GetDo_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<estun_msgs::srv::GetDo_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<estun_msgs::srv::GetDo_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      estun_msgs::srv::GetDo_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<estun_msgs::srv::GetDo_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      estun_msgs::srv::GetDo_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<estun_msgs::srv::GetDo_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<estun_msgs::srv::GetDo_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<estun_msgs::srv::GetDo_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__estun_msgs__srv__GetDo_Request
    std::shared_ptr<estun_msgs::srv::GetDo_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__estun_msgs__srv__GetDo_Request
    std::shared_ptr<estun_msgs::srv::GetDo_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GetDo_Request_ & other) const
  {
    if (this->port != other.port) {
      return false;
    }
    return true;
  }
  bool operator!=(const GetDo_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GetDo_Request_

// alias to use template instance with default allocator
using GetDo_Request =
  estun_msgs::srv::GetDo_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace estun_msgs


#ifndef _WIN32
# define DEPRECATED__estun_msgs__srv__GetDo_Response __attribute__((deprecated))
#else
# define DEPRECATED__estun_msgs__srv__GetDo_Response __declspec(deprecated)
#endif

namespace estun_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct GetDo_Response_
{
  using Type = GetDo_Response_<ContainerAllocator>;

  explicit GetDo_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->value = false;
      this->message = "";
    }
  }

  explicit GetDo_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->value = false;
      this->message = "";
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _value_type =
    bool;
  _value_type value;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__value(
    const bool & _arg)
  {
    this->value = _arg;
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
    estun_msgs::srv::GetDo_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const estun_msgs::srv::GetDo_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<estun_msgs::srv::GetDo_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<estun_msgs::srv::GetDo_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      estun_msgs::srv::GetDo_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<estun_msgs::srv::GetDo_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      estun_msgs::srv::GetDo_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<estun_msgs::srv::GetDo_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<estun_msgs::srv::GetDo_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<estun_msgs::srv::GetDo_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__estun_msgs__srv__GetDo_Response
    std::shared_ptr<estun_msgs::srv::GetDo_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__estun_msgs__srv__GetDo_Response
    std::shared_ptr<estun_msgs::srv::GetDo_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GetDo_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->value != other.value) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const GetDo_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GetDo_Response_

// alias to use template instance with default allocator
using GetDo_Response =
  estun_msgs::srv::GetDo_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace estun_msgs


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__estun_msgs__srv__GetDo_Event __attribute__((deprecated))
#else
# define DEPRECATED__estun_msgs__srv__GetDo_Event __declspec(deprecated)
#endif

namespace estun_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct GetDo_Event_
{
  using Type = GetDo_Event_<ContainerAllocator>;

  explicit GetDo_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit GetDo_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<estun_msgs::srv::GetDo_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<estun_msgs::srv::GetDo_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<estun_msgs::srv::GetDo_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<estun_msgs::srv::GetDo_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<estun_msgs::srv::GetDo_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<estun_msgs::srv::GetDo_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<estun_msgs::srv::GetDo_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<estun_msgs::srv::GetDo_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    estun_msgs::srv::GetDo_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const estun_msgs::srv::GetDo_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<estun_msgs::srv::GetDo_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<estun_msgs::srv::GetDo_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      estun_msgs::srv::GetDo_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<estun_msgs::srv::GetDo_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      estun_msgs::srv::GetDo_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<estun_msgs::srv::GetDo_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<estun_msgs::srv::GetDo_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<estun_msgs::srv::GetDo_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__estun_msgs__srv__GetDo_Event
    std::shared_ptr<estun_msgs::srv::GetDo_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__estun_msgs__srv__GetDo_Event
    std::shared_ptr<estun_msgs::srv::GetDo_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GetDo_Event_ & other) const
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
  bool operator!=(const GetDo_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GetDo_Event_

// alias to use template instance with default allocator
using GetDo_Event =
  estun_msgs::srv::GetDo_Event_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace estun_msgs

namespace estun_msgs
{

namespace srv
{

struct GetDo
{
  using Request = estun_msgs::srv::GetDo_Request;
  using Response = estun_msgs::srv::GetDo_Response;
  using Event = estun_msgs::srv::GetDo_Event;
};

}  // namespace srv

}  // namespace estun_msgs

#endif  // ESTUN_MSGS__SRV__DETAIL__GET_DO__STRUCT_HPP_
