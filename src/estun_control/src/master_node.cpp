#include <moveit/move_group_interface/move_group_interface.h>
#include <moveit/planning_scene_interface/planning_scene_interface.h>
#include "geometry_msgs/msg/transform_stamped.hpp"
#include "tf2/exceptions.h"
#include "tf2_ros/transform_listener.h"
#include "tf2_ros/buffer.h"
#include "rclcpp_action/rclcpp_action.hpp"
#include "../robot_interfaces/robot_interfaces/action/mtc_action.hpp"
#include <lifecycle_msgs/lifecycle_msgs/srv/get_state.hpp>
#include <lifecycle_msgs/lifecycle_msgs/srv/change_state.hpp>
#include <iostream>
#include "std_srvs/srv/empty.hpp"
#include <cstdlib>
#include <chrono>

class MasterNode {

  public:
  
    using MtcAction = robot_interfaces::action::MtcAction;
    using GoalHandleMtcAction = rclcpp_action::ClientGoalHandle<MtcAction>;

    MasterNode(const rclcpp::NodeOptions& options);
    rclcpp::node_interfaces::NodeBaseInterface::SharedPtr getNodeBaseInterface();

    bool startPickandPlace();
    void LcPCLRequest(int mtc_state);
    void LcOpRequest(int op_state);
    void LcDriverRequest(int driver_state);
    void sendMtcGoal();
    void sendPclGoal();
    void sendOpGoal();
    bool startUp();
    void controlMaster();
    void comCli();

  private:

    rclcpp::Node::SharedPtr node_;
    
    rclcpp::Client<lifecycle_msgs::srv::GetState>::SharedPtr client_lc_state_pcl;
    rclcpp::Client<lifecycle_msgs::srv::ChangeState>::SharedPtr client_lc_state_pcl_change;
    rclcpp::Client<lifecycle_msgs::srv::GetState>::SharedPtr client_lc_state_op;
    rclcpp::Client<lifecycle_msgs::srv::ChangeState>::SharedPtr client_lc_state_op_change;
    rclcpp::Client<lifecycle_msgs::srv::GetState>::SharedPtr client_lc_state_driver;
    rclcpp::Client<lifecycle_msgs::srv::ChangeState>::SharedPtr client_lc_state_driver_change;
    std::shared_ptr<rclcpp::Node> service_node;

    rclcpp_action::Client<MtcAction>::SharedPtr client_mtc;
    rclcpp_action::Client<MtcAction>::SharedPtr client_pcl;
    rclcpp_action::Client<MtcAction>::SharedPtr client_op;

    bool pcl_goal;
    bool op_goal;
    bool mtc_goal;
    bool mtc_goal_state = true;
    bool startup = false;

    bool pcl_service;
    bool op_service;
    bool driver_service;
    int mtc_goal_value = 100;
    int pcl_goal_value = 100;
    bool mtc_finished_planning_translate_1 = false;
    bool pickandplace = false;

};

rclcpp::node_interfaces::NodeBaseInterface::SharedPtr MasterNode::getNodeBaseInterface() //Getter Funktion um Node-Base Interface in node_ zu bekommen --> zugriff von außerhalb der klasse auf den node_
{
  return node_->get_node_base_interface();
}

MasterNode::MasterNode(const rclcpp::NodeOptions& options): node_{ std::make_shared<rclcpp::Node>("master_node", options) }{

  client_mtc = rclcpp_action::create_client<MtcAction>(node_,"MtcAction");
  client_pcl = rclcpp_action::create_client<MtcAction>(node_,"PclAction");
  client_op = rclcpp_action::create_client<MtcAction>(node_,"OpAction");
  service_node = rclcpp::Node::make_shared("Service_Node_Get_Set_Lifecycle");

}

bool MasterNode::startPickandPlace(){

  //Aktiviere OP und PCL
  LcPCLRequest(3);
  LcOpRequest(3);
  
  while((pcl_service == false || op_service == false) && rclcpp::ok()){
    //sleep(0.1);
    // std::cout << "Warte auf positive Antwort der LC-Server"<< std::endl;
  }
  std::cout << "Succes Transitioning LC-Nodes into Aktive-State"<< std::endl;
  // sleep(0.5);

  auto start_pcl = std::chrono::steady_clock::now();
  sendPclGoal();

  while(pcl_goal == false && rclcpp::ok()){
    //sleep(0.1);
    // std::cout << "PCL: "<< pcl_goal << std::endl;
    // std::cout << "Warte auf positive Antwort des PCL-Action-Servers"<< std::endl;
  }
  auto end_pcl = std::chrono::steady_clock::now();
  std::chrono::duration<double> elapsed_pcl = end_pcl - start_pcl;
  std::cout << "Elapsed PCL: " << std::chrono::duration_cast<std::chrono::milliseconds>(elapsed_pcl).count() << std::endl;
  std::cout << "Succesfully run PCL"<< std::endl;

  if(pcl_goal_value != 0){

    sendOpGoal();

    while(op_goal == false && rclcpp::ok()){
      //sleep(0.1);
      // std::cout << "OP: "<< op_goal << std::endl;
      // std::cout << "Warte auf positive Antwort des OP-Action-Servers"<< std::endl;
    }
    std::cout << "Succesfully run OP"<< std::endl;
  }

  //Deaktiviere OP und PCL
  LcPCLRequest(4);
  LcOpRequest(4);
  
  return true;
}

void MasterNode::controlMaster(){

  if(startup == false){startup = startUp();}

  do{ //Äußere Schleife wird solange ausgeführt bis keine Objekte mehr vorhanden sind
    std::cout<< "STARTE PICK and PLACE" << std::endl;
    if(pickandplace == true){

      //Führe neuen MTC-Cycle aus
      sendMtcGoal();
      auto start_mtc = std::chrono::steady_clock::now();
      while(mtc_goal == false && rclcpp::ok()){ //Innere Schleife wird solange ausgeführt bis MTC Funktion GetObjects kompletten Hanhabungs-Task eines Objektes abgearbeitet hat
        if(mtc_finished_planning_translate_1 == true){
          
          //PCL und OP werden nach dem Translate Task1 direkt aufgerufen
          auto start_pandp = std::chrono::steady_clock::now();
          pickandplace = startPickandPlace();
          auto end_pandp = std::chrono::steady_clock::now();
          std::chrono::duration<double> elapsed_pandp = end_pandp - start_pandp;
          std::cout << "Elapsed PandP: " << std::chrono::duration_cast<std::chrono::milliseconds>(elapsed_pandp).count() << std::endl;
          mtc_finished_planning_translate_1 = false;
        }
        //sleep(0.001);
        // std::cout << "Warte auf Antwort des MTC-Action-Servers"<< std::endl;
      }
      auto end_mtc = std::chrono::steady_clock::now();
      std::chrono::duration<double> elapsed_mtc = end_mtc - start_mtc;
      std::cout << "Elapsed MTC: " << std::chrono::duration_cast<std::chrono::milliseconds>(elapsed_mtc).count() << std::endl;
    }
    else{pickandplace = startPickandPlace();}
  }
  while(pcl_goal_value > 0 && mtc_goal_state == true);
  std::cout << "mtc_goal_value: " << mtc_goal_value << " mtc_goal_state: " << mtc_goal_state << std::endl;
  //Home Position wird angefahren wenn mtc_goal_value (Objektanzahl) gleich 0 ist --> Abfrage ist in MTC Node implementiert
  sendMtcGoal();
  return;
}

bool MasterNode::startUp(){

  //Starte ersten Node 
  LcPCLRequest(1);
  LcOpRequest(1);
  LcDriverRequest(1);
  while(pcl_service == false && op_service == false){sleep(1);}
  std::cout << "Succes Transitioning LC-Nodes into Configure-State"<< std::endl;

  LcDriverRequest(3);
  while( driver_service == false){sleep(1);}
  std::cout << "Succes Transitioning Driver-Node into Aktive-State"<< std::endl;

  return true;
}


void MasterNode::sendMtcGoal(){

  mtc_goal = false;
  mtc_goal_state = false;
  mtc_finished_planning_translate_1 = false;

  if (!client_mtc->wait_for_action_server(std::chrono::milliseconds(500))) {
    RCLCPP_ERROR(node_->get_logger(), "Action server not available after waiting");
    rclcpp::shutdown();
  }

  auto goal_msg = MtcAction::Goal();
  goal_msg.action = "start";

  auto send_goal_options = rclcpp_action::Client<MtcAction>::SendGoalOptions();

  send_goal_options.goal_response_callback = [this](const GoalHandleMtcAction::SharedPtr & goal_handle){

    if (!goal_handle) {
      RCLCPP_ERROR(node_->get_logger(), "Goal was rejected by server");
    } 
    else {
      RCLCPP_INFO(node_->get_logger(), "Goal accepted by server, waiting for result");
    }
  };

  send_goal_options.feedback_callback = [this](GoalHandleMtcAction::SharedPtr,const std::shared_ptr<const MtcAction::Feedback> feedback){
    RCLCPP_INFO(node_->get_logger(), "Feedback Objekt-Count: %i", feedback->object_count_feedback);
    mtc_finished_planning_translate_1 = feedback->finished_planning_translate_1;
    RCLCPP_INFO(node_->get_logger(), "Feedback FINISHED: %i", feedback->finished_planning_translate_1);
  };

  send_goal_options.result_callback = [this](const GoalHandleMtcAction::WrappedResult & result)
  {
    switch (result.code) {
      case rclcpp_action::ResultCode::SUCCEEDED:
          RCLCPP_ERROR(node_->get_logger(), "Goal successful %i", result.result->object_count_result);
          mtc_goal_value = result.result->object_count_result;
          mtc_goal = true;
        break;
      case rclcpp_action::ResultCode::ABORTED:
        RCLCPP_ERROR(node_->get_logger(), "Goal was aborted");
        return;
      case rclcpp_action::ResultCode::CANCELED:
        RCLCPP_ERROR(node_->get_logger(), "Goal was canceled");
        return;
      default:
        RCLCPP_ERROR(node_->get_logger(), "Unknown result code");
        return;
    }
    mtc_goal_state = result.result->success;
    std::cout << "RESULT Count: " << mtc_goal_value << std::endl;
    // std::cout << "RESULT Bool: " << result.result->success << std::endl;
  };

  RCLCPP_INFO(node_->get_logger(), "Sending goal");
  client_mtc->async_send_goal(goal_msg, send_goal_options);

  return;
}

void MasterNode::sendPclGoal(){

  pcl_goal = false;

  if (!client_pcl->wait_for_action_server(std::chrono::milliseconds(500))) {
    RCLCPP_ERROR(node_->get_logger(), "PCL Action server not available after waiting");
    rclcpp::shutdown();
  }

  auto goal_msg = MtcAction::Goal();
  goal_msg.action = "start";

  auto send_goal_options = rclcpp_action::Client<MtcAction>::SendGoalOptions();

  send_goal_options.goal_response_callback = [this](const GoalHandleMtcAction::SharedPtr & goal_handle){

    if (!goal_handle) {
      RCLCPP_ERROR(node_->get_logger(), "Goal was rejected by PCL server");
    } 
    else {
      RCLCPP_INFO(node_->get_logger(), "Goal accepted by PCL server, waiting for result");
    }
  };

  send_goal_options.feedback_callback = [this](GoalHandleMtcAction::SharedPtr,const std::shared_ptr<const MtcAction::Feedback> feedback){
    RCLCPP_INFO(node_->get_logger(), "PCL Feedback: %i", feedback->object_count_feedback);
  };

  send_goal_options.result_callback = [this](const GoalHandleMtcAction::WrappedResult & result)
  {
    switch (result.code) {
      case rclcpp_action::ResultCode::SUCCEEDED:
          RCLCPP_ERROR(node_->get_logger(), "PCL Goal successful %i", result.result->object_count_result);
          pcl_goal_value = result.result->object_count_result;
          pcl_goal = result.result->success;
        break;
      case rclcpp_action::ResultCode::ABORTED:
        RCLCPP_ERROR(node_->get_logger(), "PCL Goal was aborted");
        return;
      case rclcpp_action::ResultCode::CANCELED:
        RCLCPP_ERROR(node_->get_logger(), "PCL Goal was canceled");
        return;
      default:
        RCLCPP_ERROR(node_->get_logger(), "PCL Unknown result code");
        return;
    }
  };
  
  std::cout << "Sending PCL Goal" << std::endl;
  client_pcl->async_send_goal(goal_msg, send_goal_options);

  return;
}

void MasterNode::sendOpGoal(){

  op_goal = false;

  if (!client_op->wait_for_action_server(std::chrono::milliseconds(500))) {
    RCLCPP_ERROR(node_->get_logger(), "OP Action server not available after waiting");
    rclcpp::shutdown();
  }

  auto goal_msg = MtcAction::Goal();
  goal_msg.action = "start";

  

  auto send_goal_options = rclcpp_action::Client<MtcAction>::SendGoalOptions();

  send_goal_options.goal_response_callback = [this](const GoalHandleMtcAction::SharedPtr & goal_handle){

    if (!goal_handle) {
      RCLCPP_ERROR(node_->get_logger(), "OP Goal was rejected by server");
    } 
    else {
      RCLCPP_INFO(node_->get_logger(), "OP Goal accepted by server, waiting for result");
    }
  };

  send_goal_options.feedback_callback = [this](GoalHandleMtcAction::SharedPtr,const std::shared_ptr<const MtcAction::Feedback> feedback){
    RCLCPP_INFO(node_->get_logger(), "OP Feedback: %i", feedback->object_count_feedback);
  };


  send_goal_options.result_callback = [this](const GoalHandleMtcAction::WrappedResult & result)
  {
    switch (result.code) {
      case rclcpp_action::ResultCode::SUCCEEDED:
          RCLCPP_ERROR(node_->get_logger(), "OP Goal successful %i", result.result->object_count_result);
        break;
      case rclcpp_action::ResultCode::ABORTED:
        RCLCPP_ERROR(node_->get_logger(), "OP Goal was aborted");
        return;
      case rclcpp_action::ResultCode::CANCELED:
        RCLCPP_ERROR(node_->get_logger(), "OP Goal was canceled");
        return;
      default:
        RCLCPP_ERROR(node_->get_logger(), "OP Unknown result code");
        return;
    }
    op_goal = result.result->success;
  };
  RCLCPP_INFO(node_->get_logger(), "OP Sending goal");
  client_op->async_send_goal(goal_msg, send_goal_options);

  return;
}

void MasterNode::LcPCLRequest(int pcl_state){

    //LifecycelMsg Aufbau:
    // uint8 TRANSITION_CREATE = 0
    // uint8 TRANSITION_CONFIGURE = 1
    // uint8 TRANSITION_CLEANUP = 2
    // uint8 TRANSITION_ACTIVATE = 3
    // uint8 TRANSITION_DEACTIVATE = 4

    pcl_service = false;

    client_lc_state_pcl = service_node->create_client<lifecycle_msgs::srv::GetState>("/pointcloud_processor/get_state");
    client_lc_state_pcl_change = service_node->create_client<lifecycle_msgs::srv::ChangeState>("/pointcloud_processor/change_state");

    auto request = std::make_shared<lifecycle_msgs::srv::GetState::Request>();
    auto request_change = std::make_shared<lifecycle_msgs::srv::ChangeState::Request>();

    //request->structure_needs_at_least_one_member = 0;

    while(!client_lc_state_pcl->wait_for_service(std::chrono::milliseconds(500))){
 
        if (!rclcpp::ok()) {
            RCLCPP_ERROR(rclcpp::get_logger("LcMtcRequest"), "Interrupted while waiting for the service. Exiting.");
            return;
        }
        RCLCPP_INFO(rclcpp::get_logger("LcMtcRequest"), "service not available, waiting again...");
    }

    auto future_result = client_lc_state_pcl->async_send_request(request);

    std::cout << "Waiting for PCL-Service response"<< std::endl;

    if (rclcpp::spin_until_future_complete(service_node, future_result) == rclcpp::FutureReturnCode::SUCCESS){

        RCLCPP_INFO(rclcpp::get_logger("LcMtcRequest"), "Success, state: %s", future_result.get()->current_state.label.c_str());
        //if(future_result.get()->current_state.id == pcl_state){return true;}
    } 
    else {
        RCLCPP_ERROR(rclcpp::get_logger("LcMtcRequest"), "Failed to call service");
    }

    int fail_count = 0;
    while(fail_count < 3){

        request_change->transition.id = pcl_state;

        while(!client_lc_state_pcl_change->wait_for_service(std::chrono::milliseconds(500))){

          if (!rclcpp::ok()) {
              RCLCPP_ERROR(rclcpp::get_logger("LcMtcRequest"), "Interrupted while waiting for the service. Exiting.");
              return;
          }
          RCLCPP_INFO(rclcpp::get_logger("LcMtcRequest"), "service not available, waiting again...");
        }

        auto future_result_change = client_lc_state_pcl_change->async_send_request(request_change);

        if (rclcpp::spin_until_future_complete(service_node, future_result_change) == rclcpp::FutureReturnCode::SUCCESS){

          //RCLCPP_INFO(rclcpp::get_logger("LcMtcRequest"), "Transition: %i", future_result_change.get()->success);
          RCLCPP_INFO(rclcpp::get_logger("LcMtcRequest"), "Success");
          pcl_service = true;
          return;
        } 
        else {
          RCLCPP_ERROR(rclcpp::get_logger("LcMtcRequest"), "Failed to call service");
          fail_count++;
          pcl_service = false;
        }
    }
    if(fail_count == 3){std::cout << "State Change wasnt possible after 3 attempts"<< std::endl; return;}

  return;
}

void MasterNode::LcOpRequest(int op_state){
  

    //LifecycelMsg Aufbau:
    // uint8 TRANSITION_CREATE = 0
    // uint8 TRANSITION_CONFIGURE = 1
    // uint8 TRANSITION_CLEANUP = 2
    // uint8 TRANSITION_ACTIVATE = 3
    // uint8 TRANSITION_DEACTIVATE = 4

    op_service = false;

    client_lc_state_op = service_node->create_client<lifecycle_msgs::srv::GetState>("/obstacle_planner/get_state");
    client_lc_state_op_change = service_node->create_client<lifecycle_msgs::srv::ChangeState>("/obstacle_planner/change_state");

    auto request = std::make_shared<lifecycle_msgs::srv::GetState::Request>();
    auto request_change = std::make_shared<lifecycle_msgs::srv::ChangeState::Request>();

    //request->structure_needs_at_least_one_member = 0;

    while(!client_lc_state_op->wait_for_service(std::chrono::milliseconds(500))){
 
        if (!rclcpp::ok()) {
            RCLCPP_ERROR(rclcpp::get_logger("LcMtcRequest"), "Interrupted while waiting for the service. Exiting.");
            return;
        }
        RCLCPP_INFO(rclcpp::get_logger("LcMtcRequest"), "service not available, waiting again...");
    }

    auto future_result = client_lc_state_op->async_send_request(request);

    std::cout << "Waiting for OP response"<< std::endl;

    if (rclcpp::spin_until_future_complete(service_node, future_result) == rclcpp::FutureReturnCode::SUCCESS){

        RCLCPP_INFO(rclcpp::get_logger("LcMtcRequest"), "Success, state: %s", future_result.get()->current_state.label.c_str());
        //if(future_result.get()->current_state.id == op_state){return true;}
        op_service = true;
    } 
    else {
        RCLCPP_ERROR(rclcpp::get_logger("LcMtcRequest"), "Failed to call service");
        op_service = false;
    }

    int fail_count = 0;
    while(fail_count < 3){

        request_change->transition.id = op_state;

        while(!client_lc_state_op_change->wait_for_service(std::chrono::milliseconds(500))){

            if (!rclcpp::ok()) {
                RCLCPP_ERROR(rclcpp::get_logger("LcOpRequest"), "Interrupted while waiting for the service. Exiting.");
                return;
            }
            RCLCPP_INFO(rclcpp::get_logger("LcOpRequest"), "service not available, waiting again...");
        }

        auto future_result_change = client_lc_state_op_change->async_send_request(request_change);

        if (rclcpp::spin_until_future_complete(service_node, future_result_change) == rclcpp::FutureReturnCode::SUCCESS){

            //RCLCPP_INFO(rclcpp::get_logger("LcMtcRequest"), "Transition: %i", future_result_change.get()->success);
            RCLCPP_INFO(rclcpp::get_logger("LcOpRequest"), "Success");
            return;
        } 
        else {
            RCLCPP_ERROR(rclcpp::get_logger("LcOpRequest"), "Failed to call service");
            fail_count++;
        }
    }
    if(fail_count == 3){std::cout << "State Change wasnt possible after 3 attempts"<< std::endl; return;}
}

void MasterNode::LcDriverRequest(int driver_state){
  

    //LifecycelMsg Aufbau:
    // uint8 TRANSITION_CREATE = 0
    // uint8 TRANSITION_CONFIGURE = 1
    // uint8 TRANSITION_CLEANUP = 2
    // uint8 TRANSITION_ACTIVATE = 3
    // uint8 TRANSITION_DEACTIVATE = 4

    driver_service = false;

    client_lc_state_driver = service_node->create_client<lifecycle_msgs::srv::GetState>("/estun_driver/get_state");
    client_lc_state_driver_change = service_node->create_client<lifecycle_msgs::srv::ChangeState>("/estun_driver/change_state");

    auto request = std::make_shared<lifecycle_msgs::srv::GetState::Request>();
    auto request_change = std::make_shared<lifecycle_msgs::srv::ChangeState::Request>();

    //request->structure_needs_at_least_one_member = 0;

    while(!client_lc_state_driver->wait_for_service(std::chrono::milliseconds(500))){
 
        if (!rclcpp::ok()) {
            RCLCPP_ERROR(rclcpp::get_logger("LcDriverRequest"), "Interrupted while waiting for the service. Exiting.");
            return;
        }
        RCLCPP_INFO(rclcpp::get_logger("LcDriverRequest"), "service not available, waiting again...");
    }

    auto future_result = client_lc_state_driver->async_send_request(request);

    std::cout << "Waiting for Driver response"<< std::endl;

    if (rclcpp::spin_until_future_complete(service_node, future_result) == rclcpp::FutureReturnCode::SUCCESS){

        RCLCPP_INFO(rclcpp::get_logger("LcDriverRequest"), "Success, state: %s", future_result.get()->current_state.label.c_str());
        //if(future_result.get()->current_state.id == op_state){return true;}
        driver_service = true;
    } 
    else {
        RCLCPP_ERROR(rclcpp::get_logger("LcDriverRequest"), "Failed to call service");
        driver_service = false;
    }

    int fail_count = 0;
    while(fail_count < 3){

        request_change->transition.id = driver_state;

        while(!client_lc_state_driver_change->wait_for_service(std::chrono::milliseconds(500))){

            if (!rclcpp::ok()) {
                RCLCPP_ERROR(rclcpp::get_logger("LcDriverRequest"), "Interrupted while waiting for the service. Exiting.");
                return;
            }
            RCLCPP_INFO(rclcpp::get_logger("LcDriverRequest"), "service not available, waiting again...");
        }

        auto future_result_change = client_lc_state_driver_change->async_send_request(request_change);

        if (rclcpp::spin_until_future_complete(service_node, future_result_change) == rclcpp::FutureReturnCode::SUCCESS){

            //RCLCPP_INFO(rclcpp::get_logger("LcMtcRequest"), "Transition: %i", future_result_change.get()->success);
            RCLCPP_INFO(rclcpp::get_logger("LcDriverRequest"), "Success");
            return;
        } 
        else {
            RCLCPP_ERROR(rclcpp::get_logger("LcDriverRequest"), "Failed to call service");
            fail_count++;
        }
    }
    if(fail_count == 3){std::cout << "State Change wasnt possible after 3 attempts"<< std::endl; return;}
}


void MasterNode::comCli(){

  std::string action = "empty";

  while(action != "stop"){

    //std::system("clear");

    std::cout<<"---------------------------------------------------------" << std::endl;
    std::cout<<"MasterNode kann über folgende Befehle gesteuert werden:"<< std::endl;
    std::cout<<""<< std::endl;
    std::cout<<"       'start' (starte Pick and Place)         'stop' (beendet Programm)       "<< std::endl;
    std::cout<<""<< std::endl;
    std::cout<<"While executing press 'Control + C' for shutdown"<< std::endl;
    std::cout<<"Warte auf Eingabe (Bestätigen mit 'Enter') :"<< std::endl;
    std::cout<<""<< std::endl;
    std::cin>> action;

    if(action == "start"){

      std::cout<<""<< std::endl;
      std::cout<<"!!  Start Programm !!"<< std::endl;

      controlMaster();
    }

  }
  std::system("clear");
  LcPCLRequest(5);
  LcOpRequest(5);
  LcDriverRequest(5);
  sleep(2);
  
  std::cout<<"!!  Programm closed !!"<< std::endl;
  std::cout<<"Press 'Control + C'"<< std::endl;

}

int main(int argc, char * argv[]) {

  rclcpp::init(argc, argv);

  rclcpp::executors::MultiThreadedExecutor executor;

  rclcpp::NodeOptions options;
  options.automatically_declare_parameters_from_overrides(true);

  auto master_node = std::make_shared<MasterNode>(options);


  auto spin_thread = std::make_unique<std::thread>([&executor, &master_node]() {
      executor.add_node(master_node->getNodeBaseInterface());
      executor.spin();
      executor.remove_node(master_node->getNodeBaseInterface());
  });

  master_node->comCli();

  spin_thread->join();

  rclcpp::shutdown();
  return 0;
}