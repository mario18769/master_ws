cmake_minimum_required(VERSION 3.8)
project(estun_control)
set(CMAKE_CXX_STANDARD 20)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(moveit REQUIRED)
find_package(std_msgs REQUIRED)
find_package(moveit_msgs REQUIRED)
find_package(moveit_ros_planning_interface  REQUIRED )
find_package(geometric_shapes  REQUIRED )
find_package(geometry_msgs  REQUIRED )
find_package(tf2_ros  REQUIRED )
find_package(tf2  REQUIRED )
find_package(Boost REQUIRED thread)
find_package(sdformat14 REQUIRED)
find_package(moveit_task_constructor_core REQUIRED)
find_package(robot_interfaces REQUIRED)
find_package(rclcpp_lifecycle REQUIRED)
find_package(rclcpp_action REQUIRED)
find_package(lifecycle_msgs REQUIRED)
find_package(std_srvs REQUIRED)
find_package(PkgConfig REQUIRED)
find_package(moveit_ros_planning REQUIRED)

pkg_check_modules(LIBMODBUS REQUIRED IMPORTED_TARGET libmodbus)

add_executable( master_node src/master_node.cpp ) 
ament_target_dependencies(
  master_node 
  rclcpp 
  std_msgs 
  rclcpp_lifecycle
  moveit_ros_planning_interface
  rclcpp_action
  robot_interfaces
  lifecycle_msgs
  std_srvs
)

add_executable( obstacle_planner src/obstacle_planner.cpp ) 
ament_target_dependencies(
  obstacle_planner 
  rclcpp 
  std_msgs 
  moveit_ros_planning_interface
  moveit_msgs
  moveit
  geometric_shapes
  geometry_msgs
  tf2_ros
  tf2
  robot_interfaces
  rclcpp_lifecycle
)


add_executable(mtc_estun src/mtc_estun.cpp)
ament_target_dependencies(
  mtc_estun 
  moveit_task_constructor_core 
  rclcpp 
  robot_interfaces 
  rclcpp_lifecycle
  rclcpp_action
  moveit_ros_planning
)

add_executable(estun_tcp_driver src/estun_tcp_driver.cpp)
ament_target_dependencies(
  estun_tcp_driver 
  moveit_task_constructor_core 
  rclcpp 
  robot_interfaces 
  rclcpp_lifecycle
  rclcpp_action
)

target_include_directories(mtc_estun PUBLIC
$<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
$<INSTALL_INTERFACE:include>)

target_link_libraries(obstacle_planner Boost::thread sdformat14::sdformat14 )
target_link_libraries(estun_tcp_driver PkgConfig::LIBMODBUS )

target_compile_features(mtc_estun PUBLIC c_std_99 cxx_std_17)  # Require C99 and C++17

install(TARGETS mtc_estun
DESTINATION lib/${PROJECT_NAME})

install(DIRECTORY launch  
  DESTINATION share/${PROJECT_NAME}
)

install(DIRECTORY meshes
  DESTINATION share/${PROJECT_NAME}
)

install(TARGETS master_node
  RUNTIME DESTINATION lib/${PROJECT_NAME}
)

install(TARGETS obstacle_planner
  RUNTIME DESTINATION lib/${PROJECT_NAME}
)

install(TARGETS estun_tcp_driver
  RUNTIME DESTINATION lib/${PROJECT_NAME}
)

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  # the following line skips the linter which checks for copyrights
  # comment the line when a copyright and license is added to all source files
  set(ament_cmake_copyright_FOUND TRUE)
  # the following line skips cpplint (only works in a git repo)
  # comment the line when this package is in a git repo and when
  # a copyright and license is added to all source files
  set(ament_cmake_cpplint_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

ament_package()
