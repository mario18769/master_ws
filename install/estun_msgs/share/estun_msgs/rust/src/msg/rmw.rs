#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__msg__ConnectionStatus() -> *const std::ffi::c_void;
}

#[link(name = "estun_msgs__rosidl_generator_c")]
extern "C" {
    fn estun_msgs__msg__ConnectionStatus__init(msg: *mut ConnectionStatus) -> bool;
    fn estun_msgs__msg__ConnectionStatus__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ConnectionStatus>, size: usize) -> bool;
    fn estun_msgs__msg__ConnectionStatus__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ConnectionStatus>);
    fn estun_msgs__msg__ConnectionStatus__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ConnectionStatus>, out_seq: *mut rosidl_runtime_rs::Sequence<ConnectionStatus>) -> bool;
}

// Corresponds to estun_msgs__msg__ConnectionStatus
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ConnectionStatus {

    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub connected: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub robot_ip: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub detail: rosidl_runtime_rs::String,

}



impl Default for ConnectionStatus {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !estun_msgs__msg__ConnectionStatus__init(&mut msg as *mut _) {
        panic!("Call to estun_msgs__msg__ConnectionStatus__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ConnectionStatus {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__msg__ConnectionStatus__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__msg__ConnectionStatus__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__msg__ConnectionStatus__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ConnectionStatus {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ConnectionStatus where Self: Sized {
  const TYPE_NAME: &'static str = "estun_msgs/msg/ConnectionStatus";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__msg__ConnectionStatus() }
  }
}


#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__msg__EstunRobotStatus() -> *const std::ffi::c_void;
}

#[link(name = "estun_msgs__rosidl_generator_c")]
extern "C" {
    fn estun_msgs__msg__EstunRobotStatus__init(msg: *mut EstunRobotStatus) -> bool;
    fn estun_msgs__msg__EstunRobotStatus__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<EstunRobotStatus>, size: usize) -> bool;
    fn estun_msgs__msg__EstunRobotStatus__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<EstunRobotStatus>);
    fn estun_msgs__msg__EstunRobotStatus__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<EstunRobotStatus>, out_seq: *mut rosidl_runtime_rs::Sequence<EstunRobotStatus>) -> bool;
}

// Corresponds to estun_msgs__msg__EstunRobotStatus
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct EstunRobotStatus {

    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub connected: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub robot_error: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub disconnected: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub first_packet_received: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub status_packet_count: u64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub active_command_mode: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub configured_servo_mode: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub queue_depth: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub queue_max_depth: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub queue_push_count: u64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub queue_take_count: u64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub queue_full_drop_count: u64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub queue_underflow_count: u64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub repeated_send_count: u64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub servo_call_count: u64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub servo_sdk_fail_count: u64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub servo_block_ns_max: u64,

}

impl EstunRobotStatus {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const COMMAND_MODE_APOS: u8 = 0;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const COMMAND_MODE_CPOS: u8 = 1;

}


impl Default for EstunRobotStatus {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !estun_msgs__msg__EstunRobotStatus__init(&mut msg as *mut _) {
        panic!("Call to estun_msgs__msg__EstunRobotStatus__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for EstunRobotStatus {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__msg__EstunRobotStatus__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__msg__EstunRobotStatus__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__msg__EstunRobotStatus__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for EstunRobotStatus {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for EstunRobotStatus where Self: Sized {
  const TYPE_NAME: &'static str = "estun_msgs/msg/EstunRobotStatus";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__msg__EstunRobotStatus() }
  }
}


