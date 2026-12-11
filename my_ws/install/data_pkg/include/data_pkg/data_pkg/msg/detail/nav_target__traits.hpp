// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from data_pkg:msg/NavTarget.idl
// generated code does not contain a copyright notice

#ifndef DATA_PKG__MSG__DETAIL__NAV_TARGET__TRAITS_HPP_
#define DATA_PKG__MSG__DETAIL__NAV_TARGET__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "data_pkg/msg/detail/nav_target__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace data_pkg
{

namespace msg
{

inline void to_flow_style_yaml(
  const NavTarget & msg,
  std::ostream & out)
{
  out << "{";
  // member: x
  {
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << ", ";
  }

  // member: y
  {
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << ", ";
  }

  // member: z
  {
    out << "z: ";
    rosidl_generator_traits::value_to_yaml(msg.z, out);
    out << ", ";
  }

  // member: ox
  {
    out << "ox: ";
    rosidl_generator_traits::value_to_yaml(msg.ox, out);
    out << ", ";
  }

  // member: oy
  {
    out << "oy: ";
    rosidl_generator_traits::value_to_yaml(msg.oy, out);
    out << ", ";
  }

  // member: oz
  {
    out << "oz: ";
    rosidl_generator_traits::value_to_yaml(msg.oz, out);
    out << ", ";
  }

  // member: ow
  {
    out << "ow: ";
    rosidl_generator_traits::value_to_yaml(msg.ow, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const NavTarget & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << "\n";
  }

  // member: y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << "\n";
  }

  // member: z
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "z: ";
    rosidl_generator_traits::value_to_yaml(msg.z, out);
    out << "\n";
  }

  // member: ox
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ox: ";
    rosidl_generator_traits::value_to_yaml(msg.ox, out);
    out << "\n";
  }

  // member: oy
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "oy: ";
    rosidl_generator_traits::value_to_yaml(msg.oy, out);
    out << "\n";
  }

  // member: oz
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "oz: ";
    rosidl_generator_traits::value_to_yaml(msg.oz, out);
    out << "\n";
  }

  // member: ow
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ow: ";
    rosidl_generator_traits::value_to_yaml(msg.ow, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const NavTarget & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace data_pkg

namespace rosidl_generator_traits
{

[[deprecated("use data_pkg::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const data_pkg::msg::NavTarget & msg,
  std::ostream & out, size_t indentation = 0)
{
  data_pkg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use data_pkg::msg::to_yaml() instead")]]
inline std::string to_yaml(const data_pkg::msg::NavTarget & msg)
{
  return data_pkg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<data_pkg::msg::NavTarget>()
{
  return "data_pkg::msg::NavTarget";
}

template<>
inline const char * name<data_pkg::msg::NavTarget>()
{
  return "data_pkg/msg/NavTarget";
}

template<>
struct has_fixed_size<data_pkg::msg::NavTarget>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<data_pkg::msg::NavTarget>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<data_pkg::msg::NavTarget>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // DATA_PKG__MSG__DETAIL__NAV_TARGET__TRAITS_HPP_
