// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from messages:srv/ResetTracker.idl
// generated code does not contain a copyright notice

#ifndef MESSAGES__SRV__DETAIL__RESET_TRACKER__FUNCTIONS_H_
#define MESSAGES__SRV__DETAIL__RESET_TRACKER__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "messages/msg/rosidl_generator_c__visibility_control.h"

#include "messages/srv/detail/reset_tracker__struct.h"

/// Initialize srv/ResetTracker message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * messages__srv__ResetTracker_Request
 * )) before or use
 * messages__srv__ResetTracker_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
bool
messages__srv__ResetTracker_Request__init(messages__srv__ResetTracker_Request * msg);

/// Finalize srv/ResetTracker message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
void
messages__srv__ResetTracker_Request__fini(messages__srv__ResetTracker_Request * msg);

/// Create srv/ResetTracker message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * messages__srv__ResetTracker_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
messages__srv__ResetTracker_Request *
messages__srv__ResetTracker_Request__create();

/// Destroy srv/ResetTracker message.
/**
 * It calls
 * messages__srv__ResetTracker_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
void
messages__srv__ResetTracker_Request__destroy(messages__srv__ResetTracker_Request * msg);

/// Check for srv/ResetTracker message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
bool
messages__srv__ResetTracker_Request__are_equal(const messages__srv__ResetTracker_Request * lhs, const messages__srv__ResetTracker_Request * rhs);

/// Copy a srv/ResetTracker message.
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
messages__srv__ResetTracker_Request__copy(
  const messages__srv__ResetTracker_Request * input,
  messages__srv__ResetTracker_Request * output);

/// Initialize array of srv/ResetTracker messages.
/**
 * It allocates the memory for the number of elements and calls
 * messages__srv__ResetTracker_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
bool
messages__srv__ResetTracker_Request__Sequence__init(messages__srv__ResetTracker_Request__Sequence * array, size_t size);

/// Finalize array of srv/ResetTracker messages.
/**
 * It calls
 * messages__srv__ResetTracker_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
void
messages__srv__ResetTracker_Request__Sequence__fini(messages__srv__ResetTracker_Request__Sequence * array);

/// Create array of srv/ResetTracker messages.
/**
 * It allocates the memory for the array and calls
 * messages__srv__ResetTracker_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
messages__srv__ResetTracker_Request__Sequence *
messages__srv__ResetTracker_Request__Sequence__create(size_t size);

/// Destroy array of srv/ResetTracker messages.
/**
 * It calls
 * messages__srv__ResetTracker_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
void
messages__srv__ResetTracker_Request__Sequence__destroy(messages__srv__ResetTracker_Request__Sequence * array);

/// Check for srv/ResetTracker message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
bool
messages__srv__ResetTracker_Request__Sequence__are_equal(const messages__srv__ResetTracker_Request__Sequence * lhs, const messages__srv__ResetTracker_Request__Sequence * rhs);

/// Copy an array of srv/ResetTracker messages.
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
messages__srv__ResetTracker_Request__Sequence__copy(
  const messages__srv__ResetTracker_Request__Sequence * input,
  messages__srv__ResetTracker_Request__Sequence * output);

/// Initialize srv/ResetTracker message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * messages__srv__ResetTracker_Response
 * )) before or use
 * messages__srv__ResetTracker_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
bool
messages__srv__ResetTracker_Response__init(messages__srv__ResetTracker_Response * msg);

/// Finalize srv/ResetTracker message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
void
messages__srv__ResetTracker_Response__fini(messages__srv__ResetTracker_Response * msg);

/// Create srv/ResetTracker message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * messages__srv__ResetTracker_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
messages__srv__ResetTracker_Response *
messages__srv__ResetTracker_Response__create();

/// Destroy srv/ResetTracker message.
/**
 * It calls
 * messages__srv__ResetTracker_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
void
messages__srv__ResetTracker_Response__destroy(messages__srv__ResetTracker_Response * msg);

/// Check for srv/ResetTracker message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
bool
messages__srv__ResetTracker_Response__are_equal(const messages__srv__ResetTracker_Response * lhs, const messages__srv__ResetTracker_Response * rhs);

/// Copy a srv/ResetTracker message.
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
messages__srv__ResetTracker_Response__copy(
  const messages__srv__ResetTracker_Response * input,
  messages__srv__ResetTracker_Response * output);

/// Initialize array of srv/ResetTracker messages.
/**
 * It allocates the memory for the number of elements and calls
 * messages__srv__ResetTracker_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
bool
messages__srv__ResetTracker_Response__Sequence__init(messages__srv__ResetTracker_Response__Sequence * array, size_t size);

/// Finalize array of srv/ResetTracker messages.
/**
 * It calls
 * messages__srv__ResetTracker_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
void
messages__srv__ResetTracker_Response__Sequence__fini(messages__srv__ResetTracker_Response__Sequence * array);

/// Create array of srv/ResetTracker messages.
/**
 * It allocates the memory for the array and calls
 * messages__srv__ResetTracker_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
messages__srv__ResetTracker_Response__Sequence *
messages__srv__ResetTracker_Response__Sequence__create(size_t size);

/// Destroy array of srv/ResetTracker messages.
/**
 * It calls
 * messages__srv__ResetTracker_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
void
messages__srv__ResetTracker_Response__Sequence__destroy(messages__srv__ResetTracker_Response__Sequence * array);

/// Check for srv/ResetTracker message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_messages
bool
messages__srv__ResetTracker_Response__Sequence__are_equal(const messages__srv__ResetTracker_Response__Sequence * lhs, const messages__srv__ResetTracker_Response__Sequence * rhs);

/// Copy an array of srv/ResetTracker messages.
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
messages__srv__ResetTracker_Response__Sequence__copy(
  const messages__srv__ResetTracker_Response__Sequence * input,
  messages__srv__ResetTracker_Response__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // MESSAGES__SRV__DETAIL__RESET_TRACKER__FUNCTIONS_H_
