// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from data_pkg:msg/Task.idl
// generated code does not contain a copyright notice
#include "data_pkg/msg/detail/task__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
data_pkg__msg__Task__init(data_pkg__msg__Task * msg)
{
  if (!msg) {
    return false;
  }
  // nav
  // relocalization
  // task
  return true;
}

void
data_pkg__msg__Task__fini(data_pkg__msg__Task * msg)
{
  if (!msg) {
    return;
  }
  // nav
  // relocalization
  // task
}

bool
data_pkg__msg__Task__are_equal(const data_pkg__msg__Task * lhs, const data_pkg__msg__Task * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // nav
  if (lhs->nav != rhs->nav) {
    return false;
  }
  // relocalization
  if (lhs->relocalization != rhs->relocalization) {
    return false;
  }
  // task
  if (lhs->task != rhs->task) {
    return false;
  }
  return true;
}

bool
data_pkg__msg__Task__copy(
  const data_pkg__msg__Task * input,
  data_pkg__msg__Task * output)
{
  if (!input || !output) {
    return false;
  }
  // nav
  output->nav = input->nav;
  // relocalization
  output->relocalization = input->relocalization;
  // task
  output->task = input->task;
  return true;
}

data_pkg__msg__Task *
data_pkg__msg__Task__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  data_pkg__msg__Task * msg = (data_pkg__msg__Task *)allocator.allocate(sizeof(data_pkg__msg__Task), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(data_pkg__msg__Task));
  bool success = data_pkg__msg__Task__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
data_pkg__msg__Task__destroy(data_pkg__msg__Task * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    data_pkg__msg__Task__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
data_pkg__msg__Task__Sequence__init(data_pkg__msg__Task__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  data_pkg__msg__Task * data = NULL;

  if (size) {
    data = (data_pkg__msg__Task *)allocator.zero_allocate(size, sizeof(data_pkg__msg__Task), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = data_pkg__msg__Task__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        data_pkg__msg__Task__fini(&data[i - 1]);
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
data_pkg__msg__Task__Sequence__fini(data_pkg__msg__Task__Sequence * array)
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
      data_pkg__msg__Task__fini(&array->data[i]);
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

data_pkg__msg__Task__Sequence *
data_pkg__msg__Task__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  data_pkg__msg__Task__Sequence * array = (data_pkg__msg__Task__Sequence *)allocator.allocate(sizeof(data_pkg__msg__Task__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = data_pkg__msg__Task__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
data_pkg__msg__Task__Sequence__destroy(data_pkg__msg__Task__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    data_pkg__msg__Task__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
data_pkg__msg__Task__Sequence__are_equal(const data_pkg__msg__Task__Sequence * lhs, const data_pkg__msg__Task__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!data_pkg__msg__Task__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
data_pkg__msg__Task__Sequence__copy(
  const data_pkg__msg__Task__Sequence * input,
  data_pkg__msg__Task__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(data_pkg__msg__Task);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    data_pkg__msg__Task * data =
      (data_pkg__msg__Task *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!data_pkg__msg__Task__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          data_pkg__msg__Task__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!data_pkg__msg__Task__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
