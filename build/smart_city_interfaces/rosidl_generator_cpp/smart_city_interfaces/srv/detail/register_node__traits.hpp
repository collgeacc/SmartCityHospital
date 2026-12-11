// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from smart_city_interfaces:srv/RegisterNode.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "smart_city_interfaces/srv/register_node.hpp"


#ifndef SMART_CITY_INTERFACES__SRV__DETAIL__REGISTER_NODE__TRAITS_HPP_
#define SMART_CITY_INTERFACES__SRV__DETAIL__REGISTER_NODE__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "smart_city_interfaces/srv/detail/register_node__struct.hpp"
#include "rosidl_runtime_cpp/buffer__traits.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace smart_city_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const RegisterNode_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: node_name
  {
    out << "node_name: ";
    rosidl_generator_traits::value_to_yaml(msg.node_name, out);
    out << ", ";
  }

  // member: student_id
  {
    out << "student_id: ";
    rosidl_generator_traits::value_to_yaml(msg.student_id, out);
    out << ", ";
  }

  // member: published_topics
  {
    if (msg.published_topics.size() == 0) {
      out << "published_topics: []";
    } else {
      out << "published_topics: [";
      size_t pending_items = msg.published_topics.size();
      for (auto item : msg.published_topics) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: subscribed_topics
  {
    if (msg.subscribed_topics.size() == 0) {
      out << "subscribed_topics: []";
    } else {
      out << "subscribed_topics: [";
      size_t pending_items = msg.subscribed_topics.size();
      for (auto item : msg.subscribed_topics) {
        rosidl_generator_traits::value_to_yaml(item, out);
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
  const RegisterNode_Request & msg,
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

  // member: student_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "student_id: ";
    rosidl_generator_traits::value_to_yaml(msg.student_id, out);
    out << "\n";
  }

  // member: published_topics
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.published_topics.size() == 0) {
      out << "published_topics: []\n";
    } else {
      out << "published_topics:\n";
      for (auto item : msg.published_topics) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: subscribed_topics
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.subscribed_topics.size() == 0) {
      out << "subscribed_topics: []\n";
    } else {
      out << "subscribed_topics:\n";
      for (auto item : msg.subscribed_topics) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RegisterNode_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::srv::RegisterNode_Request>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).node_name,
    std::forward<T>(msg).student_id,
    std::forward<T>(msg).published_topics,
    std::forward<T>(msg).subscribed_topics);
}

}  // namespace srv

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::srv::RegisterNode_Request>()
{
  return "smart_city_interfaces::srv::RegisterNode_Request";
}

template<>
constexpr const char * name<smart_city_interfaces::srv::RegisterNode_Request>()
{
  return "smart_city_interfaces/srv/RegisterNode_Request";
}

template<>
struct has_fixed_size<smart_city_interfaces::srv::RegisterNode_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<smart_city_interfaces::srv::RegisterNode_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<smart_city_interfaces::srv::RegisterNode_Request>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::srv::RegisterNode_Request>
{
  static constexpr std::size_t member_count = 4;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "node_name",
    "student_id",
    "published_topics",
    "subscribed_topics",
  };
};

}  // namespace rosidl_generator_traits

namespace smart_city_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const RegisterNode_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: accepted
  {
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RegisterNode_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: accepted
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << "\n";
  }

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RegisterNode_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::srv::RegisterNode_Response>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).accepted,
    std::forward<T>(msg).message);
}

}  // namespace srv

}  // namespace smart_city_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<smart_city_interfaces::srv::RegisterNode_Response>()
{
  return "smart_city_interfaces::srv::RegisterNode_Response";
}

template<>
constexpr const char * name<smart_city_interfaces::srv::RegisterNode_Response>()
{
  return "smart_city_interfaces/srv/RegisterNode_Response";
}

template<>
struct has_fixed_size<smart_city_interfaces::srv::RegisterNode_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<smart_city_interfaces::srv::RegisterNode_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<smart_city_interfaces::srv::RegisterNode_Response>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::srv::RegisterNode_Response>
{
  static constexpr std::size_t member_count = 2;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "accepted",
    "message",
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
  const RegisterNode_Event & msg,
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
  const RegisterNode_Event & msg,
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

inline std::string to_yaml(const RegisterNode_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, smart_city_interfaces::srv::RegisterNode_Event>, int> = 0>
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
constexpr const char * data_type<smart_city_interfaces::srv::RegisterNode_Event>()
{
  return "smart_city_interfaces::srv::RegisterNode_Event";
}

template<>
constexpr const char * name<smart_city_interfaces::srv::RegisterNode_Event>()
{
  return "smart_city_interfaces/srv/RegisterNode_Event";
}

template<>
struct has_fixed_size<smart_city_interfaces::srv::RegisterNode_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<smart_city_interfaces::srv::RegisterNode_Event>
  : std::integral_constant<bool, has_bounded_size<service_msgs::msg::ServiceEventInfo>::value && has_bounded_size<smart_city_interfaces::srv::RegisterNode_Request>::value && has_bounded_size<smart_city_interfaces::srv::RegisterNode_Response>::value> {};

template<>
struct is_message<smart_city_interfaces::srv::RegisterNode_Event>
  : std::true_type {};

template<>
struct MessageTraits<smart_city_interfaces::srv::RegisterNode_Event>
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
constexpr const char * data_type<smart_city_interfaces::srv::RegisterNode>()
{
  return "smart_city_interfaces::srv::RegisterNode";
}

template<>
constexpr const char * name<smart_city_interfaces::srv::RegisterNode>()
{
  return "smart_city_interfaces/srv/RegisterNode";
}

template<>
struct has_fixed_size<smart_city_interfaces::srv::RegisterNode>
  : std::integral_constant<
    bool,
    has_fixed_size<smart_city_interfaces::srv::RegisterNode_Request>::value &&
    has_fixed_size<smart_city_interfaces::srv::RegisterNode_Response>::value
  >
{
};

template<>
struct has_bounded_size<smart_city_interfaces::srv::RegisterNode>
  : std::integral_constant<
    bool,
    has_bounded_size<smart_city_interfaces::srv::RegisterNode_Request>::value &&
    has_bounded_size<smart_city_interfaces::srv::RegisterNode_Response>::value
  >
{
};

template<>
struct is_service<smart_city_interfaces::srv::RegisterNode>
  : std::true_type
{
};

template<>
struct is_service_request<smart_city_interfaces::srv::RegisterNode_Request>
  : std::true_type
{
};

template<>
struct is_service_response<smart_city_interfaces::srv::RegisterNode_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // SMART_CITY_INTERFACES__SRV__DETAIL__REGISTER_NODE__TRAITS_HPP_
