// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from data_pkg:msg/NavTarget.idl
// generated code does not contain a copyright notice
#include "data_pkg/msg/detail/nav_target__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
data_pkg__msg__NavTarget__init(data_pkg__msg__NavTarget * msg)
{
  if (!msg) {
    return false;
  }
  // x
  // y
  // z
  // ox
  // oy
  // oz
  // ow
  return true;
}

void
data_pkg__msg__NavTarget__fini(data_pkg__msg__NavTarget * msg)
{
  if (!msg) {
    return;
  }
  // x
  // y
  // z
  // ox
  // oy
  // oz
  // ow
}

bool
data_pkg__msg__NavTarget__are_equal(const data_pkg__msg__NavTarget * lhs, const data_pkg__msg__NavTarget * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // x
  if (lhs->x != rhs->x) {
    return false;
  }
  // y
  if (lhs->y != rhs->y) {
    return false;
  }
  // z
  if (lhs->z != rhs->z) {
    return false;
  }
  // ox
  if (lhs->ox != rhs->ox) {
    return false;
  }
  // oy
  if (lhs->oy != rhs->oy) {
    return false;
  }
  // oz
  if (lhs->oz != rhs->oz) {
    return false;
  }
  // ow
  if (lhs->ow != rhs->ow) {
    return false;
  }
  return true;
}

bool
data_pkg__msg__NavTarget__copy(
  const data_pkg__msg__NavTarget * input,
  data_pkg__msg__NavTarget * output)
{
  if (!input || !output) {
    return false;
  }
  // x
  output->x = input->x;
  // y
  output->y = input->y;
  // z
  output->z = input->z;
  // ox
  output->ox = input->ox;
  // oy
  output->oy = input->oy;
  // oz
  output->oz = input->oz;
  // ow
  output->ow = input->ow;
  return true;
}

data_pkg__msg__NavTarget *
data_pkg__msg__NavTarget__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  data_pkg__msg__NavTarget * msg = (data_pkg__msg__NavTarget *)allocator.allocate(sizeof(data_pkg__msg__NavTarget), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(data_pkg__msg__NavTarget));
  bool success = data_pkg__msg__NavTarget__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
data_pkg__msg__NavTarget__destroy(data_pkg__msg__NavTarget * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    data_pkg__msg__NavTarget__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
data_pkg__msg__NavTarget__Sequence__init(data_pkg__msg__NavTarget__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  data_pkg__msg__NavTarget * data = NULL;

  if (size) {
    data = (data_pkg__msg__NavTarget *)allocator.zero_allocate(size, sizeof(data_pkg__msg__NavTarget), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = data_pkg__msg__NavTarget__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        data_pkg__msg__NavTarget__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
data_pkg__msg__NavTarget__Sequence__fini(data_pkg__msg__NavTarget__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      data_pkg__msg__NavTarget__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

data_pkg__msg__NavTarget__Sequence *
data_pkg__msg__NavTarget__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  data_pkg__msg__NavTarget__Sequence * array = (data_pkg__msg__NavTarget__Sequence *)allocator.allocate(sizeof(data_pkg__msg__NavTarget__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = data_pkg__msg__NavTarget__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
data_pkg__msg__NavTarget__Sequence__destroy(data_pkg__msg__NavTarget__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    data_pkg__msg__NavTarget__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
data_pkg__msg__NavTarget__Sequence__are_equal(const data_pkg__msg__NavTarget__Sequence * lhs, const data_pkg__msg__NavTarget__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!data_pkg__msg__NavTarget__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
data_pkg__msg__NavTarget__Sequence__copy(
  const data_pkg__msg__NavTarget__Sequence * input,
  data_pkg__msg__NavTarget__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(data_pkg__msg__NavTarget);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    data_pkg__msg__NavTarget * data =
      (data_pkg__msg__NavTarget *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!data_pkg__msg__NavTarget__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          data_pkg__msg__NavTarget__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!data_pkg__msg__NavTarget__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
