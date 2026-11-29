#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};




// Corresponds to estun_msgs__srv__GetConnectionStatus_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetConnectionStatus_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for GetConnectionStatus_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetConnectionStatus_Request::default())
  }
}

impl rosidl_runtime_rs::Message for GetConnectionStatus_Request {
  type RmwMsg = super::srv::rmw::GetConnectionStatus_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
    }
  }
}


// Corresponds to estun_msgs__srv__GetConnectionStatus_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetConnectionStatus_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: super::msg::ConnectionStatus,

}



impl Default for GetConnectionStatus_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetConnectionStatus_Response::default())
  }
}

impl rosidl_runtime_rs::Message for GetConnectionStatus_Response {
  type RmwMsg = super::srv::rmw::GetConnectionStatus_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: super::msg::ConnectionStatus::into_rmw_message(std::borrow::Cow::Owned(msg.status)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: super::msg::ConnectionStatus::into_rmw_message(std::borrow::Cow::Borrowed(&msg.status)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: super::msg::ConnectionStatus::from_rmw_message(msg.status),
    }
  }
}


// Corresponds to estun_msgs__srv__GetCurErrMsg_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetCurErrMsg_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for GetCurErrMsg_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetCurErrMsg_Request::default())
  }
}

impl rosidl_runtime_rs::Message for GetCurErrMsg_Request {
  type RmwMsg = super::srv::rmw::GetCurErrMsg_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
    }
  }
}


// Corresponds to estun_msgs__srv__GetCurErrMsg_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetCurErrMsg_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub err_id: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub err_msg: std::string::String,

}



impl Default for GetCurErrMsg_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetCurErrMsg_Response::default())
  }
}

impl rosidl_runtime_rs::Message for GetCurErrMsg_Response {
  type RmwMsg = super::srv::rmw::GetCurErrMsg_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        err_id: msg.err_id,
        err_msg: msg.err_msg.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
      err_id: msg.err_id,
        err_msg: msg.err_msg.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      err_id: msg.err_id,
      err_msg: msg.err_msg.to_string(),
    }
  }
}


// Corresponds to estun_msgs__srv__GetDo_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetDo_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub port: u16,

}



impl Default for GetDo_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetDo_Request::default())
  }
}

impl rosidl_runtime_rs::Message for GetDo_Request {
  type RmwMsg = super::srv::rmw::GetDo_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        port: msg.port,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      port: msg.port,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      port: msg.port,
    }
  }
}


// Corresponds to estun_msgs__srv__GetDo_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetDo_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub value: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,

}



impl Default for GetDo_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetDo_Response::default())
  }
}

impl rosidl_runtime_rs::Message for GetDo_Response {
  type RmwMsg = super::srv::rmw::GetDo_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        value: msg.value,
        message: msg.message.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
      value: msg.value,
        message: msg.message.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      value: msg.value,
      message: msg.message.to_string(),
    }
  }
}


// Corresponds to estun_msgs__srv__GetJointValue_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetJointValue_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for GetJointValue_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetJointValue_Request::default())
  }
}

impl rosidl_runtime_rs::Message for GetJointValue_Request {
  type RmwMsg = super::srv::rmw::GetJointValue_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
    }
  }
}


// Corresponds to estun_msgs__srv__GetJointValue_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetJointValue_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pos: [f64; 16],

}



impl Default for GetJointValue_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetJointValue_Response::default())
  }
}

impl rosidl_runtime_rs::Message for GetJointValue_Response {
  type RmwMsg = super::srv::rmw::GetJointValue_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        pos: msg.pos,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        pos: msg.pos,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      pos: msg.pos,
    }
  }
}


// Corresponds to estun_msgs__srv__GetRobotConnStatus_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetRobotConnStatus_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for GetRobotConnStatus_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetRobotConnStatus_Request::default())
  }
}

impl rosidl_runtime_rs::Message for GetRobotConnStatus_Request {
  type RmwMsg = super::srv::rmw::GetRobotConnStatus_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
    }
  }
}


// Corresponds to estun_msgs__srv__GetRobotConnStatus_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetRobotConnStatus_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub cmd_status: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub servo_status: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub udp_status: u8,

}



impl Default for GetRobotConnStatus_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetRobotConnStatus_Response::default())
  }
}

impl rosidl_runtime_rs::Message for GetRobotConnStatus_Response {
  type RmwMsg = super::srv::rmw::GetRobotConnStatus_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        cmd_status: msg.cmd_status,
        servo_status: msg.servo_status,
        udp_status: msg.udp_status,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      cmd_status: msg.cmd_status,
      servo_status: msg.servo_status,
      udp_status: msg.udp_status,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      cmd_status: msg.cmd_status,
      servo_status: msg.servo_status,
      udp_status: msg.udp_status,
    }
  }
}


// Corresponds to estun_msgs__srv__GetTool_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetTool_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub tool_id: i32,

}



impl Default for GetTool_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetTool_Request::default())
  }
}

impl rosidl_runtime_rs::Message for GetTool_Request {
  type RmwMsg = super::srv::rmw::GetTool_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        tool_id: msg.tool_id,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      tool_id: msg.tool_id,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      tool_id: msg.tool_id,
    }
  }
}


// Corresponds to estun_msgs__srv__GetTool_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetTool_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub tool_data: [f64; 6],

}



impl Default for GetTool_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetTool_Response::default())
  }
}

impl rosidl_runtime_rs::Message for GetTool_Response {
  type RmwMsg = super::srv::rmw::GetTool_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        tool_data: msg.tool_data,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        tool_data: msg.tool_data,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      tool_data: msg.tool_data,
    }
  }
}


// Corresponds to estun_msgs__srv__GetUser_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetUser_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub user_id: i32,

}



impl Default for GetUser_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetUser_Request::default())
  }
}

impl rosidl_runtime_rs::Message for GetUser_Request {
  type RmwMsg = super::srv::rmw::GetUser_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        user_id: msg.user_id,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      user_id: msg.user_id,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      user_id: msg.user_id,
    }
  }
}


// Corresponds to estun_msgs__srv__GetUser_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetUser_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub user_data: [f64; 6],

}



impl Default for GetUser_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetUser_Response::default())
  }
}

impl rosidl_runtime_rs::Message for GetUser_Response {
  type RmwMsg = super::srv::rmw::GetUser_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        user_data: msg.user_data,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        user_data: msg.user_data,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      user_data: msg.user_data,
    }
  }
}


// Corresponds to estun_msgs__srv__GetWorldCpos_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetWorldCpos_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for GetWorldCpos_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetWorldCpos_Request::default())
  }
}

impl rosidl_runtime_rs::Message for GetWorldCpos_Request {
  type RmwMsg = super::srv::rmw::GetWorldCpos_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
    }
  }
}


// Corresponds to estun_msgs__srv__GetWorldCpos_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetWorldCpos_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pos: [f64; 16],

}



impl Default for GetWorldCpos_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetWorldCpos_Response::default())
  }
}

impl rosidl_runtime_rs::Message for GetWorldCpos_Response {
  type RmwMsg = super::srv::rmw::GetWorldCpos_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        pos: msg.pos,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        pos: msg.pos,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      pos: msg.pos,
    }
  }
}


// Corresponds to estun_msgs__srv__SetDo_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetDo_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub port: u16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub value: bool,

}



impl Default for SetDo_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SetDo_Request::default())
  }
}

impl rosidl_runtime_rs::Message for SetDo_Request {
  type RmwMsg = super::srv::rmw::SetDo_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        port: msg.port,
        value: msg.value,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      port: msg.port,
      value: msg.value,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      port: msg.port,
      value: msg.value,
    }
  }
}


// Corresponds to estun_msgs__srv__SetDo_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetDo_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,

}



impl Default for SetDo_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SetDo_Response::default())
  }
}

impl rosidl_runtime_rs::Message for SetDo_Response {
  type RmwMsg = super::srv::rmw::SetDo_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        message: msg.message.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        message: msg.message.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      message: msg.message.to_string(),
    }
  }
}






#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__estun_msgs__srv__GetConnectionStatus() -> *const std::ffi::c_void;
}

// Corresponds to estun_msgs__srv__GetConnectionStatus
#[allow(missing_docs, non_camel_case_types)]
pub struct GetConnectionStatus;

impl rosidl_runtime_rs::Service for GetConnectionStatus {
    type Request = GetConnectionStatus_Request;
    type Response = GetConnectionStatus_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__estun_msgs__srv__GetConnectionStatus() }
    }
}




#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__estun_msgs__srv__GetCurErrMsg() -> *const std::ffi::c_void;
}

// Corresponds to estun_msgs__srv__GetCurErrMsg
#[allow(missing_docs, non_camel_case_types)]
pub struct GetCurErrMsg;

impl rosidl_runtime_rs::Service for GetCurErrMsg {
    type Request = GetCurErrMsg_Request;
    type Response = GetCurErrMsg_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__estun_msgs__srv__GetCurErrMsg() }
    }
}




#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__estun_msgs__srv__GetDo() -> *const std::ffi::c_void;
}

// Corresponds to estun_msgs__srv__GetDo
#[allow(missing_docs, non_camel_case_types)]
pub struct GetDo;

impl rosidl_runtime_rs::Service for GetDo {
    type Request = GetDo_Request;
    type Response = GetDo_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__estun_msgs__srv__GetDo() }
    }
}




#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__estun_msgs__srv__GetJointValue() -> *const std::ffi::c_void;
}

// Corresponds to estun_msgs__srv__GetJointValue
#[allow(missing_docs, non_camel_case_types)]
pub struct GetJointValue;

impl rosidl_runtime_rs::Service for GetJointValue {
    type Request = GetJointValue_Request;
    type Response = GetJointValue_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__estun_msgs__srv__GetJointValue() }
    }
}




#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__estun_msgs__srv__GetRobotConnStatus() -> *const std::ffi::c_void;
}

// Corresponds to estun_msgs__srv__GetRobotConnStatus
#[allow(missing_docs, non_camel_case_types)]
pub struct GetRobotConnStatus;

impl rosidl_runtime_rs::Service for GetRobotConnStatus {
    type Request = GetRobotConnStatus_Request;
    type Response = GetRobotConnStatus_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__estun_msgs__srv__GetRobotConnStatus() }
    }
}




#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__estun_msgs__srv__GetTool() -> *const std::ffi::c_void;
}

// Corresponds to estun_msgs__srv__GetTool
#[allow(missing_docs, non_camel_case_types)]
pub struct GetTool;

impl rosidl_runtime_rs::Service for GetTool {
    type Request = GetTool_Request;
    type Response = GetTool_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__estun_msgs__srv__GetTool() }
    }
}




#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__estun_msgs__srv__GetUser() -> *const std::ffi::c_void;
}

// Corresponds to estun_msgs__srv__GetUser
#[allow(missing_docs, non_camel_case_types)]
pub struct GetUser;

impl rosidl_runtime_rs::Service for GetUser {
    type Request = GetUser_Request;
    type Response = GetUser_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__estun_msgs__srv__GetUser() }
    }
}




#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__estun_msgs__srv__GetWorldCpos() -> *const std::ffi::c_void;
}

// Corresponds to estun_msgs__srv__GetWorldCpos
#[allow(missing_docs, non_camel_case_types)]
pub struct GetWorldCpos;

impl rosidl_runtime_rs::Service for GetWorldCpos {
    type Request = GetWorldCpos_Request;
    type Response = GetWorldCpos_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__estun_msgs__srv__GetWorldCpos() }
    }
}




#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__estun_msgs__srv__SetDo() -> *const std::ffi::c_void;
}

// Corresponds to estun_msgs__srv__SetDo
#[allow(missing_docs, non_camel_case_types)]
pub struct SetDo;

impl rosidl_runtime_rs::Service for SetDo {
    type Request = SetDo_Request;
    type Response = SetDo_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__estun_msgs__srv__SetDo() }
    }
}


