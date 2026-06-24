cmake_minimum_required(VERSION 3.8)
project(tracker)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# Find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(tf2 REQUIRED)
find_package(tf2_ros REQUIRED)
find_package(tf2_geometry_msgs REQUIRED)
find_package(messages REQUIRED)

include_directories(
  include
)

add_executable(tracker_node
  src/tracker_node.cpp
  src/detection_manager.cpp
  src/association_manager.cpp
  src/velocity_estimator.cpp
  src/track_manager.cpp
  src/event_manager.cpp
  src/log_manager.cpp
  src/health_manager.cpp
  src/tracker.cpp
)

ament_target_dependencies(tracker_node
  rclcpp
  std_msgs
  geometry_msgs
  tf2
  tf2_ros
  tf2_geometry_msgs
  messages
)

install(
  TARGETS tracker_node
  DESTINATION lib/${PROJECT_NAME}
)

install(
  DIRECTORY config launch
  DESTINATION share/${PROJECT_NAME}
)

ament_package()
