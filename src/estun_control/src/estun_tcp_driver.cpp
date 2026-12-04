#include "rclcpp_lifecycle/lifecycle_node.hpp"
#include "rclcpp_action/rclcpp_action.hpp"
#include <rclcpp/rclcpp.hpp>
#include <iostream>

#include <moveit/task_constructor/task.h>
#include <moveit/task_constructor/solvers.h>
#include <moveit/task_constructor/stages.h>
#include <moveit_task_constructor_msgs/msg/solution.hpp>

#include <tf2_geometry_msgs/tf2_geometry_msgs.hpp>
#include <tf2_eigen/tf2_eigen.hpp>


class estunDriver : public rclcpp_lifecycle::LifecycleNode{

    public:

        estunDriver() : LifecycleNode("estun_driver"){}

    private:

    void processMsg();

};


void estunDriver::processMsg(){


}


int main(int argc, char * argv[]) {

  rclcpp::init(argc, argv);

  rclcpp::executors::MultiThreadedExecutor executor;

    auto estun_driver_node = std::make_shared<estunDriver>();

    auto spin_thread = std::make_unique<std::thread>([&executor, &estun_driver_node]() {

      executor.add_node(estun_driver_node->get_node_base_interface());
      executor.spin();
      executor.remove_node(estun_driver_node->get_node_base_interface());
        
    });

    spin_thread->join();
    rclcpp::shutdown();
    
  return 0;
}