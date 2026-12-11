// topics.hpp
// Topic and service names from Part A, Section A9. Use these constants instead of
// typing names by hand, so that a typo becomes a compile error rather than a
// silent integration failure.
#ifndef SMART_CITY_COMMON__TOPICS_HPP_
#define SMART_CITY_COMMON__TOPICS_HPP_

namespace smart_city
{
namespace topics
{
// Group A - Environment
inline constexpr char WEATHER[] = "/weather/data";                       // Student 1
inline constexpr char AIR_QUALITY[] = "/environment/air_quality";        // Student 2
inline constexpr char NOISE[] = "/environment/noise";                    // Student 3
inline constexpr char FLOOD_RISK[] = "/environment/flood_risk";          // Student 4
// Group B - Traffic and Transport
inline constexpr char TRAFFIC_DENSITY[] = "/traffic/density";            // Student 5
inline constexpr char TRAFFIC_LIGHTS[] = "/traffic/lights";              // Student 6
inline constexpr char TRANSPORT_SCHEDULE[] = "/transport/schedule";      // Student 7
inline constexpr char PARKING_STATUS[] = "/parking/status";              // Student 8
// Group C - Utilities
inline constexpr char ENERGY_DEMAND[] = "/energy/demand";                // Student 9
inline constexpr char GRID_STATUS[] = "/energy/grid_status";             // Student 10
inline constexpr char WATER_USAGE[] = "/water/usage";                    // Student 11
inline constexpr char CHARGING_LOAD[] = "/charging/load";                // Student 12
// Group D - Buildings and Facilities
inline constexpr char OCCUPANCY[] = "/buildings/occupancy";              // Student 13
inline constexpr char LIGHTING_STATUS[] = "/buildings/lighting_status";  // Student 14
inline constexpr char HVAC_STATUS[] = "/buildings/hvac_status";          // Student 15
// Group E - Public Safety
inline constexpr char SECURITY_STATUS[] = "/security/status";            // Student 16
inline constexpr char EMERGENCY_ALERTS[] = "/emergency/alerts";          // Student 17
inline constexpr char FIRE_STATUS[] = "/fire/status";                    // Student 18
// Group F - Health and Community
inline constexpr char HOSPITAL_STATUS[] = "/health/hospital_status";     // Student 19
inline constexpr char EVENTS[] = "/events/current";                      // Student 20
// Group G - City Integration
inline constexpr char CITY_HEALTH[] = "/city/health_index";              // Student 21
inline constexpr char CITY_WARNINGS[] = "/city/warnings";                // Student 21
// System
inline constexpr char HEARTBEAT[] = "/system/heartbeat";                 // every node
inline constexpr char ALIVE[] = "/system/alive";                         // Student 21
}  // namespace topics

namespace services
{
inline constexpr char REGISTER[] = "/system/register";                   // server: Student 21
inline constexpr char REQUEST_ADMISSION[] = "/health/request_admission"; 
}  // namespace services

/// Default queue depth (reliable, keep-last) used across the platform.
inline constexpr int DEFAULT_QOS_DEPTH = 10;

/// Data older than this is treated as stale (Part A, Section A5).
inline constexpr double STALE_AFTER_S = 3.0;

/// A node is considered dead after this long without a heartbeat (Part A, Section A8).
inline constexpr double HEARTBEAT_TIMEOUT_S = 3.0;

}  // namespace smart_city

#endif  // SMART_CITY_COMMON__TOPICS_HPP_
