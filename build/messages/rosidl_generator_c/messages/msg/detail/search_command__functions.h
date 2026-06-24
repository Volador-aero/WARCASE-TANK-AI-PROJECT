// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from messages:msg/SearchCommand.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__MSG__DETAIL__SEARCH_COMMAND__FUNCTIONS_H_
#define MESSAGES__MSG__DETAIL__SEARCH_COMMAND__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "messages/msg/rosidl_generator_c__visibility_control.h"

#include "messages/msg/detail/search_command__struct.h"

/// Initialize msg/SearchCommand message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * messages__msg__SearchCommand
 * )) before or use
 * messages__msg__SearchCommand__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
bool
messages__msg__SearchCommand__init(messages__msg__SearchCommand * msg);

/// Finalize msg/SearchCommand message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
void
messages__msg__SearchCommand__fini(messages__msg__SearchCommand * msg);

/// Create msg/SearchCommand message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * messages__msg__SearchCommand__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
messages__msg__SearchCommand *
messages__msg__SearchCommand__create();

/// Destroy msg/SearchCommand message.
/**
 * It calls
 * messages__msg__SearchCommand__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
void
messages__msg__SearchCommand__destroy(messages__msg__SearchCommand * msg);

/// Check for msg/SearchCommand message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
bool
messages__msg__SearchCommand__are_equal(const messages__msg__SearchCommand * lhs, const messages__msg__SearchCommand * rhs);

/// Copy a msg/SearchCommand message.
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
messages__msg__SearchCommand__copy(
  const messages__msg__SearchCommand * input,
  messages__msg__SearchCommand * output);

/// Initialize array of msg/SearchCommand messages.
/**
 * It allocates the memory for the number of elements and calls
 * messages__msg__SearchCommand__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
bool
messages__msg__SearchCommand__Sequence__init(messages__msg__SearchCommand__Sequence * array, size_t size);

/// Finalize array of msg/SearchCommand messages.
/**
 * It calls
 * messages__msg__SearchCommand__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
void
messages__msg__SearchCommand__Sequence__fini(messages__msg__SearchCommand__Sequence * array);

/// Create array of msg/SearchCommand messages.
/**
 * It allocates the memory for the array and calls
 * messages__msg__SearchCommand__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
messages__msg__SearchCommand__Sequence *
messages__msg__SearchCommand__Sequence__create(size_t size);

/// Destroy array of msg/SearchCommand messages.
/**
 * It calls
 * messages__msg__SearchCommand__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
void
messages__msg__SearchCommand__Sequence__destroy(messages__msg__SearchCommand__Sequence * array);

/// Check for msg/SearchCommand message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
bool
messages__msg__SearchCommand__Sequence__are_equal(const messages__msg__SearchCommand__Sequence * lhs, const messages__msg__SearchCommand__Sequence * rhs);

/// Copy an array of msg/SearchCommand messages.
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
messages__msg__SearchCommand__Sequence__copy(
  const messages__msg__SearchCommand__Sequence * input,
  messages__msg__SearchCommand__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // MESSAGES__MSG__DETAIL__SEARCH_COMMAND__FUNCTIONS_H_
