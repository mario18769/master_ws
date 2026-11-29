#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetConnectionStatus_Request() -> *const std::ffi::c_void;
}

#[link(name = "estun_msgs__rosidl_generator_c")]
extern "C" {
    fn estun_msgs__srv__GetConnectionStatus_Request__init(msg: *mut GetConnectionStatus_Request) -> bool;
    fn estun_msgs__srv__GetConnectionStatus_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetConnectionStatus_Request>, size: usize) -> bool;
    fn estun_msgs__srv__GetConnectionStatus_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetConnectionStatus_Request>);
    fn estun_msgs__srv__GetConnectionStatus_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetConnectionStatus_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<GetConnectionStatus_Request>) -> bool;
}

// Corresponds to estun_msgs__srv__GetConnectionStatus_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetConnectionStatus_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for GetConnectionStatus_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !estun_msgs__srv__GetConnectionStatus_Request__init(&mut msg as *mut _) {
        panic!("Call to estun_msgs__srv__GetConnectionStatus_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetConnectionStatus_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetConnectionStatus_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetConnectionStatus_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetConnectionStatus_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetConnectionStatus_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetConnectionStatus_Request where Self: Sized {
  const TYPE_NAME: &'static str = "estun_msgs/srv/GetConnectionStatus_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetConnectionStatus_Request() }
  }
}


#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetConnectionStatus_Response() -> *const std::ffi::c_void;
}

#[link(name = "estun_msgs__rosidl_generator_c")]
extern "C" {
    fn estun_msgs__srv__GetConnectionStatus_Response__init(msg: *mut GetConnectionStatus_Response) -> bool;
    fn estun_msgs__srv__GetConnectionStatus_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetConnectionStatus_Response>, size: usize) -> bool;
    fn estun_msgs__srv__GetConnectionStatus_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetConnectionStatus_Response>);
    fn estun_msgs__srv__GetConnectionStatus_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetConnectionStatus_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<GetConnectionStatus_Response>) -> bool;
}

// Corresponds to estun_msgs__srv__GetConnectionStatus_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetConnectionStatus_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: super::super::msg::rmw::ConnectionStatus,

}



impl Default for GetConnectionStatus_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !estun_msgs__srv__GetConnectionStatus_Response__init(&mut msg as *mut _) {
        panic!("Call to estun_msgs__srv__GetConnectionStatus_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetConnectionStatus_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetConnectionStatus_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetConnectionStatus_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetConnectionStatus_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetConnectionStatus_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetConnectionStatus_Response where Self: Sized {
  const TYPE_NAME: &'static str = "estun_msgs/srv/GetConnectionStatus_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetConnectionStatus_Response() }
  }
}


#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetCurErrMsg_Request() -> *const std::ffi::c_void;
}

#[link(name = "estun_msgs__rosidl_generator_c")]
extern "C" {
    fn estun_msgs__srv__GetCurErrMsg_Request__init(msg: *mut GetCurErrMsg_Request) -> bool;
    fn estun_msgs__srv__GetCurErrMsg_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetCurErrMsg_Request>, size: usize) -> bool;
    fn estun_msgs__srv__GetCurErrMsg_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetCurErrMsg_Request>);
    fn estun_msgs__srv__GetCurErrMsg_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetCurErrMsg_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<GetCurErrMsg_Request>) -> bool;
}

// Corresponds to estun_msgs__srv__GetCurErrMsg_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetCurErrMsg_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for GetCurErrMsg_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !estun_msgs__srv__GetCurErrMsg_Request__init(&mut msg as *mut _) {
        panic!("Call to estun_msgs__srv__GetCurErrMsg_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetCurErrMsg_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetCurErrMsg_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetCurErrMsg_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetCurErrMsg_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetCurErrMsg_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetCurErrMsg_Request where Self: Sized {
  const TYPE_NAME: &'static str = "estun_msgs/srv/GetCurErrMsg_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetCurErrMsg_Request() }
  }
}


#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetCurErrMsg_Response() -> *const std::ffi::c_void;
}

#[link(name = "estun_msgs__rosidl_generator_c")]
extern "C" {
    fn estun_msgs__srv__GetCurErrMsg_Response__init(msg: *mut GetCurErrMsg_Response) -> bool;
    fn estun_msgs__srv__GetCurErrMsg_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetCurErrMsg_Response>, size: usize) -> bool;
    fn estun_msgs__srv__GetCurErrMsg_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetCurErrMsg_Response>);
    fn estun_msgs__srv__GetCurErrMsg_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetCurErrMsg_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<GetCurErrMsg_Response>) -> bool;
}

// Corresponds to estun_msgs__srv__GetCurErrMsg_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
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
    pub err_msg: rosidl_runtime_rs::String,

}



impl Default for GetCurErrMsg_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !estun_msgs__srv__GetCurErrMsg_Response__init(&mut msg as *mut _) {
        panic!("Call to estun_msgs__srv__GetCurErrMsg_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetCurErrMsg_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetCurErrMsg_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetCurErrMsg_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetCurErrMsg_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetCurErrMsg_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetCurErrMsg_Response where Self: Sized {
  const TYPE_NAME: &'static str = "estun_msgs/srv/GetCurErrMsg_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetCurErrMsg_Response() }
  }
}


#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetDo_Request() -> *const std::ffi::c_void;
}

#[link(name = "estun_msgs__rosidl_generator_c")]
extern "C" {
    fn estun_msgs__srv__GetDo_Request__init(msg: *mut GetDo_Request) -> bool;
    fn estun_msgs__srv__GetDo_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetDo_Request>, size: usize) -> bool;
    fn estun_msgs__srv__GetDo_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetDo_Request>);
    fn estun_msgs__srv__GetDo_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetDo_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<GetDo_Request>) -> bool;
}

// Corresponds to estun_msgs__srv__GetDo_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetDo_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub port: u16,

}



impl Default for GetDo_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !estun_msgs__srv__GetDo_Request__init(&mut msg as *mut _) {
        panic!("Call to estun_msgs__srv__GetDo_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetDo_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetDo_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetDo_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetDo_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetDo_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetDo_Request where Self: Sized {
  const TYPE_NAME: &'static str = "estun_msgs/srv/GetDo_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetDo_Request() }
  }
}


#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetDo_Response() -> *const std::ffi::c_void;
}

#[link(name = "estun_msgs__rosidl_generator_c")]
extern "C" {
    fn estun_msgs__srv__GetDo_Response__init(msg: *mut GetDo_Response) -> bool;
    fn estun_msgs__srv__GetDo_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetDo_Response>, size: usize) -> bool;
    fn estun_msgs__srv__GetDo_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetDo_Response>);
    fn estun_msgs__srv__GetDo_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetDo_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<GetDo_Response>) -> bool;
}

// Corresponds to estun_msgs__srv__GetDo_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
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
    pub message: rosidl_runtime_rs::String,

}



impl Default for GetDo_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !estun_msgs__srv__GetDo_Response__init(&mut msg as *mut _) {
        panic!("Call to estun_msgs__srv__GetDo_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetDo_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetDo_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetDo_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetDo_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetDo_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetDo_Response where Self: Sized {
  const TYPE_NAME: &'static str = "estun_msgs/srv/GetDo_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetDo_Response() }
  }
}


#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetJointValue_Request() -> *const std::ffi::c_void;
}

#[link(name = "estun_msgs__rosidl_generator_c")]
extern "C" {
    fn estun_msgs__srv__GetJointValue_Request__init(msg: *mut GetJointValue_Request) -> bool;
    fn estun_msgs__srv__GetJointValue_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetJointValue_Request>, size: usize) -> bool;
    fn estun_msgs__srv__GetJointValue_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetJointValue_Request>);
    fn estun_msgs__srv__GetJointValue_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetJointValue_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<GetJointValue_Request>) -> bool;
}

// Corresponds to estun_msgs__srv__GetJointValue_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetJointValue_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for GetJointValue_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !estun_msgs__srv__GetJointValue_Request__init(&mut msg as *mut _) {
        panic!("Call to estun_msgs__srv__GetJointValue_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetJointValue_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetJointValue_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetJointValue_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetJointValue_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetJointValue_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetJointValue_Request where Self: Sized {
  const TYPE_NAME: &'static str = "estun_msgs/srv/GetJointValue_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetJointValue_Request() }
  }
}


#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetJointValue_Response() -> *const std::ffi::c_void;
}

#[link(name = "estun_msgs__rosidl_generator_c")]
extern "C" {
    fn estun_msgs__srv__GetJointValue_Response__init(msg: *mut GetJointValue_Response) -> bool;
    fn estun_msgs__srv__GetJointValue_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetJointValue_Response>, size: usize) -> bool;
    fn estun_msgs__srv__GetJointValue_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetJointValue_Response>);
    fn estun_msgs__srv__GetJointValue_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetJointValue_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<GetJointValue_Response>) -> bool;
}

// Corresponds to estun_msgs__srv__GetJointValue_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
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
    unsafe {
      let mut msg = std::mem::zeroed();
      if !estun_msgs__srv__GetJointValue_Response__init(&mut msg as *mut _) {
        panic!("Call to estun_msgs__srv__GetJointValue_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetJointValue_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetJointValue_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetJointValue_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetJointValue_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetJointValue_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetJointValue_Response where Self: Sized {
  const TYPE_NAME: &'static str = "estun_msgs/srv/GetJointValue_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetJointValue_Response() }
  }
}


#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetRobotConnStatus_Request() -> *const std::ffi::c_void;
}

#[link(name = "estun_msgs__rosidl_generator_c")]
extern "C" {
    fn estun_msgs__srv__GetRobotConnStatus_Request__init(msg: *mut GetRobotConnStatus_Request) -> bool;
    fn estun_msgs__srv__GetRobotConnStatus_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetRobotConnStatus_Request>, size: usize) -> bool;
    fn estun_msgs__srv__GetRobotConnStatus_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetRobotConnStatus_Request>);
    fn estun_msgs__srv__GetRobotConnStatus_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetRobotConnStatus_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<GetRobotConnStatus_Request>) -> bool;
}

// Corresponds to estun_msgs__srv__GetRobotConnStatus_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetRobotConnStatus_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for GetRobotConnStatus_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !estun_msgs__srv__GetRobotConnStatus_Request__init(&mut msg as *mut _) {
        panic!("Call to estun_msgs__srv__GetRobotConnStatus_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetRobotConnStatus_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetRobotConnStatus_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetRobotConnStatus_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetRobotConnStatus_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetRobotConnStatus_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetRobotConnStatus_Request where Self: Sized {
  const TYPE_NAME: &'static str = "estun_msgs/srv/GetRobotConnStatus_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetRobotConnStatus_Request() }
  }
}


#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetRobotConnStatus_Response() -> *const std::ffi::c_void;
}

#[link(name = "estun_msgs__rosidl_generator_c")]
extern "C" {
    fn estun_msgs__srv__GetRobotConnStatus_Response__init(msg: *mut GetRobotConnStatus_Response) -> bool;
    fn estun_msgs__srv__GetRobotConnStatus_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetRobotConnStatus_Response>, size: usize) -> bool;
    fn estun_msgs__srv__GetRobotConnStatus_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetRobotConnStatus_Response>);
    fn estun_msgs__srv__GetRobotConnStatus_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetRobotConnStatus_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<GetRobotConnStatus_Response>) -> bool;
}

// Corresponds to estun_msgs__srv__GetRobotConnStatus_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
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
    unsafe {
      let mut msg = std::mem::zeroed();
      if !estun_msgs__srv__GetRobotConnStatus_Response__init(&mut msg as *mut _) {
        panic!("Call to estun_msgs__srv__GetRobotConnStatus_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetRobotConnStatus_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetRobotConnStatus_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetRobotConnStatus_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetRobotConnStatus_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetRobotConnStatus_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetRobotConnStatus_Response where Self: Sized {
  const TYPE_NAME: &'static str = "estun_msgs/srv/GetRobotConnStatus_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetRobotConnStatus_Response() }
  }
}


#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetTool_Request() -> *const std::ffi::c_void;
}

#[link(name = "estun_msgs__rosidl_generator_c")]
extern "C" {
    fn estun_msgs__srv__GetTool_Request__init(msg: *mut GetTool_Request) -> bool;
    fn estun_msgs__srv__GetTool_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetTool_Request>, size: usize) -> bool;
    fn estun_msgs__srv__GetTool_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetTool_Request>);
    fn estun_msgs__srv__GetTool_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetTool_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<GetTool_Request>) -> bool;
}

// Corresponds to estun_msgs__srv__GetTool_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetTool_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub tool_id: i32,

}



impl Default for GetTool_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !estun_msgs__srv__GetTool_Request__init(&mut msg as *mut _) {
        panic!("Call to estun_msgs__srv__GetTool_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetTool_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetTool_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetTool_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetTool_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetTool_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetTool_Request where Self: Sized {
  const TYPE_NAME: &'static str = "estun_msgs/srv/GetTool_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetTool_Request() }
  }
}


#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetTool_Response() -> *const std::ffi::c_void;
}

#[link(name = "estun_msgs__rosidl_generator_c")]
extern "C" {
    fn estun_msgs__srv__GetTool_Response__init(msg: *mut GetTool_Response) -> bool;
    fn estun_msgs__srv__GetTool_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetTool_Response>, size: usize) -> bool;
    fn estun_msgs__srv__GetTool_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetTool_Response>);
    fn estun_msgs__srv__GetTool_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetTool_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<GetTool_Response>) -> bool;
}

// Corresponds to estun_msgs__srv__GetTool_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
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
    unsafe {
      let mut msg = std::mem::zeroed();
      if !estun_msgs__srv__GetTool_Response__init(&mut msg as *mut _) {
        panic!("Call to estun_msgs__srv__GetTool_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetTool_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetTool_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetTool_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetTool_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetTool_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetTool_Response where Self: Sized {
  const TYPE_NAME: &'static str = "estun_msgs/srv/GetTool_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetTool_Response() }
  }
}


#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetUser_Request() -> *const std::ffi::c_void;
}

#[link(name = "estun_msgs__rosidl_generator_c")]
extern "C" {
    fn estun_msgs__srv__GetUser_Request__init(msg: *mut GetUser_Request) -> bool;
    fn estun_msgs__srv__GetUser_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetUser_Request>, size: usize) -> bool;
    fn estun_msgs__srv__GetUser_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetUser_Request>);
    fn estun_msgs__srv__GetUser_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetUser_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<GetUser_Request>) -> bool;
}

// Corresponds to estun_msgs__srv__GetUser_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetUser_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub user_id: i32,

}



impl Default for GetUser_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !estun_msgs__srv__GetUser_Request__init(&mut msg as *mut _) {
        panic!("Call to estun_msgs__srv__GetUser_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetUser_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetUser_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetUser_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetUser_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetUser_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetUser_Request where Self: Sized {
  const TYPE_NAME: &'static str = "estun_msgs/srv/GetUser_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetUser_Request() }
  }
}


#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetUser_Response() -> *const std::ffi::c_void;
}

#[link(name = "estun_msgs__rosidl_generator_c")]
extern "C" {
    fn estun_msgs__srv__GetUser_Response__init(msg: *mut GetUser_Response) -> bool;
    fn estun_msgs__srv__GetUser_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetUser_Response>, size: usize) -> bool;
    fn estun_msgs__srv__GetUser_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetUser_Response>);
    fn estun_msgs__srv__GetUser_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetUser_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<GetUser_Response>) -> bool;
}

// Corresponds to estun_msgs__srv__GetUser_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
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
    unsafe {
      let mut msg = std::mem::zeroed();
      if !estun_msgs__srv__GetUser_Response__init(&mut msg as *mut _) {
        panic!("Call to estun_msgs__srv__GetUser_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetUser_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetUser_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetUser_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetUser_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetUser_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetUser_Response where Self: Sized {
  const TYPE_NAME: &'static str = "estun_msgs/srv/GetUser_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetUser_Response() }
  }
}


#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetWorldCpos_Request() -> *const std::ffi::c_void;
}

#[link(name = "estun_msgs__rosidl_generator_c")]
extern "C" {
    fn estun_msgs__srv__GetWorldCpos_Request__init(msg: *mut GetWorldCpos_Request) -> bool;
    fn estun_msgs__srv__GetWorldCpos_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetWorldCpos_Request>, size: usize) -> bool;
    fn estun_msgs__srv__GetWorldCpos_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetWorldCpos_Request>);
    fn estun_msgs__srv__GetWorldCpos_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetWorldCpos_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<GetWorldCpos_Request>) -> bool;
}

// Corresponds to estun_msgs__srv__GetWorldCpos_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetWorldCpos_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for GetWorldCpos_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !estun_msgs__srv__GetWorldCpos_Request__init(&mut msg as *mut _) {
        panic!("Call to estun_msgs__srv__GetWorldCpos_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetWorldCpos_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetWorldCpos_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetWorldCpos_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetWorldCpos_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetWorldCpos_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetWorldCpos_Request where Self: Sized {
  const TYPE_NAME: &'static str = "estun_msgs/srv/GetWorldCpos_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetWorldCpos_Request() }
  }
}


#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetWorldCpos_Response() -> *const std::ffi::c_void;
}

#[link(name = "estun_msgs__rosidl_generator_c")]
extern "C" {
    fn estun_msgs__srv__GetWorldCpos_Response__init(msg: *mut GetWorldCpos_Response) -> bool;
    fn estun_msgs__srv__GetWorldCpos_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetWorldCpos_Response>, size: usize) -> bool;
    fn estun_msgs__srv__GetWorldCpos_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetWorldCpos_Response>);
    fn estun_msgs__srv__GetWorldCpos_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetWorldCpos_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<GetWorldCpos_Response>) -> bool;
}

// Corresponds to estun_msgs__srv__GetWorldCpos_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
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
    unsafe {
      let mut msg = std::mem::zeroed();
      if !estun_msgs__srv__GetWorldCpos_Response__init(&mut msg as *mut _) {
        panic!("Call to estun_msgs__srv__GetWorldCpos_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetWorldCpos_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetWorldCpos_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetWorldCpos_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__GetWorldCpos_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetWorldCpos_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetWorldCpos_Response where Self: Sized {
  const TYPE_NAME: &'static str = "estun_msgs/srv/GetWorldCpos_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__GetWorldCpos_Response() }
  }
}


#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__SetDo_Request() -> *const std::ffi::c_void;
}

#[link(name = "estun_msgs__rosidl_generator_c")]
extern "C" {
    fn estun_msgs__srv__SetDo_Request__init(msg: *mut SetDo_Request) -> bool;
    fn estun_msgs__srv__SetDo_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetDo_Request>, size: usize) -> bool;
    fn estun_msgs__srv__SetDo_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetDo_Request>);
    fn estun_msgs__srv__SetDo_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetDo_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<SetDo_Request>) -> bool;
}

// Corresponds to estun_msgs__srv__SetDo_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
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
    unsafe {
      let mut msg = std::mem::zeroed();
      if !estun_msgs__srv__SetDo_Request__init(&mut msg as *mut _) {
        panic!("Call to estun_msgs__srv__SetDo_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetDo_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__SetDo_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__SetDo_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__SetDo_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetDo_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetDo_Request where Self: Sized {
  const TYPE_NAME: &'static str = "estun_msgs/srv/SetDo_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__SetDo_Request() }
  }
}


#[link(name = "estun_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__SetDo_Response() -> *const std::ffi::c_void;
}

#[link(name = "estun_msgs__rosidl_generator_c")]
extern "C" {
    fn estun_msgs__srv__SetDo_Response__init(msg: *mut SetDo_Response) -> bool;
    fn estun_msgs__srv__SetDo_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetDo_Response>, size: usize) -> bool;
    fn estun_msgs__srv__SetDo_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetDo_Response>);
    fn estun_msgs__srv__SetDo_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetDo_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<SetDo_Response>) -> bool;
}

// Corresponds to estun_msgs__srv__SetDo_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetDo_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for SetDo_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !estun_msgs__srv__SetDo_Response__init(&mut msg as *mut _) {
        panic!("Call to estun_msgs__srv__SetDo_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetDo_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__SetDo_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__SetDo_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { estun_msgs__srv__SetDo_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetDo_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetDo_Response where Self: Sized {
  const TYPE_NAME: &'static str = "estun_msgs/srv/SetDo_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__estun_msgs__srv__SetDo_Response() }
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


