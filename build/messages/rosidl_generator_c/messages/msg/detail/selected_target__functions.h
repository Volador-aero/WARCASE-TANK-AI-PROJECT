// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from messages:msg/SelectedTarget.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__SELECTED_TARGET__FUNCTIONS_H_
#define MESSAGES__MSG__DETAIL__SELECTED_TARGET__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "messages/msg/rosidl_generator_c__visibility_control.h"

#include "messages/msg/detail/selected_target__struct.h"

/// Initialize msg/SelectedTarget message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * messages__msg__SelectedTarget
 * )) before or use
 * messages__msg__SelectedTarget__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
bool
messages__msg__SelectedTarget__init(messages__msg__SelectedTarget * msg);

/// Finalize msg/SelectedTarget message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
void
messages__msg__SelectedTarget__fini(messages__msg__SelectedTarget * msg);

/// Create msg/SelectedTarget message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * messages__msg__SelectedTarget__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
messages__msg__SelectedTarget *
messages__msg__SelectedTarget__create();

/// Destroy msg/SelectedTarget message.
/**
 * It calls
 * messages__msg__SelectedTarget__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
void
messages__msg__SelectedTarget__destroy(messages__msg__SelectedTarget * msg);

/// Check for msg/SelectedTarget message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
bool
messages__msg__SelectedTarget__are_equal(const messages__msg__SelectedTarget * lhs, const messages__msg__SelectedTarget * rhs);

/// Copy a msg/SelectedTarget message.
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
ROSIDL_GENERATOR_C_PUBLIC_messages
bool
messages__msg__SelectedTarget__copy(
  const messages__msg__SelectedTarget * input,
  messages__msg__SelectedTarget * output);

/// Initialize array of msg/SelectedTarget messages.
/**
 * It allocates the memory for the number of elements and calls
 * messages__msg__SelectedTarget__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
bool
messages__msg__SelectedTarget__Sequence__init(messages__msg__SelectedTarget__Sequence * array, size_t size);

/// Finalize array of msg/SelectedTarget messages.
/**
 * It calls
 * messages__msg__SelectedTarget__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
void
messages__msg__SelectedTarget__Sequence__fini(messages__msg__SelectedTarget__Sequence * array);

/// Create array of msg/SelectedTarget messages.
/**
 * It allocates the memory for the array and calls
 * messages__msg__SelectedTarget__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
messages__msg__SelectedTarget__Sequence *
messages__msg__SelectedTarget__Sequence__create(size_t size);

/// Destroy array of msg/SelectedTarget messages.
/**
 * It calls
 * messages__msg__SelectedTarget__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
void
messages__msg__SelectedTarget__Sequence__destroy(messages__msg__SelectedTarget__Sequence * array);

/// Check for msg/SelectedTarget message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
bool
messages__msg__SelectedTarget__Sequence__are_equal(const messages__msg__SelectedTarget__Sequence * lhs, const messages__msg__SelectedTarget__Sequence * rhs);

/// Copy an array of msg/SelectedTarget messages.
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
ROSIDL_GENERATOR_C_PUBLIC_messages
bool
messages__msg__SelectedTarget__Sequence__copy(
  const messages__msg__SelectedTarget__Sequence * input,
  messages__msg__SelectedTarget__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // MESSAGES__MSG__DETAIL__SELECTED_TARGET__FUNCTIONS_H_
