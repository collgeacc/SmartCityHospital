#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__AirQuality() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__msg__AirQuality__init(msg: *mut AirQuality) -> bool;
    fn smart_city_interfaces__msg__AirQuality__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<AirQuality>, size: usize) -> bool;
    fn smart_city_interfaces__msg__AirQuality__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<AirQuality>);
    fn smart_city_interfaces__msg__AirQuality__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<AirQuality>, out_seq: *mut rosidl_runtime_rs::Sequence<AirQuality>) -> bool;
}

// Corresponds to smart_city_interfaces__msg__AirQuality
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// AirQuality.msg
/// Owner: Student 2 - Air Quality Monitor  |  topic: /environment/air_quality
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AirQuality {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::rmw::Time,

    /// ppm
    pub co2_ppm: f64,

    /// micrograms per cubic metre
    pub pm25: f64,

    /// ppb
    pub ozone: f64,

    /// index value (scale documented by Student 2)
    pub aqi: u16,

    /// one of the CATEGORY_* constants
    pub category: rosidl_runtime_rs::String,

}

impl AirQuality {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CATEGORY_GOOD: &'static str = "GOOD";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CATEGORY_MODERATE: &'static str = "MODERATE";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CATEGORY_POOR: &'static str = "POOR";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CATEGORY_VERY_POOR: &'static str = "VERY_POOR";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CATEGORY_HAZARDOUS: &'static str = "HAZARDOUS";

}


impl Default for AirQuality {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__msg__AirQuality__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__msg__AirQuality__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for AirQuality {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__AirQuality__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__AirQuality__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__AirQuality__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for AirQuality {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for AirQuality where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/msg/AirQuality";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__AirQuality() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__ChargingLoad() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__msg__ChargingLoad__init(msg: *mut ChargingLoad) -> bool;
    fn smart_city_interfaces__msg__ChargingLoad__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ChargingLoad>, size: usize) -> bool;
    fn smart_city_interfaces__msg__ChargingLoad__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ChargingLoad>);
    fn smart_city_interfaces__msg__ChargingLoad__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ChargingLoad>, out_seq: *mut rosidl_runtime_rs::Sequence<ChargingLoad>) -> bool;
}

// Corresponds to smart_city_interfaces__msg__ChargingLoad
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// ChargingLoad.msg
/// Owner: Student 12 - EV Charging Network  |  topic: /charging/load
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ChargingLoad {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::rmw::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub active_sessions: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub total_load_kw: f64,

    /// 100 = unrestricted
    pub rate_limit_pct: f64,

    /// name of the active charging strategy
    pub strategy: rosidl_runtime_rs::String,

}



impl Default for ChargingLoad {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__msg__ChargingLoad__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__msg__ChargingLoad__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ChargingLoad {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__ChargingLoad__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__ChargingLoad__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__ChargingLoad__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ChargingLoad {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ChargingLoad where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/msg/ChargingLoad";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__ChargingLoad() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__CityHealth() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__msg__CityHealth__init(msg: *mut CityHealth) -> bool;
    fn smart_city_interfaces__msg__CityHealth__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CityHealth>, size: usize) -> bool;
    fn smart_city_interfaces__msg__CityHealth__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CityHealth>);
    fn smart_city_interfaces__msg__CityHealth__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CityHealth>, out_seq: *mut rosidl_runtime_rs::Sequence<CityHealth>) -> bool;
}

// Corresponds to smart_city_interfaces__msg__CityHealth
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// CityHealth.msg
/// Owner: Student 21 - City Operations Dashboard  |  topic: /city/health_index
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CityHealth {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::rmw::Time,

    /// 0-100
    pub environment_score: f64,

    /// 0-100
    pub transport_score: f64,

    /// 0-100
    pub safety_score: f64,

    /// 0-100
    pub energy_score: f64,

    /// 0-100
    pub overall_score: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub nodes_alive: u32,

}



impl Default for CityHealth {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__msg__CityHealth__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__msg__CityHealth__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CityHealth {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__CityHealth__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__CityHealth__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__CityHealth__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CityHealth {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CityHealth where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/msg/CityHealth";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__CityHealth() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__CityWarning() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__msg__CityWarning__init(msg: *mut CityWarning) -> bool;
    fn smart_city_interfaces__msg__CityWarning__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CityWarning>, size: usize) -> bool;
    fn smart_city_interfaces__msg__CityWarning__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CityWarning>);
    fn smart_city_interfaces__msg__CityWarning__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CityWarning>, out_seq: *mut rosidl_runtime_rs::Sequence<CityWarning>) -> bool;
}

// Corresponds to smart_city_interfaces__msg__CityWarning
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// CityWarning.msg
/// Owner: Student 21 - City Operations Dashboard  |  topic: /city/warnings
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CityWarning {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::rmw::Time,

    /// one of the SEVERITY_* constants
    pub severity: rosidl_runtime_rs::String,

    /// node or rule that raised the warning
    pub source: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}

impl CityWarning {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const SEVERITY_INFO: &'static str = "INFO";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const SEVERITY_WARNING: &'static str = "WARNING";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const SEVERITY_CRITICAL: &'static str = "CRITICAL";

}


impl Default for CityWarning {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__msg__CityWarning__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__msg__CityWarning__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CityWarning {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__CityWarning__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__CityWarning__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__CityWarning__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CityWarning {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CityWarning where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/msg/CityWarning";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__CityWarning() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__EmergencyAlert() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__msg__EmergencyAlert__init(msg: *mut EmergencyAlert) -> bool;
    fn smart_city_interfaces__msg__EmergencyAlert__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<EmergencyAlert>, size: usize) -> bool;
    fn smart_city_interfaces__msg__EmergencyAlert__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<EmergencyAlert>);
    fn smart_city_interfaces__msg__EmergencyAlert__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<EmergencyAlert>, out_seq: *mut rosidl_runtime_rs::Sequence<EmergencyAlert>) -> bool;
}

// Corresponds to smart_city_interfaces__msg__EmergencyAlert
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// EmergencyAlert.msg
/// Owner: Student 17 - Emergency Services Dispatcher  |  topic: /emergency/alerts
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct EmergencyAlert {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::rmw::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub alert_id: rosidl_runtime_rs::String,

    /// one of the TYPE_* constants
    pub incident_type: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub location: rosidl_runtime_rs::String,

    /// 1 (low) - 5 (critical)
    pub priority: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub units_dispatched: rosidl_runtime_rs::Sequence<rosidl_runtime_rs::String>,

    /// one of the STATUS_* constants
    pub status: rosidl_runtime_rs::String,

}

impl EmergencyAlert {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const TYPE_FIRE: &'static str = "FIRE";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const TYPE_MEDICAL: &'static str = "MEDICAL";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const TYPE_POLICE: &'static str = "POLICE";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATUS_NEW: &'static str = "NEW";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATUS_DISPATCHED: &'static str = "DISPATCHED";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATUS_RESPONDING: &'static str = "RESPONDING";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATUS_RESOLVED: &'static str = "RESOLVED";

}


impl Default for EmergencyAlert {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__msg__EmergencyAlert__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__msg__EmergencyAlert__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for EmergencyAlert {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__EmergencyAlert__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__EmergencyAlert__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__EmergencyAlert__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for EmergencyAlert {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for EmergencyAlert where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/msg/EmergencyAlert";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__EmergencyAlert() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__EnergyDemand() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__msg__EnergyDemand__init(msg: *mut EnergyDemand) -> bool;
    fn smart_city_interfaces__msg__EnergyDemand__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<EnergyDemand>, size: usize) -> bool;
    fn smart_city_interfaces__msg__EnergyDemand__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<EnergyDemand>);
    fn smart_city_interfaces__msg__EnergyDemand__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<EnergyDemand>, out_seq: *mut rosidl_runtime_rs::Sequence<EnergyDemand>) -> bool;
}

// Corresponds to smart_city_interfaces__msg__EnergyDemand
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// EnergyDemand.msg
/// Owner: Student 9 - Energy Demand Predictor  |  topic: /energy/demand
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct EnergyDemand {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::rmw::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_demand_kw: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub predicted_demand_kw: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub horizon_min: u32,

    /// one of the TREND_* constants
    pub trend: rosidl_runtime_rs::String,

    /// name of the active forecast strategy
    pub strategy: rosidl_runtime_rs::String,

}

impl EnergyDemand {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const TREND_FALLING: &'static str = "FALLING";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const TREND_STABLE: &'static str = "STABLE";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const TREND_RISING: &'static str = "RISING";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const TREND_PEAK: &'static str = "PEAK";

}


impl Default for EnergyDemand {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__msg__EnergyDemand__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__msg__EnergyDemand__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for EnergyDemand {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__EnergyDemand__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__EnergyDemand__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__EnergyDemand__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for EnergyDemand {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for EnergyDemand where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/msg/EnergyDemand";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__EnergyDemand() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__EventInfo() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__msg__EventInfo__init(msg: *mut EventInfo) -> bool;
    fn smart_city_interfaces__msg__EventInfo__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<EventInfo>, size: usize) -> bool;
    fn smart_city_interfaces__msg__EventInfo__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<EventInfo>);
    fn smart_city_interfaces__msg__EventInfo__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<EventInfo>, out_seq: *mut rosidl_runtime_rs::Sequence<EventInfo>) -> bool;
}

// Corresponds to smart_city_interfaces__msg__EventInfo
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// EventInfo.msg
/// Owner: Student 20 - Event Management System  |  topic: /events/current
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct EventInfo {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::rmw::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub event_name: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub venue: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub attendance: u32,

    /// one of the TYPE_* constants (default so CLI injection works)
    pub event_type: rosidl_runtime_rs::String,

    /// one of the STATUS_* constants (default so CLI injection works)
    pub status: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub outdoor: bool,

}

impl EventInfo {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const TYPE_CONCERT: &'static str = "CONCERT";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const TYPE_SPORTS: &'static str = "SPORTS";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const TYPE_CONFERENCE: &'static str = "CONFERENCE";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const TYPE_OTHER: &'static str = "OTHER";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATUS_SCHEDULED: &'static str = "SCHEDULED";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATUS_ACTIVE: &'static str = "ACTIVE";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATUS_POSTPONED: &'static str = "POSTPONED";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATUS_SUSPENDED: &'static str = "SUSPENDED";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATUS_CANCELLED: &'static str = "CANCELLED";

}


impl Default for EventInfo {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__msg__EventInfo__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__msg__EventInfo__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for EventInfo {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__EventInfo__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__EventInfo__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__EventInfo__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for EventInfo {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for EventInfo where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/msg/EventInfo";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__EventInfo() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__FireStatus() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__msg__FireStatus__init(msg: *mut FireStatus) -> bool;
    fn smart_city_interfaces__msg__FireStatus__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<FireStatus>, size: usize) -> bool;
    fn smart_city_interfaces__msg__FireStatus__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<FireStatus>);
    fn smart_city_interfaces__msg__FireStatus__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<FireStatus>, out_seq: *mut rosidl_runtime_rs::Sequence<FireStatus>) -> bool;
}

// Corresponds to smart_city_interfaces__msg__FireStatus
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// FireStatus.msg
/// Owner: Student 18 - Fire Detection System  |  topic: /fire/status
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FireStatus {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::rmw::Time,

    /// subscribers should key on this field
    pub alarm_active: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub zone: rosidl_runtime_rs::String,

    /// 0-100
    pub smoke_index: f64,

    /// one of the STATE_* constants
    pub state: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub occupants_at_risk: u32,

}

impl FireStatus {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATE_NORMAL: &'static str = "NORMAL";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATE_SUSPECTED: &'static str = "SUSPECTED";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATE_ALARM: &'static str = "ALARM";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATE_SUPPRESSED: &'static str = "SUPPRESSED";

}


impl Default for FireStatus {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__msg__FireStatus__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__msg__FireStatus__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for FireStatus {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__FireStatus__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__FireStatus__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__FireStatus__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for FireStatus {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for FireStatus where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/msg/FireStatus";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__FireStatus() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__FloodRisk() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__msg__FloodRisk__init(msg: *mut FloodRisk) -> bool;
    fn smart_city_interfaces__msg__FloodRisk__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<FloodRisk>, size: usize) -> bool;
    fn smart_city_interfaces__msg__FloodRisk__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<FloodRisk>);
    fn smart_city_interfaces__msg__FloodRisk__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<FloodRisk>, out_seq: *mut rosidl_runtime_rs::Sequence<FloodRisk>) -> bool;
}

// Corresponds to smart_city_interfaces__msg__FloodRisk
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// FloodRisk.msg
/// Owner: Student 4 - Flood Monitoring System  |  topic: /environment/flood_risk
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FloodRisk {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::rmw::Time,

    /// one of the RISK_* constants
    pub risk_level: rosidl_runtime_rs::String,

    /// 0-100
    pub risk_score: f64,

    /// name of the current state object (e.g. WARNING)
    pub state: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub affected_zone: rosidl_runtime_rs::String,

}

impl FloodRisk {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const RISK_LOW: &'static str = "LOW";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const RISK_MODERATE: &'static str = "MODERATE";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const RISK_HIGH: &'static str = "HIGH";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const RISK_SEVERE: &'static str = "SEVERE";

}


impl Default for FloodRisk {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__msg__FloodRisk__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__msg__FloodRisk__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for FloodRisk {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__FloodRisk__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__FloodRisk__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__FloodRisk__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for FloodRisk {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for FloodRisk where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/msg/FloodRisk";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__FloodRisk() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__GridStatus() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__msg__GridStatus__init(msg: *mut GridStatus) -> bool;
    fn smart_city_interfaces__msg__GridStatus__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GridStatus>, size: usize) -> bool;
    fn smart_city_interfaces__msg__GridStatus__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GridStatus>);
    fn smart_city_interfaces__msg__GridStatus__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GridStatus>, out_seq: *mut rosidl_runtime_rs::Sequence<GridStatus>) -> bool;
}

// Corresponds to smart_city_interfaces__msg__GridStatus
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// GridStatus.msg
/// Owner: Student 10 - Power Distribution Manager  |  topic: /energy/grid_status
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GridStatus {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::rmw::Time,

    /// kW
    pub capacity: f64,

    /// kW
    pub utilization: f64,

    /// utilization > capacity (subscribers should key on this field)
    pub overload: bool,

    /// one of the MODE_* constants
    pub mode: rosidl_runtime_rs::String,

    /// 0-3
    pub shed_level: u8,

}

impl GridStatus {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const MODE_NORMAL: &'static str = "NORMAL";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const MODE_STRESSED: &'static str = "STRESSED";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const MODE_LOAD_SHEDDING: &'static str = "LOAD_SHEDDING";

}


impl Default for GridStatus {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__msg__GridStatus__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__msg__GridStatus__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GridStatus {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__GridStatus__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__GridStatus__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__GridStatus__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GridStatus {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GridStatus where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/msg/GridStatus";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__GridStatus() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__Heartbeat() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__msg__Heartbeat__init(msg: *mut Heartbeat) -> bool;
    fn smart_city_interfaces__msg__Heartbeat__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Heartbeat>, size: usize) -> bool;
    fn smart_city_interfaces__msg__Heartbeat__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Heartbeat>);
    fn smart_city_interfaces__msg__Heartbeat__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Heartbeat>, out_seq: *mut rosidl_runtime_rs::Sequence<Heartbeat>) -> bool;
}

// Corresponds to smart_city_interfaces__msg__Heartbeat
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// Heartbeat.msg
/// Owner: Every node  |  topic: /system/heartbeat (1 Hz)
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Heartbeat {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::rmw::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub node_name: rosidl_runtime_rs::String,

    /// 1-21 (0 = lecturer / infrastructure)
    pub student_id: u8,

    /// one of the STATUS_* constants
    pub status: rosidl_runtime_rs::String,

}

impl Heartbeat {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATUS_OK: &'static str = "OK";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATUS_DEGRADED: &'static str = "DEGRADED";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATUS_FAULT: &'static str = "FAULT";

}


impl Default for Heartbeat {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__msg__Heartbeat__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__msg__Heartbeat__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Heartbeat {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__Heartbeat__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__Heartbeat__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__Heartbeat__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Heartbeat {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Heartbeat where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/msg/Heartbeat";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__Heartbeat() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__HospitalStatus() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__msg__HospitalStatus__init(msg: *mut HospitalStatus) -> bool;
    fn smart_city_interfaces__msg__HospitalStatus__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<HospitalStatus>, size: usize) -> bool;
    fn smart_city_interfaces__msg__HospitalStatus__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<HospitalStatus>);
    fn smart_city_interfaces__msg__HospitalStatus__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<HospitalStatus>, out_seq: *mut rosidl_runtime_rs::Sequence<HospitalStatus>) -> bool;
}

// Corresponds to smart_city_interfaces__msg__HospitalStatus
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// HospitalStatus.msg
/// Owner: Student 19 - Hospital Resource Monitor  |  topic: /health/hospital_status
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HospitalStatus {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::rmw::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub beds_total: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub beds_available: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub icu_available: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub ambulances_available: u32,

    /// one of the CAPACITY_* constants
    pub capacity_state: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub diversion_active: bool,

}

impl HospitalStatus {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CAPACITY_NORMAL: &'static str = "NORMAL";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CAPACITY_BUSY: &'static str = "BUSY";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CAPACITY_CRITICAL: &'static str = "CRITICAL";

}


impl Default for HospitalStatus {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__msg__HospitalStatus__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__msg__HospitalStatus__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for HospitalStatus {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__HospitalStatus__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__HospitalStatus__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__HospitalStatus__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for HospitalStatus {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for HospitalStatus where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/msg/HospitalStatus";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__HospitalStatus() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__HvacStatus() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__msg__HvacStatus__init(msg: *mut HvacStatus) -> bool;
    fn smart_city_interfaces__msg__HvacStatus__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<HvacStatus>, size: usize) -> bool;
    fn smart_city_interfaces__msg__HvacStatus__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<HvacStatus>);
    fn smart_city_interfaces__msg__HvacStatus__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<HvacStatus>, out_seq: *mut rosidl_runtime_rs::Sequence<HvacStatus>) -> bool;
}

// Corresponds to smart_city_interfaces__msg__HvacStatus
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// HvacStatus.msg
/// Owner: Student 15 - HVAC Controller  |  topic: /buildings/hvac_status
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HvacStatus {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::rmw::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub building_id: rosidl_runtime_rs::String,

    /// one of the MODE_* constants
    pub mode: rosidl_runtime_rs::String,

    /// name of the active HVAC strategy
    pub strategy: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub setpoint_c: f64,

    /// used by the Fire Detection System
    pub duct_temperature_c: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub power_kw: f64,

}

impl HvacStatus {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const MODE_OFF: &'static str = "OFF";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const MODE_HEATING: &'static str = "HEATING";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const MODE_COOLING: &'static str = "COOLING";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const MODE_ECONOMY: &'static str = "ECONOMY";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const MODE_SHUTDOWN: &'static str = "SHUTDOWN";

}


impl Default for HvacStatus {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__msg__HvacStatus__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__msg__HvacStatus__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for HvacStatus {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__HvacStatus__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__HvacStatus__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__HvacStatus__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for HvacStatus {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for HvacStatus where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/msg/HvacStatus";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__HvacStatus() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__LightingStatus() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__msg__LightingStatus__init(msg: *mut LightingStatus) -> bool;
    fn smart_city_interfaces__msg__LightingStatus__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<LightingStatus>, size: usize) -> bool;
    fn smart_city_interfaces__msg__LightingStatus__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<LightingStatus>);
    fn smart_city_interfaces__msg__LightingStatus__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<LightingStatus>, out_seq: *mut rosidl_runtime_rs::Sequence<LightingStatus>) -> bool;
}

// Corresponds to smart_city_interfaces__msg__LightingStatus
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// LightingStatus.msg
/// Owner: Student 14 - Smart Lighting Controller  |  topic: /buildings/lighting_status
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LightingStatus {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::rmw::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub zone: rosidl_runtime_rs::String,

    /// one of the MODE_* constants
    pub mode: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub brightness_pct: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub power_kw: f64,

}

impl LightingStatus {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const MODE_OFF: &'static str = "OFF";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const MODE_NORMAL: &'static str = "NORMAL";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const MODE_ECONOMY: &'static str = "ECONOMY";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const MODE_EMERGENCY: &'static str = "EMERGENCY";

}


impl Default for LightingStatus {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__msg__LightingStatus__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__msg__LightingStatus__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for LightingStatus {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__LightingStatus__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__LightingStatus__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__LightingStatus__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for LightingStatus {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for LightingStatus where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/msg/LightingStatus";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__LightingStatus() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__NodeList() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__msg__NodeList__init(msg: *mut NodeList) -> bool;
    fn smart_city_interfaces__msg__NodeList__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<NodeList>, size: usize) -> bool;
    fn smart_city_interfaces__msg__NodeList__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<NodeList>);
    fn smart_city_interfaces__msg__NodeList__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<NodeList>, out_seq: *mut rosidl_runtime_rs::Sequence<NodeList>) -> bool;
}

// Corresponds to smart_city_interfaces__msg__NodeList
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// NodeList.msg
/// Owner: Student 21 - City Operations Dashboard  |  topic: /system/alive (1 Hz)
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct NodeList {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::rmw::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub node_names: rosidl_runtime_rs::Sequence<rosidl_runtime_rs::String>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub alive_count: u32,

}



impl Default for NodeList {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__msg__NodeList__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__msg__NodeList__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for NodeList {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__NodeList__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__NodeList__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__NodeList__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for NodeList {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for NodeList where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/msg/NodeList";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__NodeList() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__NoiseLevel() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__msg__NoiseLevel__init(msg: *mut NoiseLevel) -> bool;
    fn smart_city_interfaces__msg__NoiseLevel__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<NoiseLevel>, size: usize) -> bool;
    fn smart_city_interfaces__msg__NoiseLevel__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<NoiseLevel>);
    fn smart_city_interfaces__msg__NoiseLevel__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<NoiseLevel>, out_seq: *mut rosidl_runtime_rs::Sequence<NoiseLevel>) -> bool;
}

// Corresponds to smart_city_interfaces__msg__NoiseLevel
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// NoiseLevel.msg
/// Owner: Student 3 - Noise Pollution Monitor  |  topic: /environment/noise
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct NoiseLevel {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::rmw::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub zone: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub level_db: f64,

    /// one of the CATEGORY_* constants
    pub category: rosidl_runtime_rs::String,

    /// name of the active noise strategy
    pub strategy: rosidl_runtime_rs::String,

}

impl NoiseLevel {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CATEGORY_LOW: &'static str = "LOW";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CATEGORY_MODERATE: &'static str = "MODERATE";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CATEGORY_HIGH: &'static str = "HIGH";

}


impl Default for NoiseLevel {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__msg__NoiseLevel__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__msg__NoiseLevel__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for NoiseLevel {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__NoiseLevel__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__NoiseLevel__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__NoiseLevel__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for NoiseLevel {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for NoiseLevel where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/msg/NoiseLevel";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__NoiseLevel() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__Occupancy() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__msg__Occupancy__init(msg: *mut Occupancy) -> bool;
    fn smart_city_interfaces__msg__Occupancy__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Occupancy>, size: usize) -> bool;
    fn smart_city_interfaces__msg__Occupancy__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Occupancy>);
    fn smart_city_interfaces__msg__Occupancy__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Occupancy>, out_seq: *mut rosidl_runtime_rs::Sequence<Occupancy>) -> bool;
}

// Corresponds to smart_city_interfaces__msg__Occupancy
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// Occupancy.msg
/// Owner: Student 13 - Building Occupancy Manager  |  topic: /buildings/occupancy
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Occupancy {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::rmw::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub building_id: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub occupant_count: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub capacity: u32,

    /// one of the STATE_* constants
    pub state: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub lockdown: bool,

}

impl Occupancy {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATE_EMPTY: &'static str = "EMPTY";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATE_PARTIAL: &'static str = "PARTIAL";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATE_FULL: &'static str = "FULL";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATE_EVACUATING: &'static str = "EVACUATING";

}


impl Default for Occupancy {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__msg__Occupancy__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__msg__Occupancy__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Occupancy {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__Occupancy__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__Occupancy__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__Occupancy__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Occupancy {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Occupancy where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/msg/Occupancy";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__Occupancy() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__ParkingStatus() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__msg__ParkingStatus__init(msg: *mut ParkingStatus) -> bool;
    fn smart_city_interfaces__msg__ParkingStatus__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ParkingStatus>, size: usize) -> bool;
    fn smart_city_interfaces__msg__ParkingStatus__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ParkingStatus>);
    fn smart_city_interfaces__msg__ParkingStatus__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ParkingStatus>, out_seq: *mut rosidl_runtime_rs::Sequence<ParkingStatus>) -> bool;
}

// Corresponds to smart_city_interfaces__msg__ParkingStatus
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// ParkingStatus.msg
/// Owner: Student 8 - Smart Parking System  |  topic: /parking/status
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ParkingStatus {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::rmw::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub total_spaces: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub available_spaces: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub occupancy_pct: f64,

    /// one of the AVAILABILITY_* constants
    pub availability: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub zone_names: rosidl_runtime_rs::Sequence<rosidl_runtime_rs::String>,

    /// same length and order as zone_names
    pub zone_available: rosidl_runtime_rs::Sequence<u32>,

}

impl ParkingStatus {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const AVAILABILITY_HIGH: &'static str = "HIGH";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const AVAILABILITY_MEDIUM: &'static str = "MEDIUM";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const AVAILABILITY_LOW: &'static str = "LOW";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const AVAILABILITY_FULL: &'static str = "FULL";

}


impl Default for ParkingStatus {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__msg__ParkingStatus__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__msg__ParkingStatus__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ParkingStatus {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__ParkingStatus__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__ParkingStatus__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__ParkingStatus__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ParkingStatus {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ParkingStatus where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/msg/ParkingStatus";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__ParkingStatus() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__SecurityStatus() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__msg__SecurityStatus__init(msg: *mut SecurityStatus) -> bool;
    fn smart_city_interfaces__msg__SecurityStatus__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SecurityStatus>, size: usize) -> bool;
    fn smart_city_interfaces__msg__SecurityStatus__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SecurityStatus>);
    fn smart_city_interfaces__msg__SecurityStatus__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SecurityStatus>, out_seq: *mut rosidl_runtime_rs::Sequence<SecurityStatus>) -> bool;
}

// Corresponds to smart_city_interfaces__msg__SecurityStatus
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// SecurityStatus.msg
/// Owner: Student 16 - Security Monitoring System  |  topic: /security/status
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SecurityStatus {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::rmw::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub intrusion_detected: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub location: rosidl_runtime_rs::String,

    /// 0-10
    pub severity: u8,

    /// e.g. CAMERA, MOTION, DOOR
    pub triggered_sensors: rosidl_runtime_rs::Sequence<rosidl_runtime_rs::String>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub lockdown_recommended: bool,

}



impl Default for SecurityStatus {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__msg__SecurityStatus__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__msg__SecurityStatus__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SecurityStatus {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__SecurityStatus__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__SecurityStatus__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__SecurityStatus__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SecurityStatus {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SecurityStatus where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/msg/SecurityStatus";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__SecurityStatus() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__TrafficDensity() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__msg__TrafficDensity__init(msg: *mut TrafficDensity) -> bool;
    fn smart_city_interfaces__msg__TrafficDensity__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TrafficDensity>, size: usize) -> bool;
    fn smart_city_interfaces__msg__TrafficDensity__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TrafficDensity>);
    fn smart_city_interfaces__msg__TrafficDensity__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TrafficDensity>, out_seq: *mut rosidl_runtime_rs::Sequence<TrafficDensity>) -> bool;
}

// Corresponds to smart_city_interfaces__msg__TrafficDensity
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// TrafficDensity.msg
/// Owner: Student 5 - Traffic Density Monitor  |  topic: /traffic/density
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TrafficDensity {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::rmw::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub zone: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub vehicle_count: u32,

    /// total PCU / road capacity
    pub congestion_index: f64,

    /// one of the LEVEL_* constants
    pub congestion_level: rosidl_runtime_rs::String,

    /// km/h
    pub average_speed: f64,

}

impl TrafficDensity {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const LEVEL_LOW: &'static str = "LOW";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const LEVEL_MODERATE: &'static str = "MODERATE";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const LEVEL_HIGH: &'static str = "HIGH";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const LEVEL_SEVERE: &'static str = "SEVERE";

}


impl Default for TrafficDensity {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__msg__TrafficDensity__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__msg__TrafficDensity__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TrafficDensity {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__TrafficDensity__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__TrafficDensity__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__TrafficDensity__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TrafficDensity {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TrafficDensity where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/msg/TrafficDensity";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__TrafficDensity() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__TrafficLightState() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__msg__TrafficLightState__init(msg: *mut TrafficLightState) -> bool;
    fn smart_city_interfaces__msg__TrafficLightState__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TrafficLightState>, size: usize) -> bool;
    fn smart_city_interfaces__msg__TrafficLightState__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TrafficLightState>);
    fn smart_city_interfaces__msg__TrafficLightState__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TrafficLightState>, out_seq: *mut rosidl_runtime_rs::Sequence<TrafficLightState>) -> bool;
}

// Corresponds to smart_city_interfaces__msg__TrafficLightState
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// TrafficLightState.msg
/// Owner: Student 6 - Traffic Light Controller  |  topic: /traffic/lights
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TrafficLightState {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::rmw::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub intersection_id: rosidl_runtime_rs::String,

    /// one of the STATE_* constants
    pub state: rosidl_runtime_rs::String,

    /// one of the MODE_* constants
    pub mode: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub green_duration_s: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub emergency_priority: bool,

}

impl TrafficLightState {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATE_RED: &'static str = "RED";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATE_AMBER: &'static str = "AMBER";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATE_GREEN: &'static str = "GREEN";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const MODE_NORMAL: &'static str = "NORMAL";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const MODE_EMERGENCY: &'static str = "EMERGENCY";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const MODE_MANUAL: &'static str = "MANUAL";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const MODE_FLASHING: &'static str = "FLASHING";

}


impl Default for TrafficLightState {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__msg__TrafficLightState__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__msg__TrafficLightState__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TrafficLightState {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__TrafficLightState__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__TrafficLightState__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__TrafficLightState__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TrafficLightState {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TrafficLightState where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/msg/TrafficLightState";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__TrafficLightState() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__TransportSchedule() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__msg__TransportSchedule__init(msg: *mut TransportSchedule) -> bool;
    fn smart_city_interfaces__msg__TransportSchedule__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TransportSchedule>, size: usize) -> bool;
    fn smart_city_interfaces__msg__TransportSchedule__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TransportSchedule>);
    fn smart_city_interfaces__msg__TransportSchedule__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TransportSchedule>, out_seq: *mut rosidl_runtime_rs::Sequence<TransportSchedule>) -> bool;
}

// Corresponds to smart_city_interfaces__msg__TransportSchedule
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// TransportSchedule.msg
/// Owner: Student 7 - Public Transport Scheduler  |  topic: /transport/schedule
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TransportSchedule {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::rmw::Time,

    /// name of the active scheduling strategy
    pub strategy: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub average_delay_min: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub services_per_hour: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub extra_services: u32,

    /// e.g. NORMAL, DISRUPTED, EVENT
    pub service_status: rosidl_runtime_rs::String,

}



impl Default for TransportSchedule {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__msg__TransportSchedule__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__msg__TransportSchedule__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TransportSchedule {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__TransportSchedule__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__TransportSchedule__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__TransportSchedule__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TransportSchedule {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TransportSchedule where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/msg/TransportSchedule";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__TransportSchedule() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__WaterUsage() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__msg__WaterUsage__init(msg: *mut WaterUsage) -> bool;
    fn smart_city_interfaces__msg__WaterUsage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<WaterUsage>, size: usize) -> bool;
    fn smart_city_interfaces__msg__WaterUsage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<WaterUsage>);
    fn smart_city_interfaces__msg__WaterUsage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<WaterUsage>, out_seq: *mut rosidl_runtime_rs::Sequence<WaterUsage>) -> bool;
}

// Corresponds to smart_city_interfaces__msg__WaterUsage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// WaterUsage.msg
/// Owner: Student 11 - Water Distribution System  |  topic: /water/usage
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct WaterUsage {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::rmw::Time,

    /// litres per second
    pub demand_lps: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pressure_bar: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub reservoir_level_pct: f64,

    /// used by the Flood Monitoring System
    pub drainage_load_pct: f64,

    /// e.g. NORMAL, RESTRICTED
    pub mode: rosidl_runtime_rs::String,

}



impl Default for WaterUsage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__msg__WaterUsage__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__msg__WaterUsage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for WaterUsage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__WaterUsage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__WaterUsage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__WaterUsage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for WaterUsage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for WaterUsage where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/msg/WaterUsage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__WaterUsage() }
  }
}


#[link(name = "smart_city_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__Weather() -> *const std::ffi::c_void;
}

#[link(name = "smart_city_interfaces__rosidl_generator_c")]
extern "C" {
    fn smart_city_interfaces__msg__Weather__init(msg: *mut Weather) -> bool;
    fn smart_city_interfaces__msg__Weather__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Weather>, size: usize) -> bool;
    fn smart_city_interfaces__msg__Weather__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Weather>);
    fn smart_city_interfaces__msg__Weather__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Weather>, out_seq: *mut rosidl_runtime_rs::Sequence<Weather>) -> bool;
}

// Corresponds to smart_city_interfaces__msg__Weather
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// Weather.msg
/// Owner: Student 1 - Weather Station  |  topic: /weather/data
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Weather {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::rmw::Time,

    /// degrees Celsius
    pub temperature: f64,

    /// percent (0-100)
    pub humidity: f64,

    /// km/h
    pub wind_speed: f64,

    /// hPa
    pub pressure: f64,

    /// mm/h
    pub rainfall: f64,

    /// one of the CONDITION_* constants
    pub condition: rosidl_runtime_rs::String,

    /// empty string when no alert is active
    pub alert: rosidl_runtime_rs::String,

}

impl Weather {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CONDITION_CLEAR: &'static str = "CLEAR";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CONDITION_RAIN: &'static str = "RAIN";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CONDITION_HEAVY_RAIN: &'static str = "HEAVY_RAIN";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CONDITION_STORM: &'static str = "STORM";


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const CONDITION_HEATWAVE: &'static str = "HEATWAVE";

}


impl Default for Weather {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !smart_city_interfaces__msg__Weather__init(&mut msg as *mut _) {
        panic!("Call to smart_city_interfaces__msg__Weather__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Weather {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__Weather__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__Weather__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { smart_city_interfaces__msg__Weather__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Weather {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Weather where Self: Sized {
  const TYPE_NAME: &'static str = "smart_city_interfaces/msg/Weather";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__smart_city_interfaces__msg__Weather() }
  }
}


