#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "px4_interface__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__px4_interface__msg__TelemetryState() -> *const std::ffi::c_void;
}

#[link(name = "px4_interface__rosidl_generator_c")]
extern "C" {
    fn px4_interface__msg__TelemetryState__init(msg: *mut TelemetryState) -> bool;
    fn px4_interface__msg__TelemetryState__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TelemetryState>, size: usize) -> bool;
    fn px4_interface__msg__TelemetryState__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TelemetryState>);
    fn px4_interface__msg__TelemetryState__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TelemetryState>, out_seq: *mut rosidl_runtime_rs::Sequence<TelemetryState>) -> bool;
}

// Corresponds to px4_interface__msg__TelemetryState
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TelemetryState {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub interface_version: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub position: geometry_msgs::msg::rmw::Point,


    // This member is not documented.
    #[allow(missing_docs)]
    pub velocity: geometry_msgs::msg::rmw::Vector3,


    // This member is not documented.
    #[allow(missing_docs)]
    pub altitude: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub heading: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub battery_percentage: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub vehicle_mode: rosidl_runtime_rs::String,

}



impl Default for TelemetryState {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !px4_interface__msg__TelemetryState__init(&mut msg as *mut _) {
        panic!("Call to px4_interface__msg__TelemetryState__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TelemetryState {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { px4_interface__msg__TelemetryState__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { px4_interface__msg__TelemetryState__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { px4_interface__msg__TelemetryState__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TelemetryState {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TelemetryState where Self: Sized {
  const TYPE_NAME: &'static str = "px4_interface/msg/TelemetryState";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__px4_interface__msg__TelemetryState() }
  }
}


