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
  
  char buffer[1024] = {0};
  bool received = false;


  using namespace std;
  std::string send_string = "[";
  cout << "----------------------------------------------START-------------------------------------------------"<< endl;
  
  int count_inner_loop = 0;
  int count_outer_loop = 0;
  std::vector<std::string> send_string_vec;

  float number = goal->waypoints.size();
  cout << "Number-Float: " << number << endl;
  int number_packages = std::ceil(number/10);

  for(auto& iterator : goal->waypoints){

    double wert_1 = (iterator.joint_1/M_PI) * 180;
    double wert_2 = (iterator.joint_2/M_PI) * 180;
    double wert_3 = (iterator.joint_3/M_PI) * 180;
    double wert_4 = (iterator.joint_4/M_PI) * 180;
    double wert_5 = (iterator.joint_5/M_PI) * 180;
    double wert_6 = (iterator.joint_6/M_PI) * 180;

    std::string string_1 = std::to_string(wert_1); 
    std::string string_2 = std::to_string(wert_2);
    std::string string_3 = std::to_string(wert_3);
    std::string string_4 = std::to_string(wert_4);
    std::string string_5 = std::to_string(wert_5);
    std::string string_6 = std::to_string(wert_6);

    std::string sub_string = string_1 + "," + string_2 + "," + string_3 + "," + string_4 + "," + string_5 + "," + string_6 + ",";
    
    send_string = send_string + sub_string;
    sub_string.clear();

    if(count_inner_loop >= 9){

      send_string = send_string + "]";
      //std::cout<<"Sending String_1: "<< send_string << std::endl;
      send_string_vec.push_back(send_string);
      count_inner_loop = 0;
      send_string.clear();
      send_string = "[";
      count_outer_loop++;
      continue;
    }
    else if(count_outer_loop >= (goal->waypoints.size()-1)){
      
      int rest = (number_packages * 10) - number;

      //Auffüllen des String aus 60 Nummern
      for (int n = 0; n < rest; n++){

        send_string = send_string + "," + "0.0" + "," + "0.0" + "," + "0.0" + "," + "0.0" + "," +  "0.0" + "," + "0.0";
      }

      send_string = send_string + "]";
      //std::cout<<"Sending String_2: "<< send_string << std::endl;
      send_string_vec.push_back(send_string);
      send_string.clear();
    }

    count_inner_loop++;
    count_outer_loop++;
  }
  
  bool loop_it = true;
  while(loop_it && rclcpp::ok()){
    //sleep(2);
    //cout << "Buffer-TEST" << endl;
    recv(clientSocket, buffer, sizeof(buffer), 0);
    std::string s(buffer);

    if(s.starts_with("PackageCount")){ 

      std::string package_count = std::to_string(number_packages);
      std::string waypoint_count = std::to_string(goal->waypoints.size());
      std::string proof = "212";

      std::string package_count_send = "[" + proof + "," + package_count + "," + waypoint_count + "]";
      //cout << "Sende Waypoint-Count: " << package_count_send << endl;
      send(clientSocket, package_count_send.data(), package_count_send.size(), 0 );
      for (int i = 0; i <= sizeof(buffer); i++){
        buffer[i]={0};
      }
      s.clear();
      int count_loop = 0;
      while( (count_loop <= (number_packages-1)) && rclcpp::ok()){

        recv(clientSocket, buffer, sizeof(buffer), 0);
        std::string str(buffer);

        //cout<< "STRING-BUFFER: " << str << endl;

        if(str.starts_with("TEST")){ 
          //cout << "String: " << s << endl;
          for (int i = 0; i <= sizeof(buffer); i++){
            buffer[i]={0};
          }
          str.clear();
          send(clientSocket, send_string_vec[count_loop].data(), send_string_vec[count_loop].size(), 0);
          //cout << "Sending Package-Number: "<< count_loop << endl;
          count_loop++;
        }
        else if (str.starts_with("END")){
          cout << "END END" << endl;
          std::string end = "END";
          send(clientSocket, end.data(), end.size(), 0);
          loop_it = false;
          break;
        }
        str.clear();
      }
    }
    else{
      for (int i = 0; i <= sizeof(buffer); i++){
        buffer[i]={0};
      }
      continue;
    }
  }

  cout << "ENDE DRIVER FUNKTION--------------------" << endl;

  //Result für Action Client MasterNode
  //std::cout<<"Sending Result"<< std::endl;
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