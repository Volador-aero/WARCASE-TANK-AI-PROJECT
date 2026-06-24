cmake_minimum_required(VERSION 3.8)
project(mission_manager)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

#
# Dependencies
#

find_package(ament_cmake REQUIRED)

find_package(rclcpp REQUIRED)

find_package(rclcpp_action REQUIRED)

find_package(std_msgs REQUIRED)

find_package(messages REQUIRED)

#
# Include directories
#

include_directories(
  include
)

#
# Executable
#

add_executable(

  mission_manager_node

  src/mission_manager_node.cpp

  src/state_machine.cpp

  src/event_processor.cpp

  src/transition_manager.cpp

  src/action_manager.cpp

  src/command_manager.cpp

  src/failure_manager.cpp

  src/log_manager.cpp

  src/health_manager.cpp

)

#
# Link dependencies
#

ament_target_dependencies(

  mission_manager_node

  rclcpp

  rclcpp_action

  std_msgs

  messages

)

#
# Install executable
#

install(

  TARGETS

  mission_manager_node

  DESTINATION lib/${PROJECT_NAME}

)

#
# Install headers
#

install(

  DIRECTORY include/

  DESTINATION include

)

#
# Install launch, config and docs
#

install(

  DIRECTORY

  launch
  config
  docs

  DESTINATION share/${PROJECT_NAME}

)

#
# Testing
#

if(BUILD_TESTING)

  find_package(ament_lint_auto REQUIRED)

  # Skip copyright check
  set(ament_cmake_copyright_FOUND TRUE)

  # Skip cpplint
  set(ament_cmake_cpplint_FOUND TRUE)

  ament_lint_auto_find_test_dependencies()

endif()

#
# Package
#

ament_package()