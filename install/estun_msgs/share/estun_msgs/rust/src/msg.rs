#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to estun_msgs__msg__ConnectionStatus

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ConnectionStatus {

    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub connected: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub robot_ip: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub detail: std::string::String,

}



impl Default for ConnectionStatus {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::ConnectionStatus::default())
  }
}

impl rosidl_runtime_rs::Message for ConnectionStatus {
  type RmwMsg = super::msg::rmw::ConnectionStatus;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        connected: msg.connected,
        robot_ip: msg.robot_ip.as_str().into(),
        detail: msg.detail.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      connected: msg.connected,
        robot_ip: msg.robot_ip.as_str().into(),
        detail: msg.detail.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      connected: msg.connected,
      robot_ip: msg.robot_ip.to_string(),
      detail: msg.detail.to_string(),
    }
  }
}


// Corresponds to estun_msgs__msg__EstunRobotStatus

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct EstunRobotStatus {

    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,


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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::EstunRobotStatus::default())
  }
}

impl rosidl_runtime_rs::Message for EstunRobotStatus {
  type RmwMsg = super::msg::rmw::EstunRobotStatus;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        connected: msg.connected,
        robot_error: msg.robot_error,
        disconnected: msg.disconnected,
        first_packet_received: msg.first_packet_received,
        status_packet_count: msg.status_packet_count,
        active_command_mode: msg.active_command_mode,
        configured_servo_mode: msg.configured_servo_mode,
        queue_depth: msg.queue_depth,
        queue_max_depth: msg.queue_max_depth,
        queue_push_count: msg.queue_push_count,
        queue_take_count: msg.queue_take_count,
        queue_full_drop_count: msg.queue_full_drop_count,
        queue_underflow_count: msg.queue_underflow_count,
        repeated_send_count: msg.repeated_send_count,
        servo_call_count: msg.servo_call_count,
        servo_sdk_fail_count: msg.servo_sdk_fail_count,
        servo_block_ns_max: msg.servo_block_ns_max,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      connected: msg.connected,
      robot_error: msg.robot_error,
      disconnected: msg.disconnected,
      first_packet_received: msg.first_packet_received,
      status_packet_count: msg.status_packet_count,
      active_command_mode: msg.active_command_mode,
      configured_servo_mode: msg.configured_servo_mode,
      queue_depth: msg.queue_depth,
      queue_max_depth: msg.queue_max_depth,
      queue_push_count: msg.queue_push_count,
      queue_take_count: msg.queue_take_count,
      queue_full_drop_count: msg.queue_full_drop_count,
      queue_underflow_count: msg.queue_underflow_count,
      repeated_send_count: msg.repeated_send_count,
      servo_call_count: msg.servo_call_count,
      servo_sdk_fail_count: msg.servo_sdk_fail_count,
      servo_block_ns_max: msg.servo_block_ns_max,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      connected: msg.connected,
      robot_error: msg.robot_error,
      disconnected: msg.disconnected,
      first_packet_received: msg.first_packet_received,
      status_packet_count: msg.status_packet_count,
      active_command_mode: msg.active_command_mode,
      configured_servo_mode: msg.configured_servo_mode,
      queue_depth: msg.queue_depth,
      queue_max_depth: msg.queue_max_depth,
      queue_push_count: msg.queue_push_count,
      queue_take_count: msg.queue_take_count,
      queue_full_drop_count: msg.queue_full_drop_count,
      queue_underflow_count: msg.queue_underflow_count,
      repeated_send_count: msg.repeated_send_count,
      servo_call_count: msg.servo_call_count,
      servo_sdk_fail_count: msg.servo_sdk_fail_count,
      servo_block_ns_max: msg.servo_block_ns_max,
    }
  }
}


