// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:msg/HospitalStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/hospital_status.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__HOSPITAL_STATUS__BUILDER_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__HOSPITAL_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/msg/detail/hospital_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace msg
{

namespace builder
{

class Init_HospitalStatus_diversion_active
{
public:
  explicit Init_HospitalStatus_diversion_active(::smart_city_interfaces::msg::HospitalStatus & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::msg::HospitalStatus diversion_active(::smart_city_interfaces::msg::HospitalStatus::_diversion_active_type arg)
  {
    msg_.diversion_active = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::msg::HospitalStatus msg_;
};

class Init_HospitalStatus_capacity_state
{
public:
  explicit Init_HospitalStatus_capacity_state(::smart_city_interfaces::msg::HospitalStatus & msg)
  : msg_(msg)
  {}
  Init_HospitalStatus_diversion_active capacity_state(::smart_city_interfaces::msg::HospitalStatus::_capacity_state_type arg)
  {
    msg_.capacity_state = std::move(arg);
    return Init_HospitalStatus_diversion_active(msg_);
  }

private:
  ::smart_city_interfaces::msg::HospitalStatus msg_;
};

class Init_HospitalStatus_ambulances_available
{
public:
  explicit Init_HospitalStatus_ambulances_available(::smart_city_interfaces::msg::HospitalStatus & msg)
  : msg_(msg)
  {}
  Init_HospitalStatus_capacity_state ambulances_available(::smart_city_interfaces::msg::HospitalStatus::_ambulances_available_type arg)
  {
    msg_.ambulances_available = std::move(arg);
    return Init_HospitalStatus_capacity_state(msg_);
  }

private:
  ::smart_city_interfaces::msg::HospitalStatus msg_;
};

class Init_HospitalStatus_icu_available
{
public:
  explicit Init_HospitalStatus_icu_available(::smart_city_interfaces::msg::HospitalStatus & msg)
  : msg_(msg)
  {}
  Init_HospitalStatus_ambulances_available icu_available(::smart_city_interfaces::msg::HospitalStatus::_icu_available_type arg)
  {
    msg_.icu_available = std::move(arg);
    return Init_HospitalStatus_ambulances_available(msg_);
  }

private:
  ::smart_city_interfaces::msg::HospitalStatus msg_;
};

class Init_HospitalStatus_beds_available
{
public:
  explicit Init_HospitalStatus_beds_available(::smart_city_interfaces::msg::HospitalStatus & msg)
  : msg_(msg)
  {}
  Init_HospitalStatus_icu_available beds_available(::smart_city_interfaces::msg::HospitalStatus::_beds_available_type arg)
  {
    msg_.beds_available = std::move(arg);
    return Init_HospitalStatus_icu_available(msg_);
  }

private:
  ::smart_city_interfaces::msg::HospitalStatus msg_;
};

class Init_HospitalStatus_beds_total
{
public:
  explicit Init_HospitalStatus_beds_total(::smart_city_interfaces::msg::HospitalStatus & msg)
  : msg_(msg)
  {}
  Init_HospitalStatus_beds_available beds_total(::smart_city_interfaces::msg::HospitalStatus::_beds_total_type arg)
  {
    msg_.beds_total = std::move(arg);
    return Init_HospitalStatus_beds_available(msg_);
  }

private:
  ::smart_city_interfaces::msg::HospitalStatus msg_;
};

class Init_HospitalStatus_stamp
{
public:
  Init_HospitalStatus_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_HospitalStatus_beds_total stamp(::smart_city_interfaces::msg::HospitalStatus::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_HospitalStatus_beds_total(msg_);
  }

private:
  ::smart_city_interfaces::msg::HospitalStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::msg::HospitalStatus>()
{
  return smart_city_interfaces::msg::builder::Init_HospitalStatus_stamp();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__HOSPITAL_STATUS__BUILDER_HPP_
