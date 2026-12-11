// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from data_pkg:msg/Task.idl
// generated code does not contain a copyright notice

#ifndef DATA_PKG__MSG__DETAIL__TASK__BUILDER_HPP_
#define DATA_PKG__MSG__DETAIL__TASK__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "data_pkg/msg/detail/task__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace data_pkg
{

namespace msg
{

namespace builder
{

class Init_Task_task
{
public:
  explicit Init_Task_task(::data_pkg::msg::Task & msg)
  : msg_(msg)
  {}
  ::data_pkg::msg::Task task(::data_pkg::msg::Task::_task_type arg)
  {
    msg_.task = std::move(arg);
    return std::move(msg_);
  }

private:
  ::data_pkg::msg::Task msg_;
};

class Init_Task_relocalization
{
public:
  explicit Init_Task_relocalization(::data_pkg::msg::Task & msg)
  : msg_(msg)
  {}
  Init_Task_task relocalization(::data_pkg::msg::Task::_relocalization_type arg)
  {
    msg_.relocalization = std::move(arg);
    return Init_Task_task(msg_);
  }

private:
  ::data_pkg::msg::Task msg_;
};

class Init_Task_nav
{
public:
  Init_Task_nav()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Task_relocalization nav(::data_pkg::msg::Task::_nav_type arg)
  {
    msg_.nav = std::move(arg);
    return Init_Task_relocalization(msg_);
  }

private:
  ::data_pkg::msg::Task msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::data_pkg::msg::Task>()
{
  return data_pkg::msg::builder::Init_Task_nav();
}

}  // namespace data_pkg

#endif  // DATA_PKG__MSG__DETAIL__TASK__BUILDER_HPP_
