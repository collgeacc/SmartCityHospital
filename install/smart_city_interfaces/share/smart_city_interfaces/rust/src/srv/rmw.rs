#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__srv__GetStatus_Request() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__srv__GetStatus_Request__init(msg: *mut GetStatus_Request) -> bool;
    fn smart_city_interfaces__srv__GetStatus_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetStatus_Request>, size: usize) -> bool;
    fn smart_city_interfaces__srv__GetStatus_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetStatus_Request>);
    fn smart_city_interfaces__srv__GetStatus_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetStatus_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<GetStatus_Request>) -> bool;
}

// Corresponds to smart_city_interfaces__srv__GetStatus_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetStatus_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for GetStatus_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__srv__GetStatus_Request__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__srv__GetStatus_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetStatus_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__srv__GetStatus_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__srv__GetStatus_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__srv__GetStatus_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetStatus_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetStatus_Request where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/srv/GetStatus_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__srv__GetStatus_Request() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__srv__GetStatus_Response() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__srv__GetStatus_Response__init(msg: *mut GetStatus_Response) -> bool;
    fn smart_city_interfaces__srv__GetStatus_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetStatus_Response>, size: usize) -> bool;
    fn smart_city_interfaces__srv__GetStatus_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetStatus_Response>);
    fn smart_city_interfaces__srv__GetStatus_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetStatus_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<GetStatus_Response>) -> bool;
}

// Corresponds to smart_city_interfaces__srv__GetStatus_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetStatus_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub node_name: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub healthy: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub status_text: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub last_update: builtin_interfaces::msg::rmw::Time,

}



impl Default for GetStatus_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__srv__GetStatus_Response__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__srv__GetStatus_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetStatus_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__srv__GetStatus_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__srv__GetStatus_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__srv__GetStatus_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetStatus_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetStatus_Response where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/srv/GetStatus_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__srv__GetStatus_Response() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__srv__RegisterNode_Request() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__srv__RegisterNode_Request__init(msg: *mut RegisterNode_Request) -> bool;
    fn smart_city_interfaces__srv__RegisterNode_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RegisterNode_Request>, size: usize) -> bool;
    fn smart_city_interfaces__srv__RegisterNode_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RegisterNode_Request>);
    fn smart_city_interfaces__srv__RegisterNode_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RegisterNode_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<RegisterNode_Request>) -> bool;
}

// Corresponds to smart_city_interfaces__srv__RegisterNode_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RegisterNode_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub node_name: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub student_id: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub published_topics: rosidl_runtime_rs::Sequence<rosidl_runtime_rs::String>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub subscribed_topics: rosidl_runtime_rs::Sequence<rosidl_runtime_rs::String>,

}



impl Default for RegisterNode_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__srv__RegisterNode_Request__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__srv__RegisterNode_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RegisterNode_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__srv__RegisterNode_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__srv__RegisterNode_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__srv__RegisterNode_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RegisterNode_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RegisterNode_Request where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/srv/RegisterNode_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__srv__RegisterNode_Request() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__srv__RegisterNode_Response() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__srv__RegisterNode_Response__init(msg: *mut RegisterNode_Response) -> bool;
    fn smart_city_interfaces__srv__RegisterNode_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RegisterNode_Response>, size: usize) -> bool;
    fn smart_city_interfaces__srv__RegisterNode_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RegisterNode_Response>);
    fn smart_city_interfaces__srv__RegisterNode_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RegisterNode_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<RegisterNode_Response>) -> bool;
}

// Corresponds to smart_city_interfaces__srv__RegisterNode_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RegisterNode_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for RegisterNode_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__srv__RegisterNode_Response__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__srv__RegisterNode_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RegisterNode_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__srv__RegisterNode_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__srv__RegisterNode_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__srv__RegisterNode_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RegisterNode_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RegisterNode_Response where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/srv/RegisterNode_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__srv__RegisterNode_Response() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__srv__SetStrategy_Request() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__srv__SetStrategy_Request__init(msg: *mut SetStrategy_Request) -> bool;
    fn smart_city_interfaces__srv__SetStrategy_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetStrategy_Request>, size: usize) -> bool;
    fn smart_city_interfaces__srv__SetStrategy_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetStrategy_Request>);
    fn smart_city_interfaces__srv__SetStrategy_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetStrategy_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<SetStrategy_Request>) -> bool;
}

// Corresponds to smart_city_interfaces__srv__SetStrategy_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetStrategy_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub strategy_name: rosidl_runtime_rs::String,

}



impl Default for SetStrategy_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__srv__SetStrategy_Request__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__srv__SetStrategy_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetStrategy_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__srv__SetStrategy_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__srv__SetStrategy_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__srv__SetStrategy_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetStrategy_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetStrategy_Request where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/srv/SetStrategy_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__srv__SetStrategy_Request() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__srv__SetStrategy_Response() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__srv__SetStrategy_Response__init(msg: *mut SetStrategy_Response) -> bool;
    fn smart_city_interfaces__srv__SetStrategy_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetStrategy_Response>, size: usize) -> bool;
    fn smart_city_interfaces__srv__SetStrategy_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetStrategy_Response>);
    fn smart_city_interfaces__srv__SetStrategy_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetStrategy_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<SetStrategy_Response>) -> bool;
}

// Corresponds to smart_city_interfaces__srv__SetStrategy_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetStrategy_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub active_strategy: rosidl_runtime_rs::String,

}



impl Default for SetStrategy_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__srv__SetStrategy_Response__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__srv__SetStrategy_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetStrategy_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__srv__SetStrategy_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__srv__SetStrategy_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__srv__SetStrategy_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetStrategy_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetStrategy_Response where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/srv/SetStrategy_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__srv__SetStrategy_Response() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__srv__RequestAdmission_Request() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__srv__RequestAdmission_Request__init(msg: *mut RequestAdmission_Request) -> bool;
    fn smart_city_interfaces__srv__RequestAdmission_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RequestAdmission_Request>, size: usize) -> bool;
    fn smart_city_interfaces__srv__RequestAdmission_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RequestAdmission_Request>);
    fn smart_city_interfaces__srv__RequestAdmission_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RequestAdmission_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<RequestAdmission_Request>) -> bool;
}

// Corresponds to smart_city_interfaces__srv__RequestAdmission_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestAdmission_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub patient_type: u8,

}



impl Default for RequestAdmission_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__srv__RequestAdmission_Request__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__srv__RequestAdmission_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RequestAdmission_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__srv__RequestAdmission_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__srv__RequestAdmission_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__srv__RequestAdmission_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RequestAdmission_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RequestAdmission_Request where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/srv/RequestAdmission_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__srv__RequestAdmission_Request() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__srv__RequestAdmission_Response() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__srv__RequestAdmission_Response__init(msg: *mut RequestAdmission_Response) -> bool;
    fn smart_city_interfaces__srv__RequestAdmission_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RequestAdmission_Response>, size: usize) -> bool;
    fn smart_city_interfaces__srv__RequestAdmission_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RequestAdmission_Response>);
    fn smart_city_interfaces__srv__RequestAdmission_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RequestAdmission_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<RequestAdmission_Response>) -> bool;
}

// Corresponds to smart_city_interfaces__srv__RequestAdmission_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestAdmission_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub ward: rosidl_runtime_rs::String,

}



impl Default for RequestAdmission_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__srv__RequestAdmission_Response__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__srv__RequestAdmission_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RequestAdmission_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__srv__RequestAdmission_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__srv__RequestAdmission_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__srv__RequestAdmission_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RequestAdmission_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RequestAdmission_Response where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/srv/RequestAdmission_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__srv__RequestAdmission_Response() }
  }
}






#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__smart_city_interfaces__srv__GetStatus() -> *const std::ffi::c_void;
}

// Corresponds to smart_city_interfaces__srv__GetStatus
#[allow(missing_docs, non_camel_case_types)]
pub struct GetStatus;

impl rosidl_runtime_rs::Service for GetStatus {
    type Request = GetStatus_Request;
    type Response = GetStatus_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__smart_city_interfaces__srv__GetStatus() }
    }
}




#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__smart_city_interfaces__srv__RegisterNode() -> *const std::ffi::c_void;
}

// Corresponds to smart_city_interfaces__srv__RegisterNode
#[allow(missing_docs, non_camel_case_types)]
pub struct RegisterNode;

impl rosidl_runtime_rs::Service for RegisterNode {
    type Request = RegisterNode_Request;
    type Response = RegisterNode_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__smart_city_interfaces__srv__RegisterNode() }
    }
}




#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__smart_city_interfaces__srv__SetStrategy() -> *const std::ffi::c_void;
}

// Corresponds to smart_city_interfaces__srv__SetStrategy
#[allow(missing_docs, non_camel_case_types)]
pub struct SetStrategy;

impl rosidl_runtime_rs::Service for SetStrategy {
    type Request = SetStrategy_Request;
    type Response = SetStrategy_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__smart_city_interfaces__srv__SetStrategy() }
    }
}




#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__smart_city_interfaces__srv__RequestAdmission() -> *const std::ffi::c_void;
}

// Corresponds to smart_city_interfaces__srv__RequestAdmission
#[allow(missing_docs, non_camel_case_types)]
pub struct RequestAdmission;

impl rosidl_runtime_rs::Service for RequestAdmission {
    type Request = RequestAdmission_Request;
    type Response = RequestAdmission_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__smart_city_interfaces__srv__RequestAdmission() }
    }
}


