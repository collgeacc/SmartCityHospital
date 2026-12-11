// smart_city_component.hpp
// Common abstract interface implemented by every Smart City node (Part A, Section A8).
// Provided by the lecturer - do not modify without a reviewed pull request.
#ifndef SMART_CITY_COMMON__SMART_CITY_COMPONENT_HPP_
#define SMART_CITY_COMMON__SMART_CITY_COMPONENT_HPP_

namespace smart_city
{

class SmartCityComponent
{
public:
  /// Create publishers, subscriptions, services and timers; load parameters.
  virtual void initialize() = 0;

  /// Periodic processing step (called from a timer).
  virtual void update() = 0;

  /// Publish the node's primary topic(s).
  virtual void publishData() = 0;

  virtual ~SmartCityComponent() {}
};

}  // namespace smart_city

#endif  // SMART_CITY_COMMON__SMART_CITY_COMPONENT_HPP_
