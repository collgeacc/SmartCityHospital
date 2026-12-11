#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};




// Corresponds to smart_city_interfaces__srv__GetStatus_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetStatus_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for GetStatus_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetStatus_Request::default())
  }
}

impl rosidl_runtime_rs::Message for GetStatus_Request {
  type RmwMsg = super::srv::rmw::GetStatus_Request;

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


// Corresponds to smart_city_interfaces__srv__GetStatus_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetStatus_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub node_name: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub healthy: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub status_text: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub last_update: builtin_interfaces::msg::Time,

}



impl Default for GetStatus_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetStatus_Response::default())
  }
}

impl rosidl_runtime_rs::Message for GetStatus_Response {
  type RmwMsg = super::srv::rmw::GetStatus_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        node_name: msg.node_name.as_str().into(),
        healthy: msg.healthy,
        status_text: msg.status_text.as_str().into(),
        last_update: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.last_update)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        node_name: msg.node_name.as_str().into(),
      healthy: msg.healthy,
        status_text: msg.status_text.as_str().into(),
        last_update: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.last_update)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      node_name: msg.node_name.to_string(),
      healthy: msg.healthy,
      status_text: msg.status_text.to_string(),
      last_update: builtin_interfaces::msg::Time::from_rmw_message(msg.last_update),
    }
  }
}


// Corresponds to smart_city_interfaces__srv__RegisterNode_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RegisterNode_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub node_name: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub student_id: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub published_topics: Vec<std::string::String>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub subscribed_topics: Vec<std::string::String>,

}



impl Default for RegisterNode_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::RegisterNode_Request::default())
  }
}

impl rosidl_runtime_rs::Message for RegisterNode_Request {
  type RmwMsg = super::srv::rmw::RegisterNode_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        node_name: msg.node_name.as_str().into(),
        student_id: msg.student_id,
        published_topics: msg.published_topics
          .into_iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        subscribed_topics: msg.subscribed_topics
          .into_iter()
          .map(|elem| elem.as_str().into())
          .collect(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        node_name: msg.node_name.as_str().into(),
      student_id: msg.student_id,
        published_topics: msg.published_topics
          .iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        subscribed_topics: msg.subscribed_topics
          .iter()
          .map(|elem| elem.as_str().into())
          .collect(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      node_name: msg.node_name.to_string(),
      student_id: msg.student_id,
      published_topics: msg.published_topics
          .into_iter()
          .map(|elem| elem.to_string())
          .collect(),
      subscribed_topics: msg.subscribed_topics
          .into_iter()
          .map(|elem| elem.to_string())
          .collect(),
    }
  }
}


// Corresponds to smart_city_interfaces__srv__RegisterNode_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RegisterNode_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,

}



impl Default for RegisterNode_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::RegisterNode_Response::default())
  }
}

impl rosidl_runtime_rs::Message for RegisterNode_Response {
  type RmwMsg = super::srv::rmw::RegisterNode_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        message: msg.message.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        message: msg.message.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      message: msg.message.to_string(),
    }
  }
}


// Corresponds to smart_city_interfaces__srv__SetStrategy_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetStrategy_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub strategy_name: std::string::String,

}



impl Default for SetStrategy_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SetStrategy_Request::default())
  }
}

impl rosidl_runtime_rs::Message for SetStrategy_Request {
  type RmwMsg = super::srv::rmw::SetStrategy_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        strategy_name: msg.strategy_name.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        strategy_name: msg.strategy_name.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      strategy_name: msg.strategy_name.to_string(),
    }
  }
}


// Corresponds to smart_city_interfaces__srv__SetStrategy_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetStrategy_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub active_strategy: std::string::String,

}



impl Default for SetStrategy_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SetStrategy_Response::default())
  }
}

impl rosidl_runtime_rs::Message for SetStrategy_Response {
  type RmwMsg = super::srv::rmw::SetStrategy_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        active_strategy: msg.active_strategy.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        active_strategy: msg.active_strategy.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      active_strategy: msg.active_strategy.to_string(),
    }
  }
}


// Corresponds to smart_city_interfaces__srv__RequestAdmission_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestAdmission_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub patient_type: u8,

}



impl Default for RequestAdmission_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::RequestAdmission_Request::default())
  }
}

impl rosidl_runtime_rs::Message for RequestAdmission_Request {
  type RmwMsg = super::srv::rmw::RequestAdmission_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        patient_type: msg.patient_type,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      patient_type: msg.patient_type,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      patient_type: msg.patient_type,
    }
  }
}


// Corresponds to smart_city_interfaces__srv__RequestAdmission_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RequestAdmission_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub ward: std::string::String,

}



impl Default for RequestAdmission_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::RequestAdmission_Response::default())
  }
}

impl rosidl_runtime_rs::Message for RequestAdmission_Response {
  type RmwMsg = super::srv::rmw::RequestAdmission_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        ward: msg.ward.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        ward: msg.ward.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      ward: msg.ward.to_string(),
    }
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


