// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:msg/TrafficLightState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/traffic_light_state.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__TRAFFIC_LIGHT_STATE__BUILDER_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__TRAFFIC_LIGHT_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/msg/detail/traffic_light_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace msg
{

namespace builder
{

class Init_TrafficLightState_emergency_priority
{
public:
  explicit Init_TrafficLightState_emergency_priority(::smart_city_interfaces::msg::TrafficLightState & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::msg::TrafficLightState emergency_priority(::smart_city_interfaces::msg::TrafficLightState::_emergency_priority_type arg)
  {
    msg_.emergency_priority = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::msg::TrafficLightState msg_;
};

class Init_TrafficLightState_green_duration_s
{
public:
  explicit Init_TrafficLightState_green_duration_s(::smart_city_interfaces::msg::TrafficLightState & msg)
  : msg_(msg)
  {}
  Init_TrafficLightState_emergency_priority green_duration_s(::smart_city_interfaces::msg::TrafficLightState::_green_duration_s_type arg)
  {
    msg_.green_duration_s = std::move(arg);
    return Init_TrafficLightState_emergency_priority(msg_);
  }

private:
  ::smart_city_interfaces::msg::TrafficLightState msg_;
};

class Init_TrafficLightState_mode
{
public:
  explicit Init_TrafficLightState_mode(::smart_city_interfaces::msg::TrafficLightState & msg)
  : msg_(msg)
  {}
  Init_TrafficLightState_green_duration_s mode(::smart_city_interfaces::msg::TrafficLightState::_mode_type arg)
  {
    msg_.mode = std::move(arg);
    return Init_TrafficLightState_green_duration_s(msg_);
  }

private:
  ::smart_city_interfaces::msg::TrafficLightState msg_;
};

class Init_TrafficLightState_state
{
public:
  explicit Init_TrafficLightState_state(::smart_city_interfaces::msg::TrafficLightState & msg)
  : msg_(msg)
  {}
  Init_TrafficLightState_mode state(::smart_city_interfaces::msg::TrafficLightState::_state_type arg)
  {
    msg_.state = std::move(arg);
    return Init_TrafficLightState_mode(msg_);
  }

private:
  ::smart_city_interfaces::msg::TrafficLightState msg_;
};

class Init_TrafficLightState_intersection_id
{
public:
  explicit Init_TrafficLightState_intersection_id(::smart_city_interfaces::msg::TrafficLightState & msg)
  : msg_(msg)
  {}
  Init_TrafficLightState_state intersection_id(::smart_city_interfaces::msg::TrafficLightState::_intersection_id_type arg)
  {
    msg_.intersection_id = std::move(arg);
    return Init_TrafficLightState_state(msg_);
  }

private:
  ::smart_city_interfaces::msg::TrafficLightState msg_;
};

class Init_TrafficLightState_stamp
{
public:
  Init_TrafficLightState_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TrafficLightState_intersection_id stamp(::smart_city_interfaces::msg::TrafficLightState::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_TrafficLightState_intersection_id(msg_);
  }

private:
  ::smart_city_interfaces::msg::TrafficLightState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::msg::TrafficLightState>()
{
  return smart_city_interfaces::msg::builder::Init_TrafficLightState_stamp();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__TRAFFIC_LIGHT_STATE__BUILDER_HPP_
