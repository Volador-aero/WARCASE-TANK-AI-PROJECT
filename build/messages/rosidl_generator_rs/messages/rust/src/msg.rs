#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to messages__msg__Detection

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Detection {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub interface_version: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub source_id: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub class_id: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub class_name: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub confidence: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub bbox_center_x: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub bbox_center_y: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub bbox_width: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub bbox_height: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub position_3d: geometry_msgs::msg::Point,


    // This member is not documented.
    #[allow(missing_docs)]
    pub has_position: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub frame_id: std::string::String,

}



impl Default for Detection {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::Detection::default())
  }
}

impl rosidl_runtime_rs::Message for Detection {
  type RmwMsg = super::msg::rmw::Detection;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        interface_version: msg.interface_version,
        source_id: msg.source_id.as_str().into(),
        class_id: msg.class_id,
        class_name: msg.class_name.as_str().into(),
        confidence: msg.confidence,
        bbox_center_x: msg.bbox_center_x,
        bbox_center_y: msg.bbox_center_y,
        bbox_width: msg.bbox_width,
        bbox_height: msg.bbox_height,
        position_3d: geometry_msgs::msg::Point::into_rmw_message(std::borrow::Cow::Owned(msg.position_3d)).into_owned(),
        has_position: msg.has_position,
        frame_id: msg.frame_id.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      interface_version: msg.interface_version,
        source_id: msg.source_id.as_str().into(),
      class_id: msg.class_id,
        class_name: msg.class_name.as_str().into(),
      confidence: msg.confidence,
      bbox_center_x: msg.bbox_center_x,
      bbox_center_y: msg.bbox_center_y,
      bbox_width: msg.bbox_width,
      bbox_height: msg.bbox_height,
        position_3d: geometry_msgs::msg::Point::into_rmw_message(std::borrow::Cow::Borrowed(&msg.position_3d)).into_owned(),
      has_position: msg.has_position,
        frame_id: msg.frame_id.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      interface_version: msg.interface_version,
      source_id: msg.source_id.to_string(),
      class_id: msg.class_id,
      class_name: msg.class_name.to_string(),
      confidence: msg.confidence,
      bbox_center_x: msg.bbox_center_x,
      bbox_center_y: msg.bbox_center_y,
      bbox_width: msg.bbox_width,
      bbox_height: msg.bbox_height,
      position_3d: geometry_msgs::msg::Point::from_rmw_message(msg.position_3d),
      has_position: msg.has_position,
      frame_id: msg.frame_id.to_string(),
    }
  }
}


// Corresponds to messages__msg__DetectionArray

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct DetectionArray {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub interface_version: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub detections: Vec<super::msg::Detection>,

}



impl Default for DetectionArray {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::DetectionArray::default())
  }
}

impl rosidl_runtime_rs::Message for DetectionArray {
  type RmwMsg = super::msg::rmw::DetectionArray;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        interface_version: msg.interface_version,
        detections: msg.detections
          .into_iter()
          .map(|elem| super::msg::Detection::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      interface_version: msg.interface_version,
        detections: msg.detections
          .iter()
          .map(|elem| super::msg::Detection::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      interface_version: msg.interface_version,
      detections: msg.detections
          .into_iter()
          .map(super::msg::Detection::from_rmw_message)
          .collect(),
    }
  }
}


// Corresponds to messages__msg__TrackedTarget

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TrackedTarget {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub interface_version: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub target_id: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub class_id: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub class_name: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub position: geometry_msgs::msg::Point,


    // This member is not documented.
    #[allow(missing_docs)]
    pub velocity: geometry_msgs::msg::Vector3,


    // This member is not documented.
    #[allow(missing_docs)]
    pub confidence: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub age_seconds: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub selected: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub destroyed: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub frame_id: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub sensor_source: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub thermal_confidence: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub segmentation_confidence: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub damage_probability: f32,

}



impl Default for TrackedTarget {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::TrackedTarget::default())
  }
}

impl rosidl_runtime_rs::Message for TrackedTarget {
  type RmwMsg = super::msg::rmw::TrackedTarget;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        interface_version: msg.interface_version,
        target_id: msg.target_id,
        class_id: msg.class_id,
        class_name: msg.class_name.as_str().into(),
        position: geometry_msgs::msg::Point::into_rmw_message(std::borrow::Cow::Owned(msg.position)).into_owned(),
        velocity: geometry_msgs::msg::Vector3::into_rmw_message(std::borrow::Cow::Owned(msg.velocity)).into_owned(),
        confidence: msg.confidence,
        age_seconds: msg.age_seconds,
        selected: msg.selected,
        destroyed: msg.destroyed,
        frame_id: msg.frame_id.as_str().into(),
        sensor_source: msg.sensor_source.as_str().into(),
        thermal_confidence: msg.thermal_confidence,
        segmentation_confidence: msg.segmentation_confidence,
        damage_probability: msg.damage_probability,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      interface_version: msg.interface_version,
      target_id: msg.target_id,
      class_id: msg.class_id,
        class_name: msg.class_name.as_str().into(),
        position: geometry_msgs::msg::Point::into_rmw_message(std::borrow::Cow::Borrowed(&msg.position)).into_owned(),
        velocity: geometry_msgs::msg::Vector3::into_rmw_message(std::borrow::Cow::Borrowed(&msg.velocity)).into_owned(),
      confidence: msg.confidence,
      age_seconds: msg.age_seconds,
      selected: msg.selected,
      destroyed: msg.destroyed,
        frame_id: msg.frame_id.as_str().into(),
        sensor_source: msg.sensor_source.as_str().into(),
      thermal_confidence: msg.thermal_confidence,
      segmentation_confidence: msg.segmentation_confidence,
      damage_probability: msg.damage_probability,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      interface_version: msg.interface_version,
      target_id: msg.target_id,
      class_id: msg.class_id,
      class_name: msg.class_name.to_string(),
      position: geometry_msgs::msg::Point::from_rmw_message(msg.position),
      velocity: geometry_msgs::msg::Vector3::from_rmw_message(msg.velocity),
      confidence: msg.confidence,
      age_seconds: msg.age_seconds,
      selected: msg.selected,
      destroyed: msg.destroyed,
      frame_id: msg.frame_id.to_string(),
      sensor_source: msg.sensor_source.to_string(),
      thermal_confidence: msg.thermal_confidence,
      segmentation_confidence: msg.segmentation_confidence,
      damage_probability: msg.damage_probability,
    }
  }
}


// Corresponds to messages__msg__TrackedTargetArray

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TrackedTargetArray {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub interface_version: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub targets: Vec<super::msg::TrackedTarget>,

}



impl Default for TrackedTargetArray {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::TrackedTargetArray::default())
  }
}

impl rosidl_runtime_rs::Message for TrackedTargetArray {
  type RmwMsg = super::msg::rmw::TrackedTargetArray;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        interface_version: msg.interface_version,
        targets: msg.targets
          .into_iter()
          .map(|elem| super::msg::TrackedTarget::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      interface_version: msg.interface_version,
        targets: msg.targets
          .iter()
          .map(|elem| super::msg::TrackedTarget::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      interface_version: msg.interface_version,
      targets: msg.targets
          .into_iter()
          .map(super::msg::TrackedTarget::from_rmw_message)
          .collect(),
    }
  }
}


// Corresponds to messages__msg__TargetHistory

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TargetHistory {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub interface_version: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub target_id: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub history: Vec<super::msg::TrackedTarget>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub total_lifetime: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub terminated: bool,

}



impl Default for TargetHistory {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::TargetHistory::default())
  }
}

impl rosidl_runtime_rs::Message for TargetHistory {
  type RmwMsg = super::msg::rmw::TargetHistory;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        interface_version: msg.interface_version,
        target_id: msg.target_id,
        history: msg.history
          .into_iter()
          .map(|elem| super::msg::TrackedTarget::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        total_lifetime: msg.total_lifetime,
        terminated: msg.terminated,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      interface_version: msg.interface_version,
      target_id: msg.target_id,
        history: msg.history
          .iter()
          .map(|elem| super::msg::TrackedTarget::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
      total_lifetime: msg.total_lifetime,
      terminated: msg.terminated,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      interface_version: msg.interface_version,
      target_id: msg.target_id,
      history: msg.history
          .into_iter()
          .map(super::msg::TrackedTarget::from_rmw_message)
          .collect(),
      total_lifetime: msg.total_lifetime,
      terminated: msg.terminated,
    }
  }
}


// Corresponds to messages__msg__SelectedTarget

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SelectedTarget {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub interface_version: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub target_id: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub valid: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub selected_by: std::string::String,

}



impl Default for SelectedTarget {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::SelectedTarget::default())
  }
}

impl rosidl_runtime_rs::Message for SelectedTarget {
  type RmwMsg = super::msg::rmw::SelectedTarget;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        interface_version: msg.interface_version,
        target_id: msg.target_id,
        valid: msg.valid,
        selected_by: msg.selected_by.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      interface_version: msg.interface_version,
      target_id: msg.target_id,
      valid: msg.valid,
        selected_by: msg.selected_by.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      interface_version: msg.interface_version,
      target_id: msg.target_id,
      valid: msg.valid,
      selected_by: msg.selected_by.to_string(),
    }
  }
}


// Corresponds to messages__msg__MissionState

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MissionState {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub interface_version: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_state: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub previous_state: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub state_entry_time: builtin_interfaces::msg::Time,

}



impl Default for MissionState {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::MissionState::default())
  }
}

impl rosidl_runtime_rs::Message for MissionState {
  type RmwMsg = super::msg::rmw::MissionState;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        interface_version: msg.interface_version,
        current_state: msg.current_state,
        previous_state: msg.previous_state,
        state_entry_time: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.state_entry_time)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      interface_version: msg.interface_version,
      current_state: msg.current_state,
      previous_state: msg.previous_state,
        state_entry_time: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.state_entry_time)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      interface_version: msg.interface_version,
      current_state: msg.current_state,
      previous_state: msg.previous_state,
      state_entry_time: builtin_interfaces::msg::Time::from_rmw_message(msg.state_entry_time),
    }
  }
}


// Corresponds to messages__msg__SearchCommand

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SearchCommand {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub interface_version: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub lost_target_id: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub last_known_position: geometry_msgs::msg::Point,


    // This member is not documented.
    #[allow(missing_docs)]
    pub last_known_velocity: geometry_msgs::msg::Vector3,


    // This member is not documented.
    #[allow(missing_docs)]
    pub search_radius: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub timeout_seconds: f32,

}



impl Default for SearchCommand {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::SearchCommand::default())
  }
}

impl rosidl_runtime_rs::Message for SearchCommand {
  type RmwMsg = super::msg::rmw::SearchCommand;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        interface_version: msg.interface_version,
        lost_target_id: msg.lost_target_id,
        last_known_position: geometry_msgs::msg::Point::into_rmw_message(std::borrow::Cow::Owned(msg.last_known_position)).into_owned(),
        last_known_velocity: geometry_msgs::msg::Vector3::into_rmw_message(std::borrow::Cow::Owned(msg.last_known_velocity)).into_owned(),
        search_radius: msg.search_radius,
        timeout_seconds: msg.timeout_seconds,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      interface_version: msg.interface_version,
      lost_target_id: msg.lost_target_id,
        last_known_position: geometry_msgs::msg::Point::into_rmw_message(std::borrow::Cow::Borrowed(&msg.last_known_position)).into_owned(),
        last_known_velocity: geometry_msgs::msg::Vector3::into_rmw_message(std::borrow::Cow::Borrowed(&msg.last_known_velocity)).into_owned(),
      search_radius: msg.search_radius,
      timeout_seconds: msg.timeout_seconds,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      interface_version: msg.interface_version,
      lost_target_id: msg.lost_target_id,
      last_known_position: geometry_msgs::msg::Point::from_rmw_message(msg.last_known_position),
      last_known_velocity: geometry_msgs::msg::Vector3::from_rmw_message(msg.last_known_velocity),
      search_radius: msg.search_radius,
      timeout_seconds: msg.timeout_seconds,
    }
  }
}


// Corresponds to messages__msg__VelocityCommand

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct VelocityCommand {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub interface_version: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub linear_x: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub linear_y: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub linear_z: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub angular_roll: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub angular_pitch: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub angular_yaw: f32,

}



impl Default for VelocityCommand {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::VelocityCommand::default())
  }
}

impl rosidl_runtime_rs::Message for VelocityCommand {
  type RmwMsg = super::msg::rmw::VelocityCommand;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        interface_version: msg.interface_version,
        linear_x: msg.linear_x,
        linear_y: msg.linear_y,
        linear_z: msg.linear_z,
        angular_roll: msg.angular_roll,
        angular_pitch: msg.angular_pitch,
        angular_yaw: msg.angular_yaw,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      interface_version: msg.interface_version,
      linear_x: msg.linear_x,
      linear_y: msg.linear_y,
      linear_z: msg.linear_z,
      angular_roll: msg.angular_roll,
      angular_pitch: msg.angular_pitch,
      angular_yaw: msg.angular_yaw,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      interface_version: msg.interface_version,
      linear_x: msg.linear_x,
      linear_y: msg.linear_y,
      linear_z: msg.linear_z,
      angular_roll: msg.angular_roll,
      angular_pitch: msg.angular_pitch,
      angular_yaw: msg.angular_yaw,
    }
  }
}


// Corresponds to messages__msg__HealthStatus

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HealthStatus {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub interface_version: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub node_name: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub alive: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub fps: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub latency_ms: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub cpu_usage: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub memory_usage: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub error_count: u32,

}



impl Default for HealthStatus {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::HealthStatus::default())
  }
}

impl rosidl_runtime_rs::Message for HealthStatus {
  type RmwMsg = super::msg::rmw::HealthStatus;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        interface_version: msg.interface_version,
        node_name: msg.node_name.as_str().into(),
        alive: msg.alive,
        fps: msg.fps,
        latency_ms: msg.latency_ms,
        cpu_usage: msg.cpu_usage,
        memory_usage: msg.memory_usage,
        error_count: msg.error_count,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      interface_version: msg.interface_version,
        node_name: msg.node_name.as_str().into(),
      alive: msg.alive,
      fps: msg.fps,
      latency_ms: msg.latency_ms,
      cpu_usage: msg.cpu_usage,
      memory_usage: msg.memory_usage,
      error_count: msg.error_count,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      interface_version: msg.interface_version,
      node_name: msg.node_name.to_string(),
      alive: msg.alive,
      fps: msg.fps,
      latency_ms: msg.latency_ms,
      cpu_usage: msg.cpu_usage,
      memory_usage: msg.memory_usage,
      error_count: msg.error_count,
    }
  }
}


// Corresponds to messages__msg__Heartbeat

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Heartbeat {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub interface_version: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub node_name: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub sequence_number: u64,

}



impl Default for Heartbeat {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::Heartbeat::default())
  }
}

impl rosidl_runtime_rs::Message for Heartbeat {
  type RmwMsg = super::msg::rmw::Heartbeat;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        interface_version: msg.interface_version,
        node_name: msg.node_name.as_str().into(),
        sequence_number: msg.sequence_number,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      interface_version: msg.interface_version,
        node_name: msg.node_name.as_str().into(),
      sequence_number: msg.sequence_number,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      interface_version: msg.interface_version,
      node_name: msg.node_name.to_string(),
      sequence_number: msg.sequence_number,
    }
  }
}


// Corresponds to messages__msg__NodeStatus

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct NodeStatus {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub interface_version: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub node_name: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub lifecycle_state: u32,

}



impl Default for NodeStatus {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::NodeStatus::default())
  }
}

impl rosidl_runtime_rs::Message for NodeStatus {
  type RmwMsg = super::msg::rmw::NodeStatus;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        interface_version: msg.interface_version,
        node_name: msg.node_name.as_str().into(),
        lifecycle_state: msg.lifecycle_state,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      interface_version: msg.interface_version,
        node_name: msg.node_name.as_str().into(),
      lifecycle_state: msg.lifecycle_state,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      interface_version: msg.interface_version,
      node_name: msg.node_name.to_string(),
      lifecycle_state: msg.lifecycle_state,
    }
  }
}


// Corresponds to messages__msg__ParameterChange

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ParameterChange {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub interface_version: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub node_name: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub parameter_name: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub old_value: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub new_value: std::string::String,

}



impl Default for ParameterChange {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::ParameterChange::default())
  }
}

impl rosidl_runtime_rs::Message for ParameterChange {
  type RmwMsg = super::msg::rmw::ParameterChange;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        interface_version: msg.interface_version,
        node_name: msg.node_name.as_str().into(),
        parameter_name: msg.parameter_name.as_str().into(),
        old_value: msg.old_value.as_str().into(),
        new_value: msg.new_value.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      interface_version: msg.interface_version,
        node_name: msg.node_name.as_str().into(),
        parameter_name: msg.parameter_name.as_str().into(),
        old_value: msg.old_value.as_str().into(),
        new_value: msg.new_value.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      interface_version: msg.interface_version,
      node_name: msg.node_name.to_string(),
      parameter_name: msg.parameter_name.to_string(),
      old_value: msg.old_value.to_string(),
      new_value: msg.new_value.to_string(),
    }
  }
}


// Corresponds to messages__msg__SystemLog

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SystemLog {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub interface_version: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub severity: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub node_name: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,

}



impl Default for SystemLog {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::SystemLog::default())
  }
}

impl rosidl_runtime_rs::Message for SystemLog {
  type RmwMsg = super::msg::rmw::SystemLog;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        interface_version: msg.interface_version,
        severity: msg.severity,
        node_name: msg.node_name.as_str().into(),
        message: msg.message.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      interface_version: msg.interface_version,
      severity: msg.severity,
        node_name: msg.node_name.as_str().into(),
        message: msg.message.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      interface_version: msg.interface_version,
      severity: msg.severity,
      node_name: msg.node_name.to_string(),
      message: msg.message.to_string(),
    }
  }
}


// Corresponds to messages__msg__SystemEvent

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SystemEvent {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub interface_version: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub event_type: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub target_id: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub source_node: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub description: std::string::String,

}



impl Default for SystemEvent {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::SystemEvent::default())
  }
}

impl rosidl_runtime_rs::Message for SystemEvent {
  type RmwMsg = super::msg::rmw::SystemEvent;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        interface_version: msg.interface_version,
        event_type: msg.event_type,
        target_id: msg.target_id,
        source_node: msg.source_node.as_str().into(),
        description: msg.description.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      interface_version: msg.interface_version,
      event_type: msg.event_type,
      target_id: msg.target_id,
        source_node: msg.source_node.as_str().into(),
        description: msg.description.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      interface_version: msg.interface_version,
      event_type: msg.event_type,
      target_id: msg.target_id,
      source_node: msg.source_node.to_string(),
      description: msg.description.to_string(),
    }
  }
}


