# generated from rosidl_cmake/cmake/rosidl_cmake_aggregate_target-extras.cmake.in

# Create a convenience aggregate target ensenso_camera_msgs::ensenso_camera_msgs
# that links all generated interface targets, so downstream packages can use
# a single modern CMake target name instead of ${ensenso_camera_msgs_TARGETS}.
if(ensenso_camera_msgs_TARGETS AND NOT TARGET ensenso_camera_msgs::ensenso_camera_msgs)
  add_library(ensenso_camera_msgs::ensenso_camera_msgs INTERFACE IMPORTED)
  set_target_properties(ensenso_camera_msgs::ensenso_camera_msgs PROPERTIES
    INTERFACE_LINK_LIBRARIES "${ensenso_camera_msgs_TARGETS}")
endif()
