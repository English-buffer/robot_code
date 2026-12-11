// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from data_pkg:msg/NavTarget.idl
// generated code does not contain a copyright notice

#ifndef DATA_PKG__MSG__DETAIL__NAV_TARGET__BUILDER_HPP_
#define DATA_PKG__MSG__DETAIL__NAV_TARGET__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "data_pkg/msg/detail/nav_target__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace data_pkg
{

namespace msg
{

namespace builder
{

class Init_NavTarget_ow
{
public:
  explicit Init_NavTarget_ow(::data_pkg::msg::NavTarget & msg)
  : msg_(msg)
  {}
  ::data_pkg::msg::NavTarget ow(::data_pkg::msg::NavTarget::_ow_type arg)
  {
    msg_.ow = std::move(arg);
    return std::move(msg_);
  }

private:
  ::data_pkg::msg::NavTarget msg_;
};

class Init_NavTarget_oz
{
public:
  explicit Init_NavTarget_oz(::data_pkg::msg::NavTarget & msg)
  : msg_(msg)
  {}
  Init_NavTarget_ow oz(::data_pkg::msg::NavTarget::_oz_type arg)
  {
    msg_.oz = std::move(arg);
    return Init_NavTarget_ow(msg_);
  }

private:
  ::data_pkg::msg::NavTarget msg_;
};

class Init_NavTarget_oy
{
public:
  explicit Init_NavTarget_oy(::data_pkg::msg::NavTarget & msg)
  : msg_(msg)
  {}
  Init_NavTarget_oz oy(::data_pkg::msg::NavTarget::_oy_type arg)
  {
    msg_.oy = std::move(arg);
    return Init_NavTarget_oz(msg_);
  }

private:
  ::data_pkg::msg::NavTarget msg_;
};

class Init_NavTarget_ox
{
public:
  explicit Init_NavTarget_ox(::data_pkg::msg::NavTarget & msg)
  : msg_(msg)
  {}
  Init_NavTarget_oy ox(::data_pkg::msg::NavTarget::_ox_type arg)
  {
    msg_.ox = std::move(arg);
    return Init_NavTarget_oy(msg_);
  }

private:
  ::data_pkg::msg::NavTarget msg_;
};

class Init_NavTarget_z
{
public:
  explicit Init_NavTarget_z(::data_pkg::msg::NavTarget & msg)
  : msg_(msg)
  {}
  Init_NavTarget_ox z(::data_pkg::msg::NavTarget::_z_type arg)
  {
    msg_.z = std::move(arg);
    return Init_NavTarget_ox(msg_);
  }

private:
  ::data_pkg::msg::NavTarget msg_;
};

class Init_NavTarget_y
{
public:
  explicit Init_NavTarget_y(::data_pkg::msg::NavTarget & msg)
  : msg_(msg)
  {}
  Init_NavTarget_z y(::data_pkg::msg::NavTarget::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_NavTarget_z(msg_);
  }

private:
  ::data_pkg::msg::NavTarget msg_;
};

class Init_NavTarget_x
{
public:
  Init_NavTarget_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_NavTarget_y x(::data_pkg::msg::NavTarget::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_NavTarget_y(msg_);
  }

private:
  ::data_pkg::msg::NavTarget msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::data_pkg::msg::NavTarget>()
{
  return data_pkg::msg::builder::Init_NavTarget_x();
}

}  // namespace data_pkg

#endif  // DATA_PKG__MSG__DETAIL__NAV_TARGET__BUILDER_HPP_
