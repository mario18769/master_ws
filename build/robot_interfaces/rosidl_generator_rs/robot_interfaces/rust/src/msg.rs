#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to robot_interfaces__msg__ObjectPose

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ObjectPose {

    // This member is not documented.
    #[allow(missing_docs)]
    pub object_type: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub axis_x: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub axis_y: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub axis_z: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub axis_pt_x: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub axis_pt_y: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub axis_pt_z: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub q_x: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub q_y: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub q_z: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub q_w: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub radius: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub length: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub mid_x: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub mid_y: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub mid_z: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub roll: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pitch: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub yaw: f64,

}



impl Default for ObjectPose {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::ObjectPose::default())
  }
}

impl rosidl_runtime_rs::Message for ObjectPose {
  type RmwMsg = super::msg::rmw::ObjectPose;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        object_type: msg.object_type.as_str().into(),
        axis_x: msg.axis_x,
        axis_y: msg.axis_y,
        axis_z: msg.axis_z,
        axis_pt_x: msg.axis_pt_x,
        axis_pt_y: msg.axis_pt_y,
        axis_pt_z: msg.axis_pt_z,
        q_x: msg.q_x,
        q_y: msg.q_y,
        q_z: msg.q_z,
        q_w: msg.q_w,
        radius: msg.radius,
        length: msg.length,
        mid_x: msg.mid_x,
        mid_y: msg.mid_y,
        mid_z: msg.mid_z,
        roll: msg.roll,
        pitch: msg.pitch,
        yaw: msg.yaw,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        object_type: msg.object_type.as_str().into(),
      axis_x: msg.axis_x,
      axis_y: msg.axis_y,
      axis_z: msg.axis_z,
      axis_pt_x: msg.axis_pt_x,
      axis_pt_y: msg.axis_pt_y,
      axis_pt_z: msg.axis_pt_z,
      q_x: msg.q_x,
      q_y: msg.q_y,
      q_z: msg.q_z,
      q_w: msg.q_w,
      radius: msg.radius,
      length: msg.length,
      mid_x: msg.mid_x,
      mid_y: msg.mid_y,
      mid_z: msg.mid_z,
      roll: msg.roll,
      pitch: msg.pitch,
      yaw: msg.yaw,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      object_type: msg.object_type.to_string(),
      axis_x: msg.axis_x,
      axis_y: msg.axis_y,
      axis_z: msg.axis_z,
      axis_pt_x: msg.axis_pt_x,
      axis_pt_y: msg.axis_pt_y,
      axis_pt_z: msg.axis_pt_z,
      q_x: msg.q_x,
      q_y: msg.q_y,
      q_z: msg.q_z,
      q_w: msg.q_w,
      radius: msg.radius,
      length: msg.length,
      mid_x: msg.mid_x,
      mid_y: msg.mid_y,
      mid_z: msg.mid_z,
      roll: msg.roll,
      pitch: msg.pitch,
      yaw: msg.yaw,
    }
  }
}


// Corresponds to robot_interfaces__msg__DetachMsg

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct DetachMsg {

    // This member is not documented.
    #[allow(missing_docs)]
    pub attach_msg: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub detach_msg: std::string::String,

}



impl Default for DetachMsg {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::DetachMsg::default())
  }
}

impl rosidl_runtime_rs::Message for DetachMsg {
  type RmwMsg = super::msg::rmw::DetachMsg;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        attach_msg: msg.attach_msg.as_str().into(),
        detach_msg: msg.detach_msg.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        attach_msg: msg.attach_msg.as_str().into(),
        detach_msg: msg.detach_msg.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      attach_msg: msg.attach_msg.to_string(),
      detach_msg: msg.detach_msg.to_string(),
    }
  }
}


// Corresponds to robot_interfaces__msg__ObjectMsg

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ObjectMsg {

    // This member is not documented.
    #[allow(missing_docs)]
    pub array: Vec<super::msg::ObjectPose>,

}



impl Default for ObjectMsg {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::ObjectMsg::default())
  }
}

impl rosidl_runtime_rs::Message for ObjectMsg {
  type RmwMsg = super::msg::rmw::ObjectMsg;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        array: msg.array
          .into_iter()
          .map(|elem| super::msg::ObjectPose::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        array: msg.array
          .iter()
          .map(|elem| super::msg::ObjectPose::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      array: msg.array
          .into_iter()
          .map(super::msg::ObjectPose::from_rmw_message)
          .collect(),
    }
  }
}


// Corresponds to robot_interfaces__msg__WaypointsAngle

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct WaypointsAngle {

    // This member is not documented.
    #[allow(missing_docs)]
    pub joint_1: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub joint_2: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub joint_3: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub joint_4: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub joint_5: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub joint_6: f64,

}



impl Default for WaypointsAngle {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::WaypointsAngle::default())
  }
}

impl rosidl_runtime_rs::Message for WaypointsAngle {
  type RmwMsg = super::msg::rmw::WaypointsAngle;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        joint_1: msg.joint_1,
        joint_2: msg.joint_2,
        joint_3: msg.joint_3,
        joint_4: msg.joint_4,
        joint_5: msg.joint_5,
        joint_6: msg.joint_6,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      joint_1: msg.joint_1,
      joint_2: msg.joint_2,
      joint_3: msg.joint_3,
      joint_4: msg.joint_4,
      joint_5: msg.joint_5,
      joint_6: msg.joint_6,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      joint_1: msg.joint_1,
      joint_2: msg.joint_2,
      joint_3: msg.joint_3,
      joint_4: msg.joint_4,
      joint_5: msg.joint_5,
      joint_6: msg.joint_6,
    }
  }
}


