// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from smart_city_interfaces:msg/NoiseLevel.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/msg/noise_level.hpp"


#ifndef SMART_CITY_INTERFACES__MSG__DETAIL__NOISE_LEVEL__BUILDER_HPP_
#define SMART_CITY_INTERFACES__MSG__DETAIL__NOISE_LEVEL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "smart_city_interfaces/msg/detail/noise_level__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace smart_city_interfaces
{

namespace msg
{

namespace builder
{

class Init_NoiseLevel_strategy
{
public:
  explicit Init_NoiseLevel_strategy(::smart_city_interfaces::msg::NoiseLevel & msg)
  : msg_(msg)
  {}
  ::smart_city_interfaces::msg::NoiseLevel strategy(::smart_city_interfaces::msg::NoiseLevel::_strategy_type arg)
  {
    msg_.strategy = std::move(arg);
    return std::move(msg_);
  }

private:
  ::smart_city_interfaces::msg::NoiseLevel msg_;
};

class Init_NoiseLevel_category
{
public:
  explicit Init_NoiseLevel_category(::smart_city_interfaces::msg::NoiseLevel & msg)
  : msg_(msg)
  {}
  Init_NoiseLevel_strategy category(::smart_city_interfaces::msg::NoiseLevel::_category_type arg)
  {
    msg_.category = std::move(arg);
    return Init_NoiseLevel_strategy(msg_);
  }

private:
  ::smart_city_interfaces::msg::NoiseLevel msg_;
};

class Init_NoiseLevel_level_db
{
public:
  explicit Init_NoiseLevel_level_db(::smart_city_interfaces::msg::NoiseLevel & msg)
  : msg_(msg)
  {}
  Init_NoiseLevel_category level_db(::smart_city_interfaces::msg::NoiseLevel::_level_db_type arg)
  {
    msg_.level_db = std::move(arg);
    return Init_NoiseLevel_category(msg_);
  }

private:
  ::smart_city_interfaces::msg::NoiseLevel msg_;
};

class Init_NoiseLevel_zone
{
public:
  explicit Init_NoiseLevel_zone(::smart_city_interfaces::msg::NoiseLevel & msg)
  : msg_(msg)
  {}
  Init_NoiseLevel_level_db zone(::smart_city_interfaces::msg::NoiseLevel::_zone_type arg)
  {
    msg_.zone = std::move(arg);
    return Init_NoiseLevel_level_db(msg_);
  }

private:
  ::smart_city_interfaces::msg::NoiseLevel msg_;
};

class Init_NoiseLevel_stamp
{
public:
  Init_NoiseLevel_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_NoiseLevel_zone stamp(::smart_city_interfaces::msg::NoiseLevel::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_NoiseLevel_zone(msg_);
  }

private:
  ::smart_city_interfaces::msg::NoiseLevel msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::smart_city_interfaces::msg::NoiseLevel>()
{
  return smart_city_interfaces::msg::builder::Init_NoiseLevel_stamp();
}

}  // namespace smart_city_interfaces

#endif  // SMART_CITY_INTERFACES__MSG__DETAIL__NOISE_LEVEL__BUILDER_HPP_
