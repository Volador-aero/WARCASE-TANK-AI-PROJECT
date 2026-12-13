cmake_minimum_required(VERSION 3.8)
project(detector)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# Find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(messages REQUIRED)
find_package(cv_bridge REQUIRED)
find_package(OpenCV REQUIRED)
find_package(px4_interface REQUIRED)

include_directories(
  include
  ${OpenCV_INCLUDE_DIRS}
)

add_executable(detector_node
  src/detector_node.cpp
  src/image_manager.cpp
  src/preprocessing_manager.cpp
  src/inference_manager.cpp
  src/post_processing_manager.cpp
  src/event_manager.cpp
  src/log_manager.cpp
  src/health_manager.cpp
)

target_link_libraries(detector_node
  ${OpenCV_LIBRARIES}
)

ament_target_dependencies(detector_node
  rclcpp
  sensor_msgs
  messages
  cv_bridge
  px4_interface
)

# Mock camera node
add_executable(camera_node
  src/camera_node.cpp
)

target_link_libraries(camera_node
  ${OpenCV_LIBRARIES}
)

ament_target_dependencies(camera_node
  rclcpp
  sensor_msgs
  cv_bridge
)

install(
  TARGETS detector_node camera_node
  DESTINATION lib/${PROJECT_NAME}
)

install(
  DIRECTORY config launch
  DESTINATION share/${PROJECT_NAME}
)

install(
  PROGRAMS scripts/yolo_detector.py
  DESTINATION lib/${PROJECT_NAME}
  RENAME yolo_detector
)
install(
  DIRECTORY config launch models
  DESTINATION share/${PROJECT_NAME}
)
ament_package()
