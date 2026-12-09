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
#include "../robot_interfaces/robot_interfaces/action/joint_positions.hpp"
#include "../robot_interfaces/robot_interfaces/msg/waypoints_angle.hpp"

#include <cstring>
#include <iostream>
#include <netinet/in.h>
#include <sys/socket.h>
#include <unistd.h>
#include <cstdio>


class estunDriver : public rclcpp_lifecycle::LifecycleNode{

  public:

    using JointPositions = robot_interfaces::action::JointPositions;
    using GoalHandleJointPositions= rclcpp_action::ServerGoalHandle<JointPositions>;

    estunDriver() : LifecycleNode("estun_driver"){

      auto handle_goal = [this](const rclcpp_action::GoalUUID & uuid, std::shared_ptr<const JointPositions::Goal> goal){

        (void)uuid;
        return rclcpp_action::GoalResponse::ACCEPT_AND_EXECUTE;
      };

      auto handle_cancel = [this](const std::shared_ptr<GoalHandleJointPositions> goal_handle){

        (void)goal_handle;
        return rclcpp_action::CancelResponse::ACCEPT;
      };

      auto handle_accepted = [this](const std::shared_ptr<GoalHandleJointPositions> goal_handle){
        // this needs to return quickly to avoid blocking the executor,
        // so we declare a lambda function to be called inside a new thread
        auto execute_in_thread = [this, goal_handle](){return this->sendJointData(goal_handle);};
        std::thread{execute_in_thread}.detach();
      }; 

      server_joint_data = rclcpp_action::create_server<JointPositions>(this,"JointPositions",handle_goal,handle_cancel,handle_accepted);
    }

    rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn on_configure(const rclcpp_lifecycle::State & previous_state){

      return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
    }

    rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn on_activate(const rclcpp_lifecycle::State & previous_state){

      auto execute_in_thread = [this](){return this->startServer();};
      std::thread{execute_in_thread}.detach();

      return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
    }

    rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn on_deactivate(const rclcpp_lifecycle::State & previous_state){

      server_joint_data.reset();

      return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
    }

    rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn on_cleanup(const rclcpp_lifecycle::State & previous_state){

      server_joint_data.reset();

      return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
    }

    rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn on_shutdown(const rclcpp_lifecycle::State & previous_state){

      rclcpp::shutdown();
        
      return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
    }

    void sendJointData(const std::shared_ptr<GoalHandleJointPositions>);
    void startServer();
    
  private:

    rclcpp_action::Server<JointPositions>::SharedPtr server_joint_data;
    int clientSocket;
    int serverSocket;
};

void estunDriver::sendJointData(const std::shared_ptr<GoalHandleJointPositions> goal_handle){

  std::cout<< "Action Goal from MTC empfangen" << std::endl;

  //Feedback für Action Client MasterNode
    std::cout<<"Sending Feedback"<< std::endl;
    auto feedback = std::make_shared<JointPositions::Feedback>();

    feedback->received =  true;

    goal_handle->publish_feedback(feedback);
    std::cout<<"Sending Feedback successfully"<< std::endl;

  const auto goal = goal_handle->get_goal();

  std::cout << "ACTION-GOAL-VALUE: " << goal->waypoints.size() << std::endl;


  std::cout << goal->waypoints.size() << std::endl;

  char buffer[1024] = {0};
  bool received = false;
  char test[1024] = {'r','e','a','d','y'};

  using namespace std;

    cout << "TEST einlesen über TCP"<< endl;

  for(auto& iterator : goal->waypoints){

    while(1){

      recv(clientSocket, buffer, sizeof(buffer), 0);
      std::string s(buffer);

      if(s == "TEST"){ cout << "String: " << s << endl; break;}
    }

    cout << "Verarbeite Waypoinst to Char-Array" << endl;
    
    char buffer_waypoint[100]={0};
    int count = 0;

    char buffer_joint_1[10]={0};
    char buffer_joint_2[10]={0};
    char buffer_joint_3[10]={0};
    char buffer_joint_4[10]={0};
    char buffer_joint_5[10]={0};
    char buffer_joint_6[10]={0};

    int buffer_joint_size_1 = snprintf(buffer_joint_1, sizeof(buffer_joint_1),"%f",iterator.joint_1);
    int buffer_joint_size_2 = snprintf(buffer_joint_2, sizeof(buffer_joint_2),"%f",iterator.joint_2);
    int buffer_joint_size_3 = snprintf(buffer_joint_3, sizeof(buffer_joint_3),"%f",iterator.joint_3);
    int buffer_joint_size_4 = snprintf(buffer_joint_4, sizeof(buffer_joint_4),"%f",iterator.joint_4);
    int buffer_joint_size_5 = snprintf(buffer_joint_5, sizeof(buffer_joint_5),"%f",iterator.joint_5);
    int buffer_joint_size_6 = snprintf(buffer_joint_6, sizeof(buffer_joint_6),"%f",iterator.joint_6);

    std::vector<char*> char_vector;

    char_vector.push_back(buffer_joint_1);
    char_vector.push_back(buffer_joint_2);
    char_vector.push_back(buffer_joint_3);
    char_vector.push_back(buffer_joint_4);
    char_vector.push_back(buffer_joint_5);
    char_vector.push_back(buffer_joint_6);

    for(int i = 0; i <= 5; i++){

      int count_2 = 0;

      for (int j = count; j<= (count+10); j++){

        buffer_waypoint[j] = char_vector[i][count_2];
        count_2++;
      }
      
      count=count+10;
      buffer_waypoint[count] = '/';
      count++;
    }

    cout << "Sende Char-Array" << endl;
    send(clientSocket, buffer_waypoint,  sizeof(buffer_waypoint), 0 );
  }
  cout << "ENDE DRIVER FUNKTION--------------------" << endl;

  //Result für Action Client MasterNode
  std::cout<<"Sending Result"<< std::endl;
  auto result = std::make_shared<JointPositions::Result>();

  result->success = true;

  goal_handle->succeed(result);
  std::cout<<"Sending Result successfully"<< std::endl;
  
    
  //Socket schließen
  // cout << "Schließe Socket"<< endl;
  // close(serverSocket);
  return;
}

void estunDriver::startServer(){

  using namespace std;

  //Create a Server Socket
  serverSocket = socket(AF_INET, SOCK_STREAM, 0);

  //Adresse definieren 
  sockaddr_in serverAddress;
  serverAddress.sin_family = AF_INET;
  serverAddress.sin_port = htons(8080);
  serverAddress.sin_addr.s_addr = INADDR_ANY;

  //Socket an Adresse binden
  bind(serverSocket, (struct sockaddr*)&serverAddress, sizeof(serverAddress));

  //Listen for Incoming Connections
  listen(serverSocket, 5);

  //Connectin mit Client aktzeptieren
  clientSocket = accept(serverSocket, nullptr, nullptr);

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