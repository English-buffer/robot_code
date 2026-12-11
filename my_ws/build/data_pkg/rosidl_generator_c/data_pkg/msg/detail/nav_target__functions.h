// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from data_pkg:msg/NavTarget.idl
// generated code does not contain a copyright notice

#ifndef DATA_PKG__MSG__DETAIL__NAV_TARGET__FUNCTIONS_H_
#define DATA_PKG__MSG__DETAIL__NAV_TARGET__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "data_pkg/msg/rosidl_generator_c__visibility_control.h"

#include "data_pkg/msg/detail/nav_target__struct.h"

/// Initialize msg/NavTarget message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * data_pkg__msg__NavTarget
 * )) before or use
 * data_pkg__msg__NavTarget__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_data_pkg
bool
data_pkg__msg__NavTarget__init(data_pkg__msg__NavTarget * msg);

/// Finalize msg/NavTarget message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_data_pkg
void
data_pkg__msg__NavTarget__fini(data_pkg__msg__NavTarget * msg);

/// Create msg/NavTarget message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * data_pkg__msg__NavTarget__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_data_pkg
data_pkg__msg__NavTarget *
data_pkg__msg__NavTarget__create();

/// Destroy msg/NavTarget message.
/**
 * It calls
 * data_pkg__msg__NavTarget__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_data_pkg
void
data_pkg__msg__NavTarget__destroy(data_pkg__msg__NavTarget * msg);

/// Check for msg/NavTarget message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_data_pkg
bool
data_pkg__msg__NavTarget__are_equal(const data_pkg__msg__NavTarget * lhs, const data_pkg__msg__NavTarget * rhs);

/// Copy a msg/NavTarget message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_data_pkg
bool
data_pkg__msg__NavTarget__copy(
  const data_pkg__msg__NavTarget * input,
  data_pkg__msg__NavTarget * output);

/// Initialize array of msg/NavTarget messages.
/**
 * It allocates the memory for the number of elements and calls
 * data_pkg__msg__NavTarget__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_data_pkg
bool
data_pkg__msg__NavTarget__Sequence__init(data_pkg__msg__NavTarget__Sequence * array, size_t size);

/// Finalize array of msg/NavTarget messages.
/**
 * It calls
 * data_pkg__msg__NavTarget__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_data_pkg
void
data_pkg__msg__NavTarget__Sequence__fini(data_pkg__msg__NavTarget__Sequence * array);

/// Create array of msg/NavTarget messages.
/**
 * It allocates the memory for the array and calls
 * data_pkg__msg__NavTarget__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_data_pkg
data_pkg__msg__NavTarget__Sequence *
data_pkg__msg__NavTarget__Sequence__create(size_t size);

/// Destroy array of msg/NavTarget messages.
/**
 * It calls
 * data_pkg__msg__NavTarget__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_data_pkg
void
data_pkg__msg__NavTarget__Sequence__destroy(data_pkg__msg__NavTarget__Sequence * array);

/// Check for msg/NavTarget message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_data_pkg
bool
data_pkg__msg__NavTarget__Sequence__are_equal(const data_pkg__msg__NavTarget__Sequence * lhs, const data_pkg__msg__NavTarget__Sequence * rhs);

/// Copy an array of msg/NavTarget messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_data_pkg
bool
data_pkg__msg__NavTarget__Sequence__copy(
  const data_pkg__msg__NavTarget__Sequence * input,
  data_pkg__msg__NavTarget__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // DATA_PKG__MSG__DETAIL__NAV_TARGET__FUNCTIONS_H_
