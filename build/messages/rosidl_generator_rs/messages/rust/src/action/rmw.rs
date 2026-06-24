
#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__messages__action__FollowTarget_Goal() -> *const std::ffi::c_void;
}

#[link(name = "messages__rosidl_generator_c")]
extern "C" {
    fn messages__action__FollowTarget_Goal__init(msg: *mut FollowTarget_Goal) -> bool;
    fn messages__action__FollowTarget_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<FollowTarget_Goal>, size: usize) -> bool;
    fn messages__action__FollowTarget_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<FollowTarget_Goal>);
    fn messages__action__FollowTarget_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<FollowTarget_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<FollowTarget_Goal>) -> bool;
}

// Corresponds to messages__action__FollowTarget_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FollowTarget_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub target_id: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub desired_distance: f32,

}



impl Default for FollowTarget_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !messages__action__FollowTarget_Goal__init(&mut msg as *mut _) {
        panic!("Call to messages__action__FollowTarget_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for FollowTarget_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__FollowTarget_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__FollowTarget_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__FollowTarget_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for FollowTarget_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for FollowTarget_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "messages/action/FollowTarget_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__messages__action__FollowTarget_Goal() }
  }
}


#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__messages__action__FollowTarget_Result() -> *const std::ffi::c_void;
}

#[link(name = "messages__rosidl_generator_c")]
extern "C" {
    fn messages__action__FollowTarget_Result__init(msg: *mut FollowTarget_Result) -> bool;
    fn messages__action__FollowTarget_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<FollowTarget_Result>, size: usize) -> bool;
    fn messages__action__FollowTarget_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<FollowTarget_Result>);
    fn messages__action__FollowTarget_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<FollowTarget_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<FollowTarget_Result>) -> bool;
}

// Corresponds to messages__action__FollowTarget_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FollowTarget_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub reason: rosidl_runtime_rs::String,

}



impl Default for FollowTarget_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !messages__action__FollowTarget_Result__init(&mut msg as *mut _) {
        panic!("Call to messages__action__FollowTarget_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for FollowTarget_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__FollowTarget_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__FollowTarget_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__FollowTarget_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for FollowTarget_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for FollowTarget_Result where Self: Sized {
  const TYPE_NAME: &'static str = "messages/action/FollowTarget_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__messages__action__FollowTarget_Result() }
  }
}


#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__messages__action__FollowTarget_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "messages__rosidl_generator_c")]
extern "C" {
    fn messages__action__FollowTarget_Feedback__init(msg: *mut FollowTarget_Feedback) -> bool;
    fn messages__action__FollowTarget_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<FollowTarget_Feedback>, size: usize) -> bool;
    fn messages__action__FollowTarget_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<FollowTarget_Feedback>);
    fn messages__action__FollowTarget_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<FollowTarget_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<FollowTarget_Feedback>) -> bool;
}

// Corresponds to messages__action__FollowTarget_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FollowTarget_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub current_distance: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub target_speed: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub tracking_error: f32,

}



impl Default for FollowTarget_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !messages__action__FollowTarget_Feedback__init(&mut msg as *mut _) {
        panic!("Call to messages__action__FollowTarget_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for FollowTarget_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__FollowTarget_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__FollowTarget_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__FollowTarget_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for FollowTarget_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for FollowTarget_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "messages/action/FollowTarget_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__messages__action__FollowTarget_Feedback() }
  }
}


#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__messages__action__FollowTarget_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "messages__rosidl_generator_c")]
extern "C" {
    fn messages__action__FollowTarget_FeedbackMessage__init(msg: *mut FollowTarget_FeedbackMessage) -> bool;
    fn messages__action__FollowTarget_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<FollowTarget_FeedbackMessage>, size: usize) -> bool;
    fn messages__action__FollowTarget_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<FollowTarget_FeedbackMessage>);
    fn messages__action__FollowTarget_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<FollowTarget_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<FollowTarget_FeedbackMessage>) -> bool;
}

// Corresponds to messages__action__FollowTarget_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FollowTarget_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::FollowTarget_Feedback,

}



impl Default for FollowTarget_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !messages__action__FollowTarget_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to messages__action__FollowTarget_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for FollowTarget_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__FollowTarget_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__FollowTarget_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__FollowTarget_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for FollowTarget_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for FollowTarget_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "messages/action/FollowTarget_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__messages__action__FollowTarget_FeedbackMessage() }
  }
}


#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__messages__action__SearchTarget_Goal() -> *const std::ffi::c_void;
}

#[link(name = "messages__rosidl_generator_c")]
extern "C" {
    fn messages__action__SearchTarget_Goal__init(msg: *mut SearchTarget_Goal) -> bool;
    fn messages__action__SearchTarget_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SearchTarget_Goal>, size: usize) -> bool;
    fn messages__action__SearchTarget_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SearchTarget_Goal>);
    fn messages__action__SearchTarget_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SearchTarget_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<SearchTarget_Goal>) -> bool;
}

// Corresponds to messages__action__SearchTarget_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SearchTarget_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub target_id: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub last_known_position: geometry_msgs::msg::rmw::Point,


    // This member is not documented.
    #[allow(missing_docs)]
    pub radius: f32,

}



impl Default for SearchTarget_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !messages__action__SearchTarget_Goal__init(&mut msg as *mut _) {
        panic!("Call to messages__action__SearchTarget_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SearchTarget_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__SearchTarget_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__SearchTarget_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__SearchTarget_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SearchTarget_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SearchTarget_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "messages/action/SearchTarget_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__messages__action__SearchTarget_Goal() }
  }
}


#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__messages__action__SearchTarget_Result() -> *const std::ffi::c_void;
}

#[link(name = "messages__rosidl_generator_c")]
extern "C" {
    fn messages__action__SearchTarget_Result__init(msg: *mut SearchTarget_Result) -> bool;
    fn messages__action__SearchTarget_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SearchTarget_Result>, size: usize) -> bool;
    fn messages__action__SearchTarget_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SearchTarget_Result>);
    fn messages__action__SearchTarget_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SearchTarget_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<SearchTarget_Result>) -> bool;
}

// Corresponds to messages__action__SearchTarget_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SearchTarget_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub target_reacquired: bool,

}



impl Default for SearchTarget_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !messages__action__SearchTarget_Result__init(&mut msg as *mut _) {
        panic!("Call to messages__action__SearchTarget_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SearchTarget_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__SearchTarget_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__SearchTarget_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__SearchTarget_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SearchTarget_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SearchTarget_Result where Self: Sized {
  const TYPE_NAME: &'static str = "messages/action/SearchTarget_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__messages__action__SearchTarget_Result() }
  }
}


#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__messages__action__SearchTarget_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "messages__rosidl_generator_c")]
extern "C" {
    fn messages__action__SearchTarget_Feedback__init(msg: *mut SearchTarget_Feedback) -> bool;
    fn messages__action__SearchTarget_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SearchTarget_Feedback>, size: usize) -> bool;
    fn messages__action__SearchTarget_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SearchTarget_Feedback>);
    fn messages__action__SearchTarget_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SearchTarget_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<SearchTarget_Feedback>) -> bool;
}

// Corresponds to messages__action__SearchTarget_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SearchTarget_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub elapsed_time: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub area_covered: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub target_found: bool,

}



impl Default for SearchTarget_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !messages__action__SearchTarget_Feedback__init(&mut msg as *mut _) {
        panic!("Call to messages__action__SearchTarget_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SearchTarget_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__SearchTarget_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__SearchTarget_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__SearchTarget_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SearchTarget_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SearchTarget_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "messages/action/SearchTarget_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__messages__action__SearchTarget_Feedback() }
  }
}


#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__messages__action__SearchTarget_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "messages__rosidl_generator_c")]
extern "C" {
    fn messages__action__SearchTarget_FeedbackMessage__init(msg: *mut SearchTarget_FeedbackMessage) -> bool;
    fn messages__action__SearchTarget_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SearchTarget_FeedbackMessage>, size: usize) -> bool;
    fn messages__action__SearchTarget_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SearchTarget_FeedbackMessage>);
    fn messages__action__SearchTarget_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SearchTarget_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<SearchTarget_FeedbackMessage>) -> bool;
}

// Corresponds to messages__action__SearchTarget_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SearchTarget_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::SearchTarget_Feedback,

}



impl Default for SearchTarget_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !messages__action__SearchTarget_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to messages__action__SearchTarget_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SearchTarget_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__SearchTarget_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__SearchTarget_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__SearchTarget_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SearchTarget_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SearchTarget_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "messages/action/SearchTarget_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__messages__action__SearchTarget_FeedbackMessage() }
  }
}




#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__messages__action__FollowTarget_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "messages__rosidl_generator_c")]
extern "C" {
    fn messages__action__FollowTarget_SendGoal_Request__init(msg: *mut FollowTarget_SendGoal_Request) -> bool;
    fn messages__action__FollowTarget_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<FollowTarget_SendGoal_Request>, size: usize) -> bool;
    fn messages__action__FollowTarget_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<FollowTarget_SendGoal_Request>);
    fn messages__action__FollowTarget_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<FollowTarget_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<FollowTarget_SendGoal_Request>) -> bool;
}

// Corresponds to messages__action__FollowTarget_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FollowTarget_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::FollowTarget_Goal,

}



impl Default for FollowTarget_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !messages__action__FollowTarget_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to messages__action__FollowTarget_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for FollowTarget_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__FollowTarget_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__FollowTarget_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__FollowTarget_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for FollowTarget_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for FollowTarget_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "messages/action/FollowTarget_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__messages__action__FollowTarget_SendGoal_Request() }
  }
}


#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__messages__action__FollowTarget_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "messages__rosidl_generator_c")]
extern "C" {
    fn messages__action__FollowTarget_SendGoal_Response__init(msg: *mut FollowTarget_SendGoal_Response) -> bool;
    fn messages__action__FollowTarget_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<FollowTarget_SendGoal_Response>, size: usize) -> bool;
    fn messages__action__FollowTarget_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<FollowTarget_SendGoal_Response>);
    fn messages__action__FollowTarget_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<FollowTarget_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<FollowTarget_SendGoal_Response>) -> bool;
}

// Corresponds to messages__action__FollowTarget_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FollowTarget_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for FollowTarget_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !messages__action__FollowTarget_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to messages__action__FollowTarget_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for FollowTarget_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__FollowTarget_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__FollowTarget_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__FollowTarget_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for FollowTarget_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for FollowTarget_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "messages/action/FollowTarget_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__messages__action__FollowTarget_SendGoal_Response() }
  }
}


#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__messages__action__FollowTarget_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "messages__rosidl_generator_c")]
extern "C" {
    fn messages__action__FollowTarget_GetResult_Request__init(msg: *mut FollowTarget_GetResult_Request) -> bool;
    fn messages__action__FollowTarget_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<FollowTarget_GetResult_Request>, size: usize) -> bool;
    fn messages__action__FollowTarget_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<FollowTarget_GetResult_Request>);
    fn messages__action__FollowTarget_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<FollowTarget_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<FollowTarget_GetResult_Request>) -> bool;
}

// Corresponds to messages__action__FollowTarget_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FollowTarget_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for FollowTarget_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !messages__action__FollowTarget_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to messages__action__FollowTarget_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for FollowTarget_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__FollowTarget_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__FollowTarget_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__FollowTarget_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for FollowTarget_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for FollowTarget_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "messages/action/FollowTarget_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__messages__action__FollowTarget_GetResult_Request() }
  }
}


#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__messages__action__FollowTarget_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "messages__rosidl_generator_c")]
extern "C" {
    fn messages__action__FollowTarget_GetResult_Response__init(msg: *mut FollowTarget_GetResult_Response) -> bool;
    fn messages__action__FollowTarget_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<FollowTarget_GetResult_Response>, size: usize) -> bool;
    fn messages__action__FollowTarget_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<FollowTarget_GetResult_Response>);
    fn messages__action__FollowTarget_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<FollowTarget_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<FollowTarget_GetResult_Response>) -> bool;
}

// Corresponds to messages__action__FollowTarget_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FollowTarget_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::FollowTarget_Result,

}



impl Default for FollowTarget_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !messages__action__FollowTarget_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to messages__action__FollowTarget_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for FollowTarget_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__FollowTarget_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__FollowTarget_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__FollowTarget_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for FollowTarget_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for FollowTarget_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "messages/action/FollowTarget_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__messages__action__FollowTarget_GetResult_Response() }
  }
}


#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__messages__action__SearchTarget_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "messages__rosidl_generator_c")]
extern "C" {
    fn messages__action__SearchTarget_SendGoal_Request__init(msg: *mut SearchTarget_SendGoal_Request) -> bool;
    fn messages__action__SearchTarget_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SearchTarget_SendGoal_Request>, size: usize) -> bool;
    fn messages__action__SearchTarget_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SearchTarget_SendGoal_Request>);
    fn messages__action__SearchTarget_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SearchTarget_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<SearchTarget_SendGoal_Request>) -> bool;
}

// Corresponds to messages__action__SearchTarget_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SearchTarget_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::SearchTarget_Goal,

}



impl Default for SearchTarget_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !messages__action__SearchTarget_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to messages__action__SearchTarget_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SearchTarget_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__SearchTarget_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__SearchTarget_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__SearchTarget_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SearchTarget_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SearchTarget_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "messages/action/SearchTarget_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__messages__action__SearchTarget_SendGoal_Request() }
  }
}


#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__messages__action__SearchTarget_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "messages__rosidl_generator_c")]
extern "C" {
    fn messages__action__SearchTarget_SendGoal_Response__init(msg: *mut SearchTarget_SendGoal_Response) -> bool;
    fn messages__action__SearchTarget_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SearchTarget_SendGoal_Response>, size: usize) -> bool;
    fn messages__action__SearchTarget_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SearchTarget_SendGoal_Response>);
    fn messages__action__SearchTarget_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SearchTarget_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<SearchTarget_SendGoal_Response>) -> bool;
}

// Corresponds to messages__action__SearchTarget_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SearchTarget_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for SearchTarget_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !messages__action__SearchTarget_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to messages__action__SearchTarget_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SearchTarget_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__SearchTarget_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__SearchTarget_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__SearchTarget_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SearchTarget_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SearchTarget_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "messages/action/SearchTarget_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__messages__action__SearchTarget_SendGoal_Response() }
  }
}


#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__messages__action__SearchTarget_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "messages__rosidl_generator_c")]
extern "C" {
    fn messages__action__SearchTarget_GetResult_Request__init(msg: *mut SearchTarget_GetResult_Request) -> bool;
    fn messages__action__SearchTarget_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SearchTarget_GetResult_Request>, size: usize) -> bool;
    fn messages__action__SearchTarget_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SearchTarget_GetResult_Request>);
    fn messages__action__SearchTarget_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SearchTarget_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<SearchTarget_GetResult_Request>) -> bool;
}

// Corresponds to messages__action__SearchTarget_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SearchTarget_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for SearchTarget_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !messages__action__SearchTarget_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to messages__action__SearchTarget_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SearchTarget_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__SearchTarget_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__SearchTarget_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__SearchTarget_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SearchTarget_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SearchTarget_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "messages/action/SearchTarget_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__messages__action__SearchTarget_GetResult_Request() }
  }
}


#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__messages__action__SearchTarget_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "messages__rosidl_generator_c")]
extern "C" {
    fn messages__action__SearchTarget_GetResult_Response__init(msg: *mut SearchTarget_GetResult_Response) -> bool;
    fn messages__action__SearchTarget_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SearchTarget_GetResult_Response>, size: usize) -> bool;
    fn messages__action__SearchTarget_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SearchTarget_GetResult_Response>);
    fn messages__action__SearchTarget_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SearchTarget_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<SearchTarget_GetResult_Response>) -> bool;
}

// Corresponds to messages__action__SearchTarget_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SearchTarget_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::SearchTarget_Result,

}



impl Default for SearchTarget_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !messages__action__SearchTarget_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to messages__action__SearchTarget_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SearchTarget_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__SearchTarget_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__SearchTarget_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { messages__action__SearchTarget_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SearchTarget_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SearchTarget_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "messages/action/SearchTarget_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__messages__action__SearchTarget_GetResult_Response() }
  }
}






#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__messages__action__FollowTarget_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to messages__action__FollowTarget_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct FollowTarget_SendGoal;

impl rosidl_runtime_rs::Service for FollowTarget_SendGoal {
    type Request = FollowTarget_SendGoal_Request;
    type Response = FollowTarget_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__messages__action__FollowTarget_SendGoal() }
    }
}




#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__messages__action__FollowTarget_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to messages__action__FollowTarget_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct FollowTarget_GetResult;

impl rosidl_runtime_rs::Service for FollowTarget_GetResult {
    type Request = FollowTarget_GetResult_Request;
    type Response = FollowTarget_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__messages__action__FollowTarget_GetResult() }
    }
}




#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__messages__action__SearchTarget_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to messages__action__SearchTarget_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct SearchTarget_SendGoal;

impl rosidl_runtime_rs::Service for SearchTarget_SendGoal {
    type Request = SearchTarget_SendGoal_Request;
    type Response = SearchTarget_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__messages__action__SearchTarget_SendGoal() }
    }
}




#[link(name = "messages__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__messages__action__SearchTarget_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to messages__action__SearchTarget_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct SearchTarget_GetResult;

impl rosidl_runtime_rs::Service for SearchTarget_GetResult {
    type Request = SearchTarget_GetResult_Request;
    type Response = SearchTarget_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__messages__action__SearchTarget_GetResult() }
    }
}


