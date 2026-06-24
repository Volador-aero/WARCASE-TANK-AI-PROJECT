#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__messages__srv__SelectTarget_Request() -> *const std::ffi::c_void;
}

#[link(name = "messages__rosidl_generator_c")]
extern "C" {
    fn messages__srv__SelectTarget_Request__init(msg: *mut SelectTarget_Request) -> bool;
    fn messages__srv__SelectTarget_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SelectTarget_Request>, size: usize) -> bool;
    fn messages__srv__SelectTarget_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SelectTarget_Request>);
    fn messages__srv__SelectTarget_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SelectTarget_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<SelectTarget_Request>) -> bool;
}

// Corresponds to messages__srv__SelectTarget_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SelectTarget_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub target_id: u32,

}



impl Default for SelectTarget_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !messages__srv__SelectTarget_Request__init(&mut msg as *mut _) {
        panic!("Call to messages__srv__SelectTarget_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SelectTarget_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__srv__SelectTarget_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__srv__SelectTarget_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__srv__SelectTarget_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SelectTarget_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SelectTarget_Request where Self: Sized {
  const TYPE_NAME: &'static str = "messages/srv/SelectTarget_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__messages__srv__SelectTarget_Request() }
  }
}


#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__messages__srv__SelectTarget_Response() -> *const std::ffi::c_void;
}

#[link(name = "messages__rosidl_generator_c")]
extern "C" {
    fn messages__srv__SelectTarget_Response__init(msg: *mut SelectTarget_Response) -> bool;
    fn messages__srv__SelectTarget_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SelectTarget_Response>, size: usize) -> bool;
    fn messages__srv__SelectTarget_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SelectTarget_Response>);
    fn messages__srv__SelectTarget_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SelectTarget_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<SelectTarget_Response>) -> bool;
}

// Corresponds to messages__srv__SelectTarget_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SelectTarget_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for SelectTarget_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !messages__srv__SelectTarget_Response__init(&mut msg as *mut _) {
        panic!("Call to messages__srv__SelectTarget_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SelectTarget_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__srv__SelectTarget_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__srv__SelectTarget_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__srv__SelectTarget_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SelectTarget_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SelectTarget_Response where Self: Sized {
  const TYPE_NAME: &'static str = "messages/srv/SelectTarget_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__messages__srv__SelectTarget_Response() }
  }
}


#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__messages__srv__ResetTracker_Request() -> *const std::ffi::c_void;
}

#[link(name = "messages__rosidl_generator_c")]
extern "C" {
    fn messages__srv__ResetTracker_Request__init(msg: *mut ResetTracker_Request) -> bool;
    fn messages__srv__ResetTracker_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ResetTracker_Request>, size: usize) -> bool;
    fn messages__srv__ResetTracker_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ResetTracker_Request>);
    fn messages__srv__ResetTracker_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ResetTracker_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<ResetTracker_Request>) -> bool;
}

// Corresponds to messages__srv__ResetTracker_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ResetTracker_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for ResetTracker_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !messages__srv__ResetTracker_Request__init(&mut msg as *mut _) {
        panic!("Call to messages__srv__ResetTracker_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ResetTracker_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__srv__ResetTracker_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__srv__ResetTracker_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__srv__ResetTracker_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ResetTracker_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ResetTracker_Request where Self: Sized {
  const TYPE_NAME: &'static str = "messages/srv/ResetTracker_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__messages__srv__ResetTracker_Request() }
  }
}


#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__messages__srv__ResetTracker_Response() -> *const std::ffi::c_void;
}

#[link(name = "messages__rosidl_generator_c")]
extern "C" {
    fn messages__srv__ResetTracker_Response__init(msg: *mut ResetTracker_Response) -> bool;
    fn messages__srv__ResetTracker_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ResetTracker_Response>, size: usize) -> bool;
    fn messages__srv__ResetTracker_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ResetTracker_Response>);
    fn messages__srv__ResetTracker_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ResetTracker_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<ResetTracker_Response>) -> bool;
}

// Corresponds to messages__srv__ResetTracker_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ResetTracker_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for ResetTracker_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !messages__srv__ResetTracker_Response__init(&mut msg as *mut _) {
        panic!("Call to messages__srv__ResetTracker_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ResetTracker_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__srv__ResetTracker_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__srv__ResetTracker_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__srv__ResetTracker_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ResetTracker_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ResetTracker_Response where Self: Sized {
  const TYPE_NAME: &'static str = "messages/srv/ResetTracker_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__messages__srv__ResetTracker_Response() }
  }
}


#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__messages__srv__ResumePatrol_Request() -> *const std::ffi::c_void;
}

#[link(name = "messages__rosidl_generator_c")]
extern "C" {
    fn messages__srv__ResumePatrol_Request__init(msg: *mut ResumePatrol_Request) -> bool;
    fn messages__srv__ResumePatrol_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ResumePatrol_Request>, size: usize) -> bool;
    fn messages__srv__ResumePatrol_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ResumePatrol_Request>);
    fn messages__srv__ResumePatrol_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ResumePatrol_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<ResumePatrol_Request>) -> bool;
}

// Corresponds to messages__srv__ResumePatrol_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ResumePatrol_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for ResumePatrol_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !messages__srv__ResumePatrol_Request__init(&mut msg as *mut _) {
        panic!("Call to messages__srv__ResumePatrol_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ResumePatrol_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__srv__ResumePatrol_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__srv__ResumePatrol_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__srv__ResumePatrol_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ResumePatrol_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ResumePatrol_Request where Self: Sized {
  const TYPE_NAME: &'static str = "messages/srv/ResumePatrol_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__messages__srv__ResumePatrol_Request() }
  }
}


#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__messages__srv__ResumePatrol_Response() -> *const std::ffi::c_void;
}

#[link(name = "messages__rosidl_generator_c")]
extern "C" {
    fn messages__srv__ResumePatrol_Response__init(msg: *mut ResumePatrol_Response) -> bool;
    fn messages__srv__ResumePatrol_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ResumePatrol_Response>, size: usize) -> bool;
    fn messages__srv__ResumePatrol_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ResumePatrol_Response>);
    fn messages__srv__ResumePatrol_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ResumePatrol_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<ResumePatrol_Response>) -> bool;
}

// Corresponds to messages__srv__ResumePatrol_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ResumePatrol_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for ResumePatrol_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !messages__srv__ResumePatrol_Response__init(&mut msg as *mut _) {
        panic!("Call to messages__srv__ResumePatrol_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ResumePatrol_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__srv__ResumePatrol_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__srv__ResumePatrol_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__srv__ResumePatrol_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ResumePatrol_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ResumePatrol_Response where Self: Sized {
  const TYPE_NAME: &'static str = "messages/srv/ResumePatrol_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__messages__srv__ResumePatrol_Response() }
  }
}


#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__messages__srv__CancelSearch_Request() -> *const std::ffi::c_void;
}

#[link(name = "messages__rosidl_generator_c")]
extern "C" {
    fn messages__srv__CancelSearch_Request__init(msg: *mut CancelSearch_Request) -> bool;
    fn messages__srv__CancelSearch_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CancelSearch_Request>, size: usize) -> bool;
    fn messages__srv__CancelSearch_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CancelSearch_Request>);
    fn messages__srv__CancelSearch_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CancelSearch_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<CancelSearch_Request>) -> bool;
}

// Corresponds to messages__srv__CancelSearch_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CancelSearch_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for CancelSearch_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !messages__srv__CancelSearch_Request__init(&mut msg as *mut _) {
        panic!("Call to messages__srv__CancelSearch_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CancelSearch_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__srv__CancelSearch_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__srv__CancelSearch_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__srv__CancelSearch_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CancelSearch_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CancelSearch_Request where Self: Sized {
  const TYPE_NAME: &'static str = "messages/srv/CancelSearch_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__messages__srv__CancelSearch_Request() }
  }
}


#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__messages__srv__CancelSearch_Response() -> *const std::ffi::c_void;
}

#[link(name = "messages__rosidl_generator_c")]
extern "C" {
    fn messages__srv__CancelSearch_Response__init(msg: *mut CancelSearch_Response) -> bool;
    fn messages__srv__CancelSearch_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CancelSearch_Response>, size: usize) -> bool;
    fn messages__srv__CancelSearch_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CancelSearch_Response>);
    fn messages__srv__CancelSearch_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CancelSearch_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<CancelSearch_Response>) -> bool;
}

// Corresponds to messages__srv__CancelSearch_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CancelSearch_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for CancelSearch_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !messages__srv__CancelSearch_Response__init(&mut msg as *mut _) {
        panic!("Call to messages__srv__CancelSearch_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CancelSearch_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__srv__CancelSearch_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__srv__CancelSearch_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__srv__CancelSearch_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CancelSearch_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CancelSearch_Response where Self: Sized {
  const TYPE_NAME: &'static str = "messages/srv/CancelSearch_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__messages__srv__CancelSearch_Response() }
  }
}






#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__messages__srv__SelectTarget() -> *const std::ffi::c_void;
}

// Corresponds to messages__srv__SelectTarget
#[allow(missing_docs, non_camel_case_types)]
pub struct SelectTarget;

impl rosidl_runtime_rs::Service for SelectTarget {
    type Request = SelectTarget_Request;
    type Response = SelectTarget_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__messages__srv__SelectTarget() }
    }
}




#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__messages__srv__ResetTracker() -> *const std::ffi::c_void;
}

// Corresponds to messages__srv__ResetTracker
#[allow(missing_docs, non_camel_case_types)]
pub struct ResetTracker;

impl rosidl_runtime_rs::Service for ResetTracker {
    type Request = ResetTracker_Request;
    type Response = ResetTracker_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__messages__srv__ResetTracker() }
    }
}




#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__messages__srv__ResumePatrol() -> *const std::ffi::c_void;
}

// Corresponds to messages__srv__ResumePatrol
#[allow(missing_docs, non_camel_case_types)]
pub struct ResumePatrol;

impl rosidl_runtime_rs::Service for ResumePatrol {
    type Request = ResumePatrol_Request;
    type Response = ResumePatrol_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__messages__srv__ResumePatrol() }
    }
}




#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__messages__srv__CancelSearch() -> *const std::ffi::c_void;
}

// Corresponds to messages__srv__CancelSearch
#[allow(missing_docs, non_camel_case_types)]
pub struct CancelSearch;

impl rosidl_runtime_rs::Service for CancelSearch {
    type Request = CancelSearch_Request;
    type Response = CancelSearch_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__messages__srv__CancelSearch() }
    }
}


