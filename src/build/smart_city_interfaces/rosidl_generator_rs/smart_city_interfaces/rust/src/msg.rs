#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to smart_city_interfaces__msg__AirQuality
/// AirQuality.msg
/// Owner: Student 2 - Air Quality Monitor  |  topic: /environment/air_quality
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AirQuality {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::Time,

    /// ppm
    pub co2_ppm: f64,

    /// micrograms per cubic metre
    pub pm25: f64,

    /// ppb
    pub ozone: f64,

    /// index value (scale documented by Student 2)
    pub aqi: u16,

    /// one of the CATEGORY_* constants
    pub category: std::string::String,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::AirQuality::default())
  }
}

impl rosidl_runtime_rs::Message for AirQuality {
  type RmwMsg = super::msg::rmw::AirQuality;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        co2_ppm: msg.co2_ppm,
        pm25: msg.pm25,
        ozone: msg.ozone,
        aqi: msg.aqi,
        category: msg.category.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      co2_ppm: msg.co2_ppm,
      pm25: msg.pm25,
      ozone: msg.ozone,
      aqi: msg.aqi,
        category: msg.category.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      co2_ppm: msg.co2_ppm,
      pm25: msg.pm25,
      ozone: msg.ozone,
      aqi: msg.aqi,
      category: msg.category.to_string(),
    }
  }
}


// Corresponds to smart_city_interfaces__msg__ChargingLoad
/// ChargingLoad.msg
/// Owner: Student 12 - EV Charging Network  |  topic: /charging/load
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ChargingLoad {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub active_sessions: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub total_load_kw: f64,

    /// 100 = unrestricted
    pub rate_limit_pct: f64,

    /// name of the active charging strategy
    pub strategy: std::string::String,

}



impl Default for ChargingLoad {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::ChargingLoad::default())
  }
}

impl rosidl_runtime_rs::Message for ChargingLoad {
  type RmwMsg = super::msg::rmw::ChargingLoad;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        active_sessions: msg.active_sessions,
        total_load_kw: msg.total_load_kw,
        rate_limit_pct: msg.rate_limit_pct,
        strategy: msg.strategy.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      active_sessions: msg.active_sessions,
      total_load_kw: msg.total_load_kw,
      rate_limit_pct: msg.rate_limit_pct,
        strategy: msg.strategy.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      active_sessions: msg.active_sessions,
      total_load_kw: msg.total_load_kw,
      rate_limit_pct: msg.rate_limit_pct,
      strategy: msg.strategy.to_string(),
    }
  }
}


// Corresponds to smart_city_interfaces__msg__CityHealth
/// CityHealth.msg
/// Owner: Student 21 - City Operations Dashboard  |  topic: /city/health_index
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CityHealth {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::Time,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::CityHealth::default())
  }
}

impl rosidl_runtime_rs::Message for CityHealth {
  type RmwMsg = super::msg::rmw::CityHealth;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        environment_score: msg.environment_score,
        transport_score: msg.transport_score,
        safety_score: msg.safety_score,
        energy_score: msg.energy_score,
        overall_score: msg.overall_score,
        nodes_alive: msg.nodes_alive,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      environment_score: msg.environment_score,
      transport_score: msg.transport_score,
      safety_score: msg.safety_score,
      energy_score: msg.energy_score,
      overall_score: msg.overall_score,
      nodes_alive: msg.nodes_alive,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      environment_score: msg.environment_score,
      transport_score: msg.transport_score,
      safety_score: msg.safety_score,
      energy_score: msg.energy_score,
      overall_score: msg.overall_score,
      nodes_alive: msg.nodes_alive,
    }
  }
}


// Corresponds to smart_city_interfaces__msg__CityWarning
/// CityWarning.msg
/// Owner: Student 21 - City Operations Dashboard  |  topic: /city/warnings
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CityWarning {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::Time,

    /// one of the SEVERITY_* constants
    pub severity: std::string::String,

    /// node or rule that raised the warning
    pub source: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::CityWarning::default())
  }
}

impl rosidl_runtime_rs::Message for CityWarning {
  type RmwMsg = super::msg::rmw::CityWarning;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        severity: msg.severity.as_str().into(),
        source: msg.source.as_str().into(),
        message: msg.message.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
        severity: msg.severity.as_str().into(),
        source: msg.source.as_str().into(),
        message: msg.message.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      severity: msg.severity.to_string(),
      source: msg.source.to_string(),
      message: msg.message.to_string(),
    }
  }
}


// Corresponds to smart_city_interfaces__msg__EmergencyAlert
/// EmergencyAlert.msg
/// Owner: Student 17 - Emergency Services Dispatcher  |  topic: /emergency/alerts
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct EmergencyAlert {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub alert_id: std::string::String,

    /// one of the TYPE_* constants
    pub incident_type: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub location: std::string::String,

    /// 1 (low) - 5 (critical)
    pub priority: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub units_dispatched: Vec<std::string::String>,

    /// one of the STATUS_* constants
    pub status: std::string::String,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::EmergencyAlert::default())
  }
}

impl rosidl_runtime_rs::Message for EmergencyAlert {
  type RmwMsg = super::msg::rmw::EmergencyAlert;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        alert_id: msg.alert_id.as_str().into(),
        incident_type: msg.incident_type.as_str().into(),
        location: msg.location.as_str().into(),
        priority: msg.priority,
        units_dispatched: msg.units_dispatched
          .into_iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        status: msg.status.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
        alert_id: msg.alert_id.as_str().into(),
        incident_type: msg.incident_type.as_str().into(),
        location: msg.location.as_str().into(),
      priority: msg.priority,
        units_dispatched: msg.units_dispatched
          .iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        status: msg.status.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      alert_id: msg.alert_id.to_string(),
      incident_type: msg.incident_type.to_string(),
      location: msg.location.to_string(),
      priority: msg.priority,
      units_dispatched: msg.units_dispatched
          .into_iter()
          .map(|elem| elem.to_string())
          .collect(),
      status: msg.status.to_string(),
    }
  }
}


// Corresponds to smart_city_interfaces__msg__EnergyDemand
/// EnergyDemand.msg
/// Owner: Student 9 - Energy Demand Predictor  |  topic: /energy/demand
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct EnergyDemand {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::Time,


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
    pub trend: std::string::String,

    /// name of the active forecast strategy
    pub strategy: std::string::String,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::EnergyDemand::default())
  }
}

impl rosidl_runtime_rs::Message for EnergyDemand {
  type RmwMsg = super::msg::rmw::EnergyDemand;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        current_demand_kw: msg.current_demand_kw,
        predicted_demand_kw: msg.predicted_demand_kw,
        horizon_min: msg.horizon_min,
        trend: msg.trend.as_str().into(),
        strategy: msg.strategy.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      current_demand_kw: msg.current_demand_kw,
      predicted_demand_kw: msg.predicted_demand_kw,
      horizon_min: msg.horizon_min,
        trend: msg.trend.as_str().into(),
        strategy: msg.strategy.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      current_demand_kw: msg.current_demand_kw,
      predicted_demand_kw: msg.predicted_demand_kw,
      horizon_min: msg.horizon_min,
      trend: msg.trend.to_string(),
      strategy: msg.strategy.to_string(),
    }
  }
}


// Corresponds to smart_city_interfaces__msg__EventInfo
/// EventInfo.msg
/// Owner: Student 20 - Event Management System  |  topic: /events/current
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct EventInfo {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub event_name: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub venue: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub attendance: u32,

    /// one of the TYPE_* constants (default so CLI injection works)
    pub event_type: std::string::String,

    /// one of the STATUS_* constants (default so CLI injection works)
    pub status: std::string::String,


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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::EventInfo::default())
  }
}

impl rosidl_runtime_rs::Message for EventInfo {
  type RmwMsg = super::msg::rmw::EventInfo;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        event_name: msg.event_name.as_str().into(),
        venue: msg.venue.as_str().into(),
        attendance: msg.attendance,
        event_type: msg.event_type.as_str().into(),
        status: msg.status.as_str().into(),
        outdoor: msg.outdoor,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
        event_name: msg.event_name.as_str().into(),
        venue: msg.venue.as_str().into(),
      attendance: msg.attendance,
        event_type: msg.event_type.as_str().into(),
        status: msg.status.as_str().into(),
      outdoor: msg.outdoor,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      event_name: msg.event_name.to_string(),
      venue: msg.venue.to_string(),
      attendance: msg.attendance,
      event_type: msg.event_type.to_string(),
      status: msg.status.to_string(),
      outdoor: msg.outdoor,
    }
  }
}


// Corresponds to smart_city_interfaces__msg__FireStatus
/// FireStatus.msg
/// Owner: Student 18 - Fire Detection System  |  topic: /fire/status
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FireStatus {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::Time,

    /// subscribers should key on this field
    pub alarm_active: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub zone: std::string::String,

    /// 0-100
    pub smoke_index: f64,

    /// one of the STATE_* constants
    pub state: std::string::String,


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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::FireStatus::default())
  }
}

impl rosidl_runtime_rs::Message for FireStatus {
  type RmwMsg = super::msg::rmw::FireStatus;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        alarm_active: msg.alarm_active,
        zone: msg.zone.as_str().into(),
        smoke_index: msg.smoke_index,
        state: msg.state.as_str().into(),
        occupants_at_risk: msg.occupants_at_risk,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      alarm_active: msg.alarm_active,
        zone: msg.zone.as_str().into(),
      smoke_index: msg.smoke_index,
        state: msg.state.as_str().into(),
      occupants_at_risk: msg.occupants_at_risk,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      alarm_active: msg.alarm_active,
      zone: msg.zone.to_string(),
      smoke_index: msg.smoke_index,
      state: msg.state.to_string(),
      occupants_at_risk: msg.occupants_at_risk,
    }
  }
}


// Corresponds to smart_city_interfaces__msg__FloodRisk
/// FloodRisk.msg
/// Owner: Student 4 - Flood Monitoring System  |  topic: /environment/flood_risk
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct FloodRisk {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::Time,

    /// one of the RISK_* constants
    pub risk_level: std::string::String,

    /// 0-100
    pub risk_score: f64,

    /// name of the current state object (e.g. WARNING)
    pub state: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub affected_zone: std::string::String,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::FloodRisk::default())
  }
}

impl rosidl_runtime_rs::Message for FloodRisk {
  type RmwMsg = super::msg::rmw::FloodRisk;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        risk_level: msg.risk_level.as_str().into(),
        risk_score: msg.risk_score,
        state: msg.state.as_str().into(),
        affected_zone: msg.affected_zone.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
        risk_level: msg.risk_level.as_str().into(),
      risk_score: msg.risk_score,
        state: msg.state.as_str().into(),
        affected_zone: msg.affected_zone.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      risk_level: msg.risk_level.to_string(),
      risk_score: msg.risk_score,
      state: msg.state.to_string(),
      affected_zone: msg.affected_zone.to_string(),
    }
  }
}


// Corresponds to smart_city_interfaces__msg__GridStatus
/// GridStatus.msg
/// Owner: Student 10 - Power Distribution Manager  |  topic: /energy/grid_status
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GridStatus {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::Time,

    /// kW
    pub capacity: f64,

    /// kW
    pub utilization: f64,

    /// utilization > capacity (subscribers should key on this field)
    pub overload: bool,

    /// one of the MODE_* constants
    pub mode: std::string::String,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::GridStatus::default())
  }
}

impl rosidl_runtime_rs::Message for GridStatus {
  type RmwMsg = super::msg::rmw::GridStatus;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        capacity: msg.capacity,
        utilization: msg.utilization,
        overload: msg.overload,
        mode: msg.mode.as_str().into(),
        shed_level: msg.shed_level,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      capacity: msg.capacity,
      utilization: msg.utilization,
      overload: msg.overload,
        mode: msg.mode.as_str().into(),
      shed_level: msg.shed_level,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      capacity: msg.capacity,
      utilization: msg.utilization,
      overload: msg.overload,
      mode: msg.mode.to_string(),
      shed_level: msg.shed_level,
    }
  }
}


// Corresponds to smart_city_interfaces__msg__Heartbeat
/// Heartbeat.msg
/// Owner: Every node  |  topic: /system/heartbeat (1 Hz)
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Heartbeat {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub node_name: std::string::String,

    /// 1-21 (0 = lecturer / infrastructure)
    pub student_id: u8,

    /// one of the STATUS_* constants
    pub status: std::string::String,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::Heartbeat::default())
  }
}

impl rosidl_runtime_rs::Message for Heartbeat {
  type RmwMsg = super::msg::rmw::Heartbeat;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        node_name: msg.node_name.as_str().into(),
        student_id: msg.student_id,
        status: msg.status.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
        node_name: msg.node_name.as_str().into(),
      student_id: msg.student_id,
        status: msg.status.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      node_name: msg.node_name.to_string(),
      student_id: msg.student_id,
      status: msg.status.to_string(),
    }
  }
}


// Corresponds to smart_city_interfaces__msg__HospitalStatus
/// HospitalStatus.msg
/// Owner: Student 19 - Hospital Resource Monitor  |  topic: /health/hospital_status
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HospitalStatus {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::Time,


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
    pub capacity_state: std::string::String,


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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::HospitalStatus::default())
  }
}

impl rosidl_runtime_rs::Message for HospitalStatus {
  type RmwMsg = super::msg::rmw::HospitalStatus;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        beds_total: msg.beds_total,
        beds_available: msg.beds_available,
        icu_available: msg.icu_available,
        ambulances_available: msg.ambulances_available,
        capacity_state: msg.capacity_state.as_str().into(),
        diversion_active: msg.diversion_active,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      beds_total: msg.beds_total,
      beds_available: msg.beds_available,
      icu_available: msg.icu_available,
      ambulances_available: msg.ambulances_available,
        capacity_state: msg.capacity_state.as_str().into(),
      diversion_active: msg.diversion_active,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      beds_total: msg.beds_total,
      beds_available: msg.beds_available,
      icu_available: msg.icu_available,
      ambulances_available: msg.ambulances_available,
      capacity_state: msg.capacity_state.to_string(),
      diversion_active: msg.diversion_active,
    }
  }
}


// Corresponds to smart_city_interfaces__msg__HvacStatus
/// HvacStatus.msg
/// Owner: Student 15 - HVAC Controller  |  topic: /buildings/hvac_status
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct HvacStatus {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub building_id: std::string::String,

    /// one of the MODE_* constants
    pub mode: std::string::String,

    /// name of the active HVAC strategy
    pub strategy: std::string::String,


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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::HvacStatus::default())
  }
}

impl rosidl_runtime_rs::Message for HvacStatus {
  type RmwMsg = super::msg::rmw::HvacStatus;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        building_id: msg.building_id.as_str().into(),
        mode: msg.mode.as_str().into(),
        strategy: msg.strategy.as_str().into(),
        setpoint_c: msg.setpoint_c,
        duct_temperature_c: msg.duct_temperature_c,
        power_kw: msg.power_kw,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
        building_id: msg.building_id.as_str().into(),
        mode: msg.mode.as_str().into(),
        strategy: msg.strategy.as_str().into(),
      setpoint_c: msg.setpoint_c,
      duct_temperature_c: msg.duct_temperature_c,
      power_kw: msg.power_kw,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      building_id: msg.building_id.to_string(),
      mode: msg.mode.to_string(),
      strategy: msg.strategy.to_string(),
      setpoint_c: msg.setpoint_c,
      duct_temperature_c: msg.duct_temperature_c,
      power_kw: msg.power_kw,
    }
  }
}


// Corresponds to smart_city_interfaces__msg__LightingStatus
/// LightingStatus.msg
/// Owner: Student 14 - Smart Lighting Controller  |  topic: /buildings/lighting_status
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct LightingStatus {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub zone: std::string::String,

    /// one of the MODE_* constants
    pub mode: std::string::String,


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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::LightingStatus::default())
  }
}

impl rosidl_runtime_rs::Message for LightingStatus {
  type RmwMsg = super::msg::rmw::LightingStatus;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        zone: msg.zone.as_str().into(),
        mode: msg.mode.as_str().into(),
        brightness_pct: msg.brightness_pct,
        power_kw: msg.power_kw,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
        zone: msg.zone.as_str().into(),
        mode: msg.mode.as_str().into(),
      brightness_pct: msg.brightness_pct,
      power_kw: msg.power_kw,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      zone: msg.zone.to_string(),
      mode: msg.mode.to_string(),
      brightness_pct: msg.brightness_pct,
      power_kw: msg.power_kw,
    }
  }
}


// Corresponds to smart_city_interfaces__msg__NodeList
/// NodeList.msg
/// Owner: Student 21 - City Operations Dashboard  |  topic: /system/alive (1 Hz)
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct NodeList {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub node_names: Vec<std::string::String>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub alive_count: u32,

}



impl Default for NodeList {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::NodeList::default())
  }
}

impl rosidl_runtime_rs::Message for NodeList {
  type RmwMsg = super::msg::rmw::NodeList;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        node_names: msg.node_names
          .into_iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        alive_count: msg.alive_count,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
        node_names: msg.node_names
          .iter()
          .map(|elem| elem.as_str().into())
          .collect(),
      alive_count: msg.alive_count,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      node_names: msg.node_names
          .into_iter()
          .map(|elem| elem.to_string())
          .collect(),
      alive_count: msg.alive_count,
    }
  }
}


// Corresponds to smart_city_interfaces__msg__NoiseLevel
/// NoiseLevel.msg
/// Owner: Student 3 - Noise Pollution Monitor  |  topic: /environment/noise
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct NoiseLevel {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub zone: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub level_db: f64,

    /// one of the CATEGORY_* constants
    pub category: std::string::String,

    /// name of the active noise strategy
    pub strategy: std::string::String,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::NoiseLevel::default())
  }
}

impl rosidl_runtime_rs::Message for NoiseLevel {
  type RmwMsg = super::msg::rmw::NoiseLevel;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        zone: msg.zone.as_str().into(),
        level_db: msg.level_db,
        category: msg.category.as_str().into(),
        strategy: msg.strategy.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
        zone: msg.zone.as_str().into(),
      level_db: msg.level_db,
        category: msg.category.as_str().into(),
        strategy: msg.strategy.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      zone: msg.zone.to_string(),
      level_db: msg.level_db,
      category: msg.category.to_string(),
      strategy: msg.strategy.to_string(),
    }
  }
}


// Corresponds to smart_city_interfaces__msg__Occupancy
/// Occupancy.msg
/// Owner: Student 13 - Building Occupancy Manager  |  topic: /buildings/occupancy
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Occupancy {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub building_id: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub occupant_count: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub capacity: u32,

    /// one of the STATE_* constants
    pub state: std::string::String,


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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::Occupancy::default())
  }
}

impl rosidl_runtime_rs::Message for Occupancy {
  type RmwMsg = super::msg::rmw::Occupancy;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        building_id: msg.building_id.as_str().into(),
        occupant_count: msg.occupant_count,
        capacity: msg.capacity,
        state: msg.state.as_str().into(),
        lockdown: msg.lockdown,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
        building_id: msg.building_id.as_str().into(),
      occupant_count: msg.occupant_count,
      capacity: msg.capacity,
        state: msg.state.as_str().into(),
      lockdown: msg.lockdown,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      building_id: msg.building_id.to_string(),
      occupant_count: msg.occupant_count,
      capacity: msg.capacity,
      state: msg.state.to_string(),
      lockdown: msg.lockdown,
    }
  }
}


// Corresponds to smart_city_interfaces__msg__ParkingStatus
/// ParkingStatus.msg
/// Owner: Student 8 - Smart Parking System  |  topic: /parking/status
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ParkingStatus {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::Time,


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
    pub availability: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub zone_names: Vec<std::string::String>,

    /// same length and order as zone_names
    pub zone_available: Vec<u32>,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::ParkingStatus::default())
  }
}

impl rosidl_runtime_rs::Message for ParkingStatus {
  type RmwMsg = super::msg::rmw::ParkingStatus;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        total_spaces: msg.total_spaces,
        available_spaces: msg.available_spaces,
        occupancy_pct: msg.occupancy_pct,
        availability: msg.availability.as_str().into(),
        zone_names: msg.zone_names
          .into_iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        zone_available: msg.zone_available.as_slice().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      total_spaces: msg.total_spaces,
      available_spaces: msg.available_spaces,
      occupancy_pct: msg.occupancy_pct,
        availability: msg.availability.as_str().into(),
        zone_names: msg.zone_names
          .iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        zone_available: msg.zone_available.as_slice().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      total_spaces: msg.total_spaces,
      available_spaces: msg.available_spaces,
      occupancy_pct: msg.occupancy_pct,
      availability: msg.availability.to_string(),
      zone_names: msg.zone_names
          .into_iter()
          .map(|elem| elem.to_string())
          .collect(),
      zone_available: msg.zone_available.into(),
    }
  }
}


// Corresponds to smart_city_interfaces__msg__SecurityStatus
/// SecurityStatus.msg
/// Owner: Student 16 - Security Monitoring System  |  topic: /security/status
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SecurityStatus {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub intrusion_detected: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub location: std::string::String,

    /// 0-10
    pub severity: u8,

    /// e.g. CAMERA, MOTION, DOOR
    pub triggered_sensors: Vec<std::string::String>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub lockdown_recommended: bool,

}



impl Default for SecurityStatus {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::SecurityStatus::default())
  }
}

impl rosidl_runtime_rs::Message for SecurityStatus {
  type RmwMsg = super::msg::rmw::SecurityStatus;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        intrusion_detected: msg.intrusion_detected,
        location: msg.location.as_str().into(),
        severity: msg.severity,
        triggered_sensors: msg.triggered_sensors
          .into_iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        lockdown_recommended: msg.lockdown_recommended,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      intrusion_detected: msg.intrusion_detected,
        location: msg.location.as_str().into(),
      severity: msg.severity,
        triggered_sensors: msg.triggered_sensors
          .iter()
          .map(|elem| elem.as_str().into())
          .collect(),
      lockdown_recommended: msg.lockdown_recommended,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      intrusion_detected: msg.intrusion_detected,
      location: msg.location.to_string(),
      severity: msg.severity,
      triggered_sensors: msg.triggered_sensors
          .into_iter()
          .map(|elem| elem.to_string())
          .collect(),
      lockdown_recommended: msg.lockdown_recommended,
    }
  }
}


// Corresponds to smart_city_interfaces__msg__TrafficDensity
/// TrafficDensity.msg
/// Owner: Student 5 - Traffic Density Monitor  |  topic: /traffic/density
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TrafficDensity {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub zone: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub vehicle_count: u32,

    /// total PCU / road capacity
    pub congestion_index: f64,

    /// one of the LEVEL_* constants
    pub congestion_level: std::string::String,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::TrafficDensity::default())
  }
}

impl rosidl_runtime_rs::Message for TrafficDensity {
  type RmwMsg = super::msg::rmw::TrafficDensity;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        zone: msg.zone.as_str().into(),
        vehicle_count: msg.vehicle_count,
        congestion_index: msg.congestion_index,
        congestion_level: msg.congestion_level.as_str().into(),
        average_speed: msg.average_speed,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
        zone: msg.zone.as_str().into(),
      vehicle_count: msg.vehicle_count,
      congestion_index: msg.congestion_index,
        congestion_level: msg.congestion_level.as_str().into(),
      average_speed: msg.average_speed,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      zone: msg.zone.to_string(),
      vehicle_count: msg.vehicle_count,
      congestion_index: msg.congestion_index,
      congestion_level: msg.congestion_level.to_string(),
      average_speed: msg.average_speed,
    }
  }
}


// Corresponds to smart_city_interfaces__msg__TrafficLightState
/// TrafficLightState.msg
/// Owner: Student 6 - Traffic Light Controller  |  topic: /traffic/lights
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TrafficLightState {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::Time,


    // This member is not documented.
    #[allow(missing_docs)]
    pub intersection_id: std::string::String,

    /// one of the STATE_* constants
    pub state: std::string::String,

    /// one of the MODE_* constants
    pub mode: std::string::String,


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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::TrafficLightState::default())
  }
}

impl rosidl_runtime_rs::Message for TrafficLightState {
  type RmwMsg = super::msg::rmw::TrafficLightState;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        intersection_id: msg.intersection_id.as_str().into(),
        state: msg.state.as_str().into(),
        mode: msg.mode.as_str().into(),
        green_duration_s: msg.green_duration_s,
        emergency_priority: msg.emergency_priority,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
        intersection_id: msg.intersection_id.as_str().into(),
        state: msg.state.as_str().into(),
        mode: msg.mode.as_str().into(),
      green_duration_s: msg.green_duration_s,
      emergency_priority: msg.emergency_priority,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      intersection_id: msg.intersection_id.to_string(),
      state: msg.state.to_string(),
      mode: msg.mode.to_string(),
      green_duration_s: msg.green_duration_s,
      emergency_priority: msg.emergency_priority,
    }
  }
}


// Corresponds to smart_city_interfaces__msg__TransportSchedule
/// TransportSchedule.msg
/// Owner: Student 7 - Public Transport Scheduler  |  topic: /transport/schedule
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TransportSchedule {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::Time,

    /// name of the active scheduling strategy
    pub strategy: std::string::String,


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
    pub service_status: std::string::String,

}



impl Default for TransportSchedule {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::TransportSchedule::default())
  }
}

impl rosidl_runtime_rs::Message for TransportSchedule {
  type RmwMsg = super::msg::rmw::TransportSchedule;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        strategy: msg.strategy.as_str().into(),
        average_delay_min: msg.average_delay_min,
        services_per_hour: msg.services_per_hour,
        extra_services: msg.extra_services,
        service_status: msg.service_status.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
        strategy: msg.strategy.as_str().into(),
      average_delay_min: msg.average_delay_min,
      services_per_hour: msg.services_per_hour,
      extra_services: msg.extra_services,
        service_status: msg.service_status.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      strategy: msg.strategy.to_string(),
      average_delay_min: msg.average_delay_min,
      services_per_hour: msg.services_per_hour,
      extra_services: msg.extra_services,
      service_status: msg.service_status.to_string(),
    }
  }
}


// Corresponds to smart_city_interfaces__msg__WaterUsage
/// WaterUsage.msg
/// Owner: Student 11 - Water Distribution System  |  topic: /water/usage
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct WaterUsage {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::Time,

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
    pub mode: std::string::String,

}



impl Default for WaterUsage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::WaterUsage::default())
  }
}

impl rosidl_runtime_rs::Message for WaterUsage {
  type RmwMsg = super::msg::rmw::WaterUsage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        demand_lps: msg.demand_lps,
        pressure_bar: msg.pressure_bar,
        reservoir_level_pct: msg.reservoir_level_pct,
        drainage_load_pct: msg.drainage_load_pct,
        mode: msg.mode.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      demand_lps: msg.demand_lps,
      pressure_bar: msg.pressure_bar,
      reservoir_level_pct: msg.reservoir_level_pct,
      drainage_load_pct: msg.drainage_load_pct,
        mode: msg.mode.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      demand_lps: msg.demand_lps,
      pressure_bar: msg.pressure_bar,
      reservoir_level_pct: msg.reservoir_level_pct,
      drainage_load_pct: msg.drainage_load_pct,
      mode: msg.mode.to_string(),
    }
  }
}


// Corresponds to smart_city_interfaces__msg__Weather
/// Weather.msg
/// Owner: Student 1 - Weather Station  |  topic: /weather/data
/// Part of smart_city_interfaces - frozen at the end of Week 1.
/// Changes after the freeze need a reviewed pull request (see CONTRIBUTING.md).

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Weather {
    /// Time at which the data was produced (use node->now()).
    pub stamp: builtin_interfaces::msg::Time,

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
    pub condition: std::string::String,

    /// empty string when no alert is active
    pub alert: std::string::String,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::Weather::default())
  }
}

impl rosidl_runtime_rs::Message for Weather {
  type RmwMsg = super::msg::rmw::Weather;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
        temperature: msg.temperature,
        humidity: msg.humidity,
        wind_speed: msg.wind_speed,
        pressure: msg.pressure,
        rainfall: msg.rainfall,
        condition: msg.condition.as_str().into(),
        alert: msg.alert.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      temperature: msg.temperature,
      humidity: msg.humidity,
      wind_speed: msg.wind_speed,
      pressure: msg.pressure,
      rainfall: msg.rainfall,
        condition: msg.condition.as_str().into(),
        alert: msg.alert.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
      temperature: msg.temperature,
      humidity: msg.humidity,
      wind_speed: msg.wind_speed,
      pressure: msg.pressure,
      rainfall: msg.rainfall,
      condition: msg.condition.to_string(),
      alert: msg.alert.to_string(),
    }
  }
}


