// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from data_pkg:msg/Task.idl
// generated code does not contain a copyright notice

#ifndef DATA_PKG__MSG__DETAIL__TASK__STRUCT_HPP_
#define DATA_PKG__MSG__DETAIL__TASK__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__data_pkg__msg__Task __attribute__((deprecated))
#else
# define DEPRECATED__data_pkg__msg__Task __declspec(deprecated)
#endif

namespace data_pkg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Task_
{
  using Type = Task_<ContainerAllocator>;

  explicit Task_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->nav = 0;
      this->relocalization = false;
      this->task = 0;
    }
  }

  explicit Task_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->nav = 0;
      this->relocalization = false;
      this->task = 0;
    }
  }

  // field types and members
  using _nav_type =
    int8_t;
  _nav_type nav;
  using _relocalization_type =
    bool;
  _relocalization_type relocalization;
  using _task_type =
    int8_t;
  _task_type task;

  // setters for named parameter idiom
  Type & set__nav(
    const int8_t & _arg)
  {
    this->nav = _arg;
    return *this;
  }
  Type & set__relocalization(
    const bool & _arg)
  {
    this->relocalization = _arg;
    return *this;
  }
  Type & set__task(
    const int8_t & _arg)
  {
    this->task = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    data_pkg::msg::Task_<ContainerAllocator> *;
  using ConstRawPtr =
    const data_pkg::msg::Task_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<data_pkg::msg::Task_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<data_pkg::msg::Task_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      data_pkg::msg::Task_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<data_pkg::msg::Task_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      data_pkg::msg::Task_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<data_pkg::msg::Task_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<data_pkg::msg::Task_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<data_pkg::msg::Task_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__data_pkg__msg__Task
    std::shared_ptr<data_pkg::msg::Task_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__data_pkg__msg__Task
    std::shared_ptr<data_pkg::msg::Task_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Task_ & other) const
  {
    if (this->nav != other.nav) {
      return false;
    }
    if (this->relocalization != other.relocalization) {
      return false;
    }
    if (this->task != other.task) {
      return false;
    }
    return true;
  }
  bool operator!=(const Task_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Task_

// alias to use template instance with default allocator
using Task =
  data_pkg::msg::Task_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace data_pkg

#endif  // DATA_PKG__MSG__DETAIL__TASK__STRUCT_HPP_
