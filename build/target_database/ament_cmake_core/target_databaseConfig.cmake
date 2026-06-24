# generated from ament/cmake/core/templates/nameConfig.cmake.in

# prevent multiple inclusion
if(_target_database_CONFIG_INCLUDED)
  # ensure to keep the found flag the same
  if(NOT DEFINED target_database_FOUND)
    # explicitly set it to FALSE, otherwise CMake will set it to TRUE
    set(target_database_FOUND FALSE)
  elseif(NOT target_database_FOUND)
    # use separate condition to avoid uninitialized variable warning
    set(target_database_FOUND FALSE)
  endif()
  return()
endif()
set(_target_database_CONFIG_INCLUDED TRUE)

# output package information
if(NOT target_database_FIND_QUIETLY)
  message(STATUS "Found target_database: 0.0.1 (${target_database_DIR})")
endif()

# warn when using a deprecated package
if(NOT "" STREQUAL "")
  set(_msg "Package 'target_database' is deprecated")
  # append custom deprecation text if available
  if(NOT "" STREQUAL "TRUE")
    set(_msg "${_msg} ()")
  endif()
  # optionally quiet the deprecation message
  if(NOT ${target_database_DEPRECATED_QUIET})
    message(DEPRECATION "${_msg}")
  endif()
endif()

# flag package as ament-based to distinguish it after being find_package()-ed
set(target_database_FOUND_AMENT_PACKAGE TRUE)

# include all config extra files
set(_extras "")
foreach(_extra ${_extras})
  include("${target_database_DIR}/${_extra}")
endforeach()
