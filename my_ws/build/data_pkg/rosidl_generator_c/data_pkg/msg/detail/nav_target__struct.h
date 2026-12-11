// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from data_pkg:msg/NavTarget.idl
// generated code does not contain a copyright notice

#ifndef DATA_PKG__MSG__DETAIL__NAV_TARGET__STRUCT_H_
#define DATA_PKG__MSG__DETAIL__NAV_TARGET__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/NavTarget in the package data_pkg.
typedef struct data_pkg__msg__NavTarget
{
  double x;
  double y;
  double z;
  double ox;
  double oy;
  double oz;
  double ow;
} data_pkg__msg__NavTarget;

// Struct for a sequence of data_pkg__msg__NavTarget.
typedef struct data_pkg__msg__NavTarget__Sequence
{
  data_pkg__msg__NavTarget * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} data_pkg__msg__NavTarget__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DATA_PKG__MSG__DETAIL__NAV_TARGET__STRUCT_H_
