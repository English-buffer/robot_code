// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from data_pkg:msg/Task.idl
// generated code does not contain a copyright notice

#ifndef DATA_PKG__MSG__DETAIL__TASK__TRAITS_HPP_
#define DATA_PKG__MSG__DETAIL__TASK__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "data_pkg/msg/detail/task__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace data_pkg
{

namespace msg
{

inline void to_flow_style_yaml(
  const Task & msg,
  std::ostream & out)
{
  out << "{";
  // member: nav
  {
    out << "nav: ";
    rosidl_generator_traits::value_to_yaml(msg.nav, out);
    out << ", ";
  }

  // member: relocalization
  {
    out << "relocalization: ";
    rosidl_generator_traits::value_to_yaml(msg.relocalization, out);
    out << ", ";
  }

  // member: task
  {
    out << "task: ";
    rosidl_generator_traits::value_to_yaml(msg.task, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Task & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: nav
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "nav: ";
    rosidl_generator_traits::value_to_yaml(msg.nav, out);
    out << "\n";
  }

  // member: relocalization
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "relocalization: ";
    rosidl_generator_traits::value_to_yaml(msg.relocalization, out);
    out << "\n";
  }

  // member: task
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "task: ";
    rosidl_generator_traits::value_to_yaml(msg.task, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Task & msg, bool use_flow_style = false)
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
  const data_pkg::msg::Task & msg,
  std::ostream & out, size_t indentation = 0)
{
  data_pkg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use data_pkg::msg::to_yaml() instead")]]
inline std::string to_yaml(const data_pkg::msg::Task & msg)
{
  return data_pkg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<data_pkg::msg::Task>()
{
  return "data_pkg::msg::Task";
}

template<>
inline const char * name<data_pkg::msg::Task>()
{
  return "data_pkg/msg/Task";
}

template<>
struct has_fixed_size<data_pkg::msg::Task>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<data_pkg::msg::Task>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<data_pkg::msg::Task>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // DATA_PKG__MSG__DETAIL__TASK__TRAITS_HPP_
