// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from data_pkg:msg/NavTarget.idl
// generated code does not contain a copyright notice

#ifndef DATA_PKG__MSG__DETAIL__NAV_TARGET__STRUCT_HPP_
#define DATA_PKG__MSG__DETAIL__NAV_TARGET__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__data_pkg__msg__NavTarget __attribute__((deprecated))
#else
# define DEPRECATED__data_pkg__msg__NavTarget __declspec(deprecated)
#endif

namespace data_pkg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct NavTarget_
{
  using Type = NavTarget_<ContainerAllocator>;

  explicit NavTarget_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x = 0.0;
      this->y = 0.0;
      this->z = 0.0;
      this->ox = 0.0;
      this->oy = 0.0;
      this->oz = 0.0;
      this->ow = 0.0;
    }
  }

  explicit NavTarget_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x = 0.0;
      this->y = 0.0;
      this->z = 0.0;
      this->ox = 0.0;
      this->oy = 0.0;
      this->oz = 0.0;
      this->ow = 0.0;
    }
  }

  // field types and members
  using _x_type =
    double;
  _x_type x;
  using _y_type =
    double;
  _y_type y;
  using _z_type =
    double;
  _z_type z;
  using _ox_type =
    double;
  _ox_type ox;
  using _oy_type =
    double;
  _oy_type oy;
  using _oz_type =
    double;
  _oz_type oz;
  using _ow_type =
    double;
  _ow_type ow;

  // setters for named parameter idiom
  Type & set__x(
    const double & _arg)
  {
    this->x = _arg;
    return *this;
  }
  Type & set__y(
    const double & _arg)
  {
    this->y = _arg;
    return *this;
  }
  Type & set__z(
    const double & _arg)
  {
    this->z = _arg;
    return *this;
  }
  Type & set__ox(
    const double & _arg)
  {
    this->ox = _arg;
    return *this;
  }
  Type & set__oy(
    const double & _arg)
  {
    this->oy = _arg;
    return *this;
  }
  Type & set__oz(
    const double & _arg)
  {
    this->oz = _arg;
    return *this;
  }
  Type & set__ow(
    const double & _arg)
  {
    this->ow = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    data_pkg::msg::NavTarget_<ContainerAllocator> *;
  using ConstRawPtr =
    const data_pkg::msg::NavTarget_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<data_pkg::msg::NavTarget_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<data_pkg::msg::NavTarget_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      data_pkg::msg::NavTarget_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<data_pkg::msg::NavTarget_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      data_pkg::msg::NavTarget_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<data_pkg::msg::NavTarget_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<data_pkg::msg::NavTarget_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<data_pkg::msg::NavTarget_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__data_pkg__msg__NavTarget
    std::shared_ptr<data_pkg::msg::NavTarget_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__data_pkg__msg__NavTarget
    std::shared_ptr<data_pkg::msg::NavTarget_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const NavTarget_ & other) const
  {
    if (this->x != other.x) {
      return false;
    }
    if (this->y != other.y) {
      return false;
    }
    if (this->z != other.z) {
      return false;
    }
    if (this->ox != other.ox) {
      return false;
    }
    if (this->oy != other.oy) {
      return false;
    }
    if (this->oz != other.oz) {
      return false;
    }
    if (this->ow != other.ow) {
      return false;
    }
    return true;
  }
  bool operator!=(const NavTarget_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct NavTarget_

// alias to use template instance with default allocator
using NavTarget =
  data_pkg::msg::NavTarget_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace data_pkg

#endif  // DATA_PKG__MSG__DETAIL__NAV_TARGET__STRUCT_HPP_
