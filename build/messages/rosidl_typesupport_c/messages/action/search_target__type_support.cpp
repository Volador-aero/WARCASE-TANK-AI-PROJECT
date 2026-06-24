// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from messages:action/SearchTarget.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "messages/action/detail/search_target__struct.h"
#include "messages/action/detail/search_target__type_support.h"
#include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/message_type_support_dispatch.h"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_c/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace messages
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _SearchTarget_Goal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SearchTarget_Goal_type_support_ids_t;

static const _SearchTarget_Goal_type_support_ids_t _SearchTarget_Goal_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _SearchTarget_Goal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SearchTarget_Goal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SearchTarget_Goal_type_support_symbol_names_t _SearchTarget_Goal_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, messages, action, SearchTarget_Goal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, messages, action, SearchTarget_Goal)),
  }
};

typedef struct _SearchTarget_Goal_type_support_data_t
{
  void * data[2];
} _SearchTarget_Goal_type_support_data_t;

static _SearchTarget_Goal_type_support_data_t _SearchTarget_Goal_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SearchTarget_Goal_message_typesupport_map = {
  2,
  "messages",
  &_SearchTarget_Goal_message_typesupport_ids.typesupport_identifier[0],
  &_SearchTarget_Goal_message_typesupport_symbol_names.symbol_name[0],
  &_SearchTarget_Goal_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SearchTarget_Goal_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SearchTarget_Goal_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace messages

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, messages, action, SearchTarget_Goal)() {
  return &::messages::action::rosidl_typesupport_c::SearchTarget_Goal_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "messages/action/detail/search_target__struct.h"
// already included above
// #include "messages/action/detail/search_target__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace messages
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _SearchTarget_Result_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SearchTarget_Result_type_support_ids_t;

static const _SearchTarget_Result_type_support_ids_t _SearchTarget_Result_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _SearchTarget_Result_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SearchTarget_Result_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SearchTarget_Result_type_support_symbol_names_t _SearchTarget_Result_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, messages, action, SearchTarget_Result)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, messages, action, SearchTarget_Result)),
  }
};

typedef struct _SearchTarget_Result_type_support_data_t
{
  void * data[2];
} _SearchTarget_Result_type_support_data_t;

static _SearchTarget_Result_type_support_data_t _SearchTarget_Result_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SearchTarget_Result_message_typesupport_map = {
  2,
  "messages",
  &_SearchTarget_Result_message_typesupport_ids.typesupport_identifier[0],
  &_SearchTarget_Result_message_typesupport_symbol_names.symbol_name[0],
  &_SearchTarget_Result_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SearchTarget_Result_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SearchTarget_Result_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace messages

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, messages, action, SearchTarget_Result)() {
  return &::messages::action::rosidl_typesupport_c::SearchTarget_Result_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "messages/action/detail/search_target__struct.h"
// already included above
// #include "messages/action/detail/search_target__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace messages
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _SearchTarget_Feedback_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SearchTarget_Feedback_type_support_ids_t;

static const _SearchTarget_Feedback_type_support_ids_t _SearchTarget_Feedback_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _SearchTarget_Feedback_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SearchTarget_Feedback_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SearchTarget_Feedback_type_support_symbol_names_t _SearchTarget_Feedback_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, messages, action, SearchTarget_Feedback)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, messages, action, SearchTarget_Feedback)),
  }
};

typedef struct _SearchTarget_Feedback_type_support_data_t
{
  void * data[2];
} _SearchTarget_Feedback_type_support_data_t;

static _SearchTarget_Feedback_type_support_data_t _SearchTarget_Feedback_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SearchTarget_Feedback_message_typesupport_map = {
  2,
  "messages",
  &_SearchTarget_Feedback_message_typesupport_ids.typesupport_identifier[0],
  &_SearchTarget_Feedback_message_typesupport_symbol_names.symbol_name[0],
  &_SearchTarget_Feedback_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SearchTarget_Feedback_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SearchTarget_Feedback_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace messages

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, messages, action, SearchTarget_Feedback)() {
  return &::messages::action::rosidl_typesupport_c::SearchTarget_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "messages/action/detail/search_target__struct.h"
// already included above
// #include "messages/action/detail/search_target__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace messages
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _SearchTarget_SendGoal_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SearchTarget_SendGoal_Request_type_support_ids_t;

static const _SearchTarget_SendGoal_Request_type_support_ids_t _SearchTarget_SendGoal_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _SearchTarget_SendGoal_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SearchTarget_SendGoal_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SearchTarget_SendGoal_Request_type_support_symbol_names_t _SearchTarget_SendGoal_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, messages, action, SearchTarget_SendGoal_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, messages, action, SearchTarget_SendGoal_Request)),
  }
};

typedef struct _SearchTarget_SendGoal_Request_type_support_data_t
{
  void * data[2];
} _SearchTarget_SendGoal_Request_type_support_data_t;

static _SearchTarget_SendGoal_Request_type_support_data_t _SearchTarget_SendGoal_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SearchTarget_SendGoal_Request_message_typesupport_map = {
  2,
  "messages",
  &_SearchTarget_SendGoal_Request_message_typesupport_ids.typesupport_identifier[0],
  &_SearchTarget_SendGoal_Request_message_typesupport_symbol_names.symbol_name[0],
  &_SearchTarget_SendGoal_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SearchTarget_SendGoal_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SearchTarget_SendGoal_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace messages

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, messages, action, SearchTarget_SendGoal_Request)() {
  return &::messages::action::rosidl_typesupport_c::SearchTarget_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "messages/action/detail/search_target__struct.h"
// already included above
// #include "messages/action/detail/search_target__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace messages
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _SearchTarget_SendGoal_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SearchTarget_SendGoal_Response_type_support_ids_t;

static const _SearchTarget_SendGoal_Response_type_support_ids_t _SearchTarget_SendGoal_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _SearchTarget_SendGoal_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SearchTarget_SendGoal_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SearchTarget_SendGoal_Response_type_support_symbol_names_t _SearchTarget_SendGoal_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, messages, action, SearchTarget_SendGoal_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, messages, action, SearchTarget_SendGoal_Response)),
  }
};

typedef struct _SearchTarget_SendGoal_Response_type_support_data_t
{
  void * data[2];
} _SearchTarget_SendGoal_Response_type_support_data_t;

static _SearchTarget_SendGoal_Response_type_support_data_t _SearchTarget_SendGoal_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SearchTarget_SendGoal_Response_message_typesupport_map = {
  2,
  "messages",
  &_SearchTarget_SendGoal_Response_message_typesupport_ids.typesupport_identifier[0],
  &_SearchTarget_SendGoal_Response_message_typesupport_symbol_names.symbol_name[0],
  &_SearchTarget_SendGoal_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SearchTarget_SendGoal_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SearchTarget_SendGoal_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace messages

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, messages, action, SearchTarget_SendGoal_Response)() {
  return &::messages::action::rosidl_typesupport_c::SearchTarget_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "messages/action/detail/search_target__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace messages
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _SearchTarget_SendGoal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SearchTarget_SendGoal_type_support_ids_t;

static const _SearchTarget_SendGoal_type_support_ids_t _SearchTarget_SendGoal_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _SearchTarget_SendGoal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SearchTarget_SendGoal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SearchTarget_SendGoal_type_support_symbol_names_t _SearchTarget_SendGoal_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, messages, action, SearchTarget_SendGoal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, messages, action, SearchTarget_SendGoal)),
  }
};

typedef struct _SearchTarget_SendGoal_type_support_data_t
{
  void * data[2];
} _SearchTarget_SendGoal_type_support_data_t;

static _SearchTarget_SendGoal_type_support_data_t _SearchTarget_SendGoal_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SearchTarget_SendGoal_service_typesupport_map = {
  2,
  "messages",
  &_SearchTarget_SendGoal_service_typesupport_ids.typesupport_identifier[0],
  &_SearchTarget_SendGoal_service_typesupport_symbol_names.symbol_name[0],
  &_SearchTarget_SendGoal_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t SearchTarget_SendGoal_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SearchTarget_SendGoal_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace messages

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, messages, action, SearchTarget_SendGoal)() {
  return &::messages::action::rosidl_typesupport_c::SearchTarget_SendGoal_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "messages/action/detail/search_target__struct.h"
// already included above
// #include "messages/action/detail/search_target__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace messages
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _SearchTarget_GetResult_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SearchTarget_GetResult_Request_type_support_ids_t;

static const _SearchTarget_GetResult_Request_type_support_ids_t _SearchTarget_GetResult_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _SearchTarget_GetResult_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SearchTarget_GetResult_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SearchTarget_GetResult_Request_type_support_symbol_names_t _SearchTarget_GetResult_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, messages, action, SearchTarget_GetResult_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, messages, action, SearchTarget_GetResult_Request)),
  }
};

typedef struct _SearchTarget_GetResult_Request_type_support_data_t
{
  void * data[2];
} _SearchTarget_GetResult_Request_type_support_data_t;

static _SearchTarget_GetResult_Request_type_support_data_t _SearchTarget_GetResult_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SearchTarget_GetResult_Request_message_typesupport_map = {
  2,
  "messages",
  &_SearchTarget_GetResult_Request_message_typesupport_ids.typesupport_identifier[0],
  &_SearchTarget_GetResult_Request_message_typesupport_symbol_names.symbol_name[0],
  &_SearchTarget_GetResult_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SearchTarget_GetResult_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SearchTarget_GetResult_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace messages

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, messages, action, SearchTarget_GetResult_Request)() {
  return &::messages::action::rosidl_typesupport_c::SearchTarget_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "messages/action/detail/search_target__struct.h"
// already included above
// #include "messages/action/detail/search_target__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace messages
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _SearchTarget_GetResult_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SearchTarget_GetResult_Response_type_support_ids_t;

static const _SearchTarget_GetResult_Response_type_support_ids_t _SearchTarget_GetResult_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _SearchTarget_GetResult_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SearchTarget_GetResult_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SearchTarget_GetResult_Response_type_support_symbol_names_t _SearchTarget_GetResult_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, messages, action, SearchTarget_GetResult_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, messages, action, SearchTarget_GetResult_Response)),
  }
};

typedef struct _SearchTarget_GetResult_Response_type_support_data_t
{
  void * data[2];
} _SearchTarget_GetResult_Response_type_support_data_t;

static _SearchTarget_GetResult_Response_type_support_data_t _SearchTarget_GetResult_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SearchTarget_GetResult_Response_message_typesupport_map = {
  2,
  "messages",
  &_SearchTarget_GetResult_Response_message_typesupport_ids.typesupport_identifier[0],
  &_SearchTarget_GetResult_Response_message_typesupport_symbol_names.symbol_name[0],
  &_SearchTarget_GetResult_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SearchTarget_GetResult_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SearchTarget_GetResult_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace messages

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, messages, action, SearchTarget_GetResult_Response)() {
  return &::messages::action::rosidl_typesupport_c::SearchTarget_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "messages/action/detail/search_target__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace messages
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _SearchTarget_GetResult_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SearchTarget_GetResult_type_support_ids_t;

static const _SearchTarget_GetResult_type_support_ids_t _SearchTarget_GetResult_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _SearchTarget_GetResult_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SearchTarget_GetResult_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SearchTarget_GetResult_type_support_symbol_names_t _SearchTarget_GetResult_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, messages, action, SearchTarget_GetResult)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, messages, action, SearchTarget_GetResult)),
  }
};

typedef struct _SearchTarget_GetResult_type_support_data_t
{
  void * data[2];
} _SearchTarget_GetResult_type_support_data_t;

static _SearchTarget_GetResult_type_support_data_t _SearchTarget_GetResult_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SearchTarget_GetResult_service_typesupport_map = {
  2,
  "messages",
  &_SearchTarget_GetResult_service_typesupport_ids.typesupport_identifier[0],
  &_SearchTarget_GetResult_service_typesupport_symbol_names.symbol_name[0],
  &_SearchTarget_GetResult_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t SearchTarget_GetResult_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SearchTarget_GetResult_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace messages

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, messages, action, SearchTarget_GetResult)() {
  return &::messages::action::rosidl_typesupport_c::SearchTarget_GetResult_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "messages/action/detail/search_target__struct.h"
// already included above
// #include "messages/action/detail/search_target__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace messages
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _SearchTarget_FeedbackMessage_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SearchTarget_FeedbackMessage_type_support_ids_t;

static const _SearchTarget_FeedbackMessage_type_support_ids_t _SearchTarget_FeedbackMessage_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _SearchTarget_FeedbackMessage_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SearchTarget_FeedbackMessage_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SearchTarget_FeedbackMessage_type_support_symbol_names_t _SearchTarget_FeedbackMessage_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, messages, action, SearchTarget_FeedbackMessage)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, messages, action, SearchTarget_FeedbackMessage)),
  }
};

typedef struct _SearchTarget_FeedbackMessage_type_support_data_t
{
  void * data[2];
} _SearchTarget_FeedbackMessage_type_support_data_t;

static _SearchTarget_FeedbackMessage_type_support_data_t _SearchTarget_FeedbackMessage_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SearchTarget_FeedbackMessage_message_typesupport_map = {
  2,
  "messages",
  &_SearchTarget_FeedbackMessage_message_typesupport_ids.typesupport_identifier[0],
  &_SearchTarget_FeedbackMessage_message_typesupport_symbol_names.symbol_name[0],
  &_SearchTarget_FeedbackMessage_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SearchTarget_FeedbackMessage_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SearchTarget_FeedbackMessage_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace messages

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, messages, action, SearchTarget_FeedbackMessage)() {
  return &::messages::action::rosidl_typesupport_c::SearchTarget_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

#include "action_msgs/msg/goal_status_array.h"
#include "action_msgs/srv/cancel_goal.h"
#include "messages/action/search_target.h"
// already included above
// #include "messages/action/detail/search_target__type_support.h"

static rosidl_action_type_support_t _messages__action__SearchTarget__typesupport_c;

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_action_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__ACTION_SYMBOL_NAME(
  rosidl_typesupport_c, messages, action, SearchTarget)()
{
  // Thread-safe by always writing the same values to the static struct
  _messages__action__SearchTarget__typesupport_c.goal_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, messages, action, SearchTarget_SendGoal)();
  _messages__action__SearchTarget__typesupport_c.result_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, messages, action, SearchTarget_GetResult)();
  _messages__action__SearchTarget__typesupport_c.cancel_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, action_msgs, srv, CancelGoal)();
  _messages__action__SearchTarget__typesupport_c.feedback_message_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c, messages, action, SearchTarget_FeedbackMessage)();
  _messages__action__SearchTarget__typesupport_c.status_message_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c, action_msgs, msg, GoalStatusArray)();

  return &_messages__action__SearchTarget__typesupport_c;
}

#ifdef __cplusplus
}
#endif
