// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from messages:action/SearchTarget.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "messages/action/detail/search_target__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace messages
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _SearchTarget_Goal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SearchTarget_Goal_type_support_ids_t;

static const _SearchTarget_Goal_type_support_ids_t _SearchTarget_Goal_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, messages, action, SearchTarget_Goal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, messages, action, SearchTarget_Goal)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SearchTarget_Goal_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace messages

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<messages::action::SearchTarget_Goal>()
{
  return &::messages::action::rosidl_typesupport_cpp::SearchTarget_Goal_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, messages, action, SearchTarget_Goal)() {
  return get_message_type_support_handle<messages::action::SearchTarget_Goal>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "messages/action/detail/search_target__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace messages
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _SearchTarget_Result_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SearchTarget_Result_type_support_ids_t;

static const _SearchTarget_Result_type_support_ids_t _SearchTarget_Result_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, messages, action, SearchTarget_Result)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, messages, action, SearchTarget_Result)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SearchTarget_Result_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace messages

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<messages::action::SearchTarget_Result>()
{
  return &::messages::action::rosidl_typesupport_cpp::SearchTarget_Result_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, messages, action, SearchTarget_Result)() {
  return get_message_type_support_handle<messages::action::SearchTarget_Result>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "messages/action/detail/search_target__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace messages
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _SearchTarget_Feedback_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SearchTarget_Feedback_type_support_ids_t;

static const _SearchTarget_Feedback_type_support_ids_t _SearchTarget_Feedback_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, messages, action, SearchTarget_Feedback)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, messages, action, SearchTarget_Feedback)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SearchTarget_Feedback_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace messages

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<messages::action::SearchTarget_Feedback>()
{
  return &::messages::action::rosidl_typesupport_cpp::SearchTarget_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, messages, action, SearchTarget_Feedback)() {
  return get_message_type_support_handle<messages::action::SearchTarget_Feedback>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "messages/action/detail/search_target__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace messages
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _SearchTarget_SendGoal_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SearchTarget_SendGoal_Request_type_support_ids_t;

static const _SearchTarget_SendGoal_Request_type_support_ids_t _SearchTarget_SendGoal_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, messages, action, SearchTarget_SendGoal_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, messages, action, SearchTarget_SendGoal_Request)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SearchTarget_SendGoal_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace messages

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<messages::action::SearchTarget_SendGoal_Request>()
{
  return &::messages::action::rosidl_typesupport_cpp::SearchTarget_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, messages, action, SearchTarget_SendGoal_Request)() {
  return get_message_type_support_handle<messages::action::SearchTarget_SendGoal_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "messages/action/detail/search_target__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace messages
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _SearchTarget_SendGoal_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SearchTarget_SendGoal_Response_type_support_ids_t;

static const _SearchTarget_SendGoal_Response_type_support_ids_t _SearchTarget_SendGoal_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, messages, action, SearchTarget_SendGoal_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, messages, action, SearchTarget_SendGoal_Response)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SearchTarget_SendGoal_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace messages

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<messages::action::SearchTarget_SendGoal_Response>()
{
  return &::messages::action::rosidl_typesupport_cpp::SearchTarget_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, messages, action, SearchTarget_SendGoal_Response)() {
  return get_message_type_support_handle<messages::action::SearchTarget_SendGoal_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "messages/action/detail/search_target__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace messages
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _SearchTarget_SendGoal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SearchTarget_SendGoal_type_support_ids_t;

static const _SearchTarget_SendGoal_type_support_ids_t _SearchTarget_SendGoal_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, messages, action, SearchTarget_SendGoal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, messages, action, SearchTarget_SendGoal)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SearchTarget_SendGoal_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace messages

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<messages::action::SearchTarget_SendGoal>()
{
  return &::messages::action::rosidl_typesupport_cpp::SearchTarget_SendGoal_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, messages, action, SearchTarget_SendGoal)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<messages::action::SearchTarget_SendGoal>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "messages/action/detail/search_target__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace messages
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _SearchTarget_GetResult_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SearchTarget_GetResult_Request_type_support_ids_t;

static const _SearchTarget_GetResult_Request_type_support_ids_t _SearchTarget_GetResult_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, messages, action, SearchTarget_GetResult_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, messages, action, SearchTarget_GetResult_Request)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SearchTarget_GetResult_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace messages

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<messages::action::SearchTarget_GetResult_Request>()
{
  return &::messages::action::rosidl_typesupport_cpp::SearchTarget_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, messages, action, SearchTarget_GetResult_Request)() {
  return get_message_type_support_handle<messages::action::SearchTarget_GetResult_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "messages/action/detail/search_target__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace messages
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _SearchTarget_GetResult_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SearchTarget_GetResult_Response_type_support_ids_t;

static const _SearchTarget_GetResult_Response_type_support_ids_t _SearchTarget_GetResult_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, messages, action, SearchTarget_GetResult_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, messages, action, SearchTarget_GetResult_Response)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SearchTarget_GetResult_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace messages

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<messages::action::SearchTarget_GetResult_Response>()
{
  return &::messages::action::rosidl_typesupport_cpp::SearchTarget_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, messages, action, SearchTarget_GetResult_Response)() {
  return get_message_type_support_handle<messages::action::SearchTarget_GetResult_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "messages/action/detail/search_target__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace messages
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _SearchTarget_GetResult_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SearchTarget_GetResult_type_support_ids_t;

static const _SearchTarget_GetResult_type_support_ids_t _SearchTarget_GetResult_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, messages, action, SearchTarget_GetResult)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, messages, action, SearchTarget_GetResult)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SearchTarget_GetResult_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace messages

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<messages::action::SearchTarget_GetResult>()
{
  return &::messages::action::rosidl_typesupport_cpp::SearchTarget_GetResult_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, messages, action, SearchTarget_GetResult)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<messages::action::SearchTarget_GetResult>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "messages/action/detail/search_target__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace messages
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _SearchTarget_FeedbackMessage_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SearchTarget_FeedbackMessage_type_support_ids_t;

static const _SearchTarget_FeedbackMessage_type_support_ids_t _SearchTarget_FeedbackMessage_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, messages, action, SearchTarget_FeedbackMessage)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, messages, action, SearchTarget_FeedbackMessage)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SearchTarget_FeedbackMessage_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace messages

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<messages::action::SearchTarget_FeedbackMessage>()
{
  return &::messages::action::rosidl_typesupport_cpp::SearchTarget_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, messages, action, SearchTarget_FeedbackMessage)() {
  return get_message_type_support_handle<messages::action::SearchTarget_FeedbackMessage>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

#include "action_msgs/msg/goal_status_array.hpp"
#include "action_msgs/srv/cancel_goal.hpp"
// already included above
// #include "messages/action/detail/search_target__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_typesupport_cpp/action_type_support.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support.hpp"

namespace messages
{

namespace action
{

namespace rosidl_typesupport_cpp
{

static rosidl_action_type_support_t SearchTarget_action_type_support_handle = {
  NULL, NULL, NULL, NULL, NULL};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace messages

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_action_type_support_t *
get_action_type_support_handle<messages::action::SearchTarget>()
{
  using ::messages::action::rosidl_typesupport_cpp::SearchTarget_action_type_support_handle;
  // Thread-safe by always writing the same values to the static struct
  SearchTarget_action_type_support_handle.goal_service_type_support = get_service_type_support_handle<::messages::action::SearchTarget::Impl::SendGoalService>();
  SearchTarget_action_type_support_handle.result_service_type_support = get_service_type_support_handle<::messages::action::SearchTarget::Impl::GetResultService>();
  SearchTarget_action_type_support_handle.cancel_service_type_support = get_service_type_support_handle<::messages::action::SearchTarget::Impl::CancelGoalService>();
  SearchTarget_action_type_support_handle.feedback_message_type_support = get_message_type_support_handle<::messages::action::SearchTarget::Impl::FeedbackMessage>();
  SearchTarget_action_type_support_handle.status_message_type_support = get_message_type_support_handle<::messages::action::SearchTarget::Impl::GoalStatusMessage>();
  return &SearchTarget_action_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_action_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__ACTION_SYMBOL_NAME(rosidl_typesupport_cpp, messages, action, SearchTarget)() {
  return ::rosidl_typesupport_cpp::get_action_type_support_handle<messages::action::SearchTarget>();
}

#ifdef __cplusplus
}
#endif
