// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from smart_city_interfaces:srv/GetStatus.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/srv/get_status.hpp"


#ifndef SMART_CITY_INTERFACES__SRV__DETAIL__GET_STATUS__TRAITS_HPP_
#define SMART_CITY_INTERFACES__SRV__DETAIL__GET_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "smart_city_interfaces/srv/detail/get_status__struct.hpp"
#include "rosidl_runtime_cpp/buffer__traits.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace smart_city_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const GetStatus_Request & msg,
  std::ostream & out)
{
  (void)msg;
  out << "null";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GetStatus_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  (void)msg;
  (void)indentation;
  out << "null\n";
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GetStatus_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::srv::GetStatus_Request>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(std::forward<T>(msg).structure_needs_at_least_one_member);
}

}  // namespace srv

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::srv::GetStatus_Request>()
{
  return "smart_city_interfaces::srv::GetStatus_Request";
}

template<>
constexpr const char * name<smart_city_interfaces::srv::GetStatus_Request>()
{
  return "smart_city_interfaces/srv/GetStatus_Request";
}

template<>
struct has_fixed_size<smart_city_interfaces::srv::GetStatus_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<smart_city_interfaces::srv::GetStatus_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<smart_city_interfaces::srv::GetStatus_Request>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::srv::GetStatus_Request>
{
  static constexpr std::size_t member_count = 1;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "structure_needs_at_least_one_member",
  };
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'last_update'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace smart_city_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const GetStatus_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: node_name
  {
    out << "node_name: ";
    rosidl_generator_traits::value_to_yaml(msg.node_name, out);
    out << ", ";
  }

  // member: healthy
  {
    out << "healthy: ";
    rosidl_generator_traits::value_to_yaml(msg.healthy, out);
    out << ", ";
  }

  // member: status_text
  {
    out << "status_text: ";
    rosidl_generator_traits::value_to_yaml(msg.status_text, out);
    out << ", ";
  }

  // member: last_update
  {
    out << "last_update: ";
    to_flow_style_yaml(msg.last_update, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GetStatus_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: node_name
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "node_name: ";
    rosidl_generator_traits::value_to_yaml(msg.node_name, out);
    out << "\n";
  }

  // member: healthy
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "healthy: ";
    rosidl_generator_traits::value_to_yaml(msg.healthy, out);
    out << "\n";
  }

  // member: status_text
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status_text: ";
    rosidl_generator_traits::value_to_yaml(msg.status_text, out);
    out << "\n";
  }

  // member: last_update
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "last_update:\n";
    to_block_style_yaml(msg.last_update, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GetStatus_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::srv::GetStatus_Response>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).node_name,
    std::forward<T>(msg).healthy,
    std::forward<T>(msg).status_text,
    std::forward<T>(msg).last_update);
}

}  // namespace srv

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::srv::GetStatus_Response>()
{
  return "smart_city_interfaces::srv::GetStatus_Response";
}

template<>
constexpr const char * name<smart_city_interfaces::srv::GetStatus_Response>()
{
  return "smart_city_interfaces/srv/GetStatus_Response";
}

template<>
struct has_fixed_size<smart_city_interfaces::srv::GetStatus_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<smart_city_interfaces::srv::GetStatus_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<smart_city_interfaces::srv::GetStatus_Response>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::srv::GetStatus_Response>
{
  static constexpr std::size_t member_count = 4;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "node_name",
    "healthy",
    "status_text",
    "last_update",
  };
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace smart_city_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const GetStatus_Event & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: request
  {
    if (msg.request.size() == 0) {
      out << "request: []";
    } else {
      out << "request: [";
      size_t pending_items = msg.request.size();
      for (auto item : msg.request) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: response
  {
    if (msg.response.size() == 0) {
      out << "response: []";
    } else {
      out << "response: [";
      size_t pending_items = msg.response.size();
      for (auto item : msg.response) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GetStatus_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.request.size() == 0) {
      out << "request: []\n";
    } else {
      out << "request:\n";
      for (auto item : msg.request) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.response.size() == 0) {
      out << "response: []\n";
    } else {
      out << "response:\n";
      for (auto item : msg.response) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GetStatus_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::srv::GetStatus_Event>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).info,
    std::forward<T>(msg).request,
    std::forward<T>(msg).response);
}

}  // namespace srv

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::srv::GetStatus_Event>()
{
  return "smart_city_interfaces::srv::GetStatus_Event";
}

template<>
constexpr const char * name<smart_city_interfaces::srv::GetStatus_Event>()
{
  return "smart_city_interfaces/srv/GetStatus_Event";
}

template<>
struct has_fixed_size<smart_city_interfaces::srv::GetStatus_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<smart_city_interfaces::srv::GetStatus_Event>
  : std::integral_constant<bool, has_bounded_size<service_msgs::msg::ServiceEventInfo>::value && has_bounded_size<smart_city_interfaces::srv::GetStatus_Request>::value && has_bounded_size<smart_city_interfaces::srv::GetStatus_Response>::value> {};

template<>
struct is_message<smart_city_interfaces::srv::GetStatus_Event>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::srv::GetStatus_Event>
{
  static constexpr std::size_t member_count = 3;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "info",
    "request",
    "response",
  };
};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::srv::GetStatus>()
{
  return "smart_city_interfaces::srv::GetStatus";
}

template<>
constexpr const char * name<smart_city_interfaces::srv::GetStatus>()
{
  return "smart_city_interfaces/srv/GetStatus";
}

template<>
struct has_fixed_size<smart_city_interfaces::srv::GetStatus>
  : std::integral_constant<
    bool,
    has_fixed_size<smart_city_interfaces::srv::GetStatus_Request>::value &&
    has_fixed_size<smart_city_interfaces::srv::GetStatus_Response>::value
  >
{
};

template<>
struct has_bounded_size<smart_city_interfaces::srv::GetStatus>
  : std::integral_constant<
    bool,
    has_bounded_size<smart_city_interfaces::srv::GetStatus_Request>::value &&
    has_bounded_size<smart_city_interfaces::srv::GetStatus_Response>::value
  >
{
};

template<>
struct is_service<smart_city_interfaces::srv::GetStatus>
  : std::true_type
{
};

template<>
struct is_service_request<smart_city_interfaces::srv::GetStatus_Request>
  : std::true_type
{
};

template<>
struct is_service_response<smart_city_interfaces::srv::GetStatus_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // SMART_CITY_INTERFACES__SRV__DETAIL__GET_STATUS__TRAITS_HPP_
