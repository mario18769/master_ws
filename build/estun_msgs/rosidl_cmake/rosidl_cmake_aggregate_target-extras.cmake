# generated from rosidl_cmake/cmake/rosidl_cmake_aggregate_target-extras.cmake.in

# Create a convenience aggregate target estun_msgs::estun_msgs
# that links all generated interface targets, so downstream packages can use
# a single modern CMake target name instead of ${estun_msgs_TARGETS}.
if(estun_msgs_TARGETS AND NOT TARGET estun_msgs::estun_msgs)
  add_library(estun_msgs::estun_msgs INTERFACE IMPORTED)
  set_target_properties(estun_msgs::estun_msgs PROPERTIES
    INTERFACE_LINK_LIBRARIES "${estun_msgs_TARGETS}")
endif()
