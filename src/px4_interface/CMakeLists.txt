cmake_minimum_required(VERSION 3.8)
project(px4_interface)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# Find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(tf2 REQUIRED)
find_package(tf2_ros REQUIRED)
find_package(tf2_geometry_msgs REQUIRED)
find_package(rosidl_default_generators REQUIRED)
find_package(messages REQUIRED)

# Generate custom interface TelemetryState.msg
rosidl_generate_interfaces(${PROJECT_NAME}
  "msg/TelemetryState.msg"
  DEPENDENCIES std_msgs geometry_msgs
)

include_directories(
  include
)

add_executable(px4_interface_node
  src/px4_interface_node.cpp
  src/command_bridge.cpp
  src/telemetry_bridge.cpp
  src/mode_manager.cpp
  src/connection_manager.cpp
  src/event_manager.cpp
  src/log_manager.cpp
  src/health_manager.cpp
)

ament_target_dependencies(px4_interface_node
  rclcpp
  std_msgs
  geometry_msgs
  sensor_msgs
  tf2
  tf2_ros
  tf2_geometry_msgs
  messages
)

# Link custom messages of the same package
rosidl_target_interfaces(px4_interface_node
  ${PROJECT_NAME} "rosidl_typesupport_cpp"
)

install(
  TARGETS px4_interface_node
  DESTINATION lib/${PROJECT_NAME}
)

install(
  DIRECTORY config launch
  DESTINATION share/${PROJECT_NAME}
)

ament_package()
