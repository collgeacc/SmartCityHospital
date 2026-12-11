// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:msg/CityHealth.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/city_health.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__CITY_HEALTH__BUILDER_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__CITY_HEALTH__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/msg/detail/city_health__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace msg
{

namespace builder
{

class Init_CityHealth_nodes_alive
{
public:
  explicit Init_CityHealth_nodes_alive(::smart_city_interfaces::msg::CityHealth & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::msg::CityHealth nodes_alive(::smart_city_interfaces::msg::CityHealth::_nodes_alive_type arg)
  {
    msg_.nodes_alive = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::msg::CityHealth msg_;
};

class Init_CityHealth_overall_score
{
public:
  explicit Init_CityHealth_overall_score(::smart_city_interfaces::msg::CityHealth & msg)
  : msg_(msg)
  {}
  Init_CityHealth_nodes_alive overall_score(::smart_city_interfaces::msg::CityHealth::_overall_score_type arg)
  {
    msg_.overall_score = std::move(arg);
    return Init_CityHealth_nodes_alive(msg_);
  }

private:
  ::smart_city_interfaces::msg::CityHealth msg_;
};

class Init_CityHealth_energy_score
{
public:
  explicit Init_CityHealth_energy_score(::smart_city_interfaces::msg::CityHealth & msg)
  : msg_(msg)
  {}
  Init_CityHealth_overall_score energy_score(::smart_city_interfaces::msg::CityHealth::_energy_score_type arg)
  {
    msg_.energy_score = std::move(arg);
    return Init_CityHealth_overall_score(msg_);
  }

private:
  ::smart_city_interfaces::msg::CityHealth msg_;
};

class Init_CityHealth_safety_score
{
public:
  explicit Init_CityHealth_safety_score(::smart_city_interfaces::msg::CityHealth & msg)
  : msg_(msg)
  {}
  Init_CityHealth_energy_score safety_score(::smart_city_interfaces::msg::CityHealth::_safety_score_type arg)
  {
    msg_.safety_score = std::move(arg);
    return Init_CityHealth_energy_score(msg_);
  }

private:
  ::smart_city_interfaces::msg::CityHealth msg_;
};

class Init_CityHealth_transport_score
{
public:
  explicit Init_CityHealth_transport_score(::smart_city_interfaces::msg::CityHealth & msg)
  : msg_(msg)
  {}
  Init_CityHealth_safety_score transport_score(::smart_city_interfaces::msg::CityHealth::_transport_score_type arg)
  {
    msg_.transport_score = std::move(arg);
    return Init_CityHealth_safety_score(msg_);
  }

private:
  ::smart_city_interfaces::msg::CityHealth msg_;
};

class Init_CityHealth_environment_score
{
public:
  explicit Init_CityHealth_environment_score(::smart_city_interfaces::msg::CityHealth & msg)
  : msg_(msg)
  {}
  Init_CityHealth_transport_score environment_score(::smart_city_interfaces::msg::CityHealth::_environment_score_type arg)
  {
    msg_.environment_score = std::move(arg);
    return Init_CityHealth_transport_score(msg_);
  }

private:
  ::smart_city_interfaces::msg::CityHealth msg_;
};

class Init_CityHealth_stamp
{
public:
  Init_CityHealth_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CityHealth_environment_score stamp(::smart_city_interfaces::msg::CityHealth::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_CityHealth_environment_score(msg_);
  }

private:
  ::smart_city_interfaces::msg::CityHealth msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::msg::CityHealth>()
{
  return smart_city_interfaces::msg::builder::Init_CityHealth_stamp();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__CITY_HEALTH__BUILDER_HPP_
