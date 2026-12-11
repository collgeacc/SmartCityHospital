// system_node.hpp
// Common abstract interface for registration and health reporting (Part A, Section A8).
// Provided by the lecturer - do not modify without a reviewed pull request.
#ifndef SMART_CITY_COMMON__SYSTEM_NODE_HPP_
#define SMART_CITY_COMMON__SYSTEM_NODE_HPP_

namespace smart_city
{

class SystemNode
{
public:
  /// Register with the dashboard through the /system/register service.
  /// Must not block: retry from a timer until the dashboard is available.
  virtual void registerNode() = 0;

  /// Publish a Heartbeat message on /system/heartbeat (called at 1 Hz).
  virtual void publishHealth() = 0;

  virtual ~SystemNode() {}
};

}  // namespace smart_city

#endif  // SMART_CITY_COMMON__SYSTEM_NODE_HPP_
