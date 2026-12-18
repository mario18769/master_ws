#include <moveit/move_group_interface/move_group_interface.h>
#include <moveit/planning_scene_interface/planning_scene_interface.h>

#include "geometry_msgs/msg/transform_stamped.hpp"
#include "tf2/exceptions.h"
#include "tf2_ros/transform_listener.h"
#include "tf2_ros/buffer.h"
#include "boost/thread.hpp"
#include <iostream>

#include <moveit_msgs/msg/attached_collision_object.hpp>
#include <moveit_msgs/msg/collision_object.hpp>
#include <moveit_msgs/msg/display_robot_state.hpp>
#include <moveit_msgs/msg/display_trajectory.hpp>

#include "geometric_shapes/shapes.h"
#include "geometric_shapes/mesh_operations.h"
#include "geometric_shapes/shape_operations.h"

#include <iostream>
#include <sdf/sdf.hh>
#include <gz/math/Pose3.hh>
#include <string>
#include <tf2/LinearMath/Quaternion.h>
#include <tf2_geometry_msgs/tf2_geometry_msgs.hpp>
#include <string_view>
#include <string.h>
#include <rclcpp/rclcpp.hpp>
#include <cmath>
#include "rclcpp_lifecycle/lifecycle_node.hpp"

#include <tf2_geometry_msgs/tf2_geometry_msgs.hpp>

#include "rclcpp_action/rclcpp_action.hpp"

//Custom Interfaces
#include "../robot_interfaces/robot_interfaces/msg/object_pose.hpp"
#include "../robot_interfaces/robot_interfaces/action/mtc_action.hpp"
#include "../robot_interfaces/robot_interfaces/msg/object_msg.hpp"


class ObstaclePlanner : public rclcpp_lifecycle::LifecycleNode {
//class ObstaclePlanner : public rclcpp::Node{

    public:

        using MtcAction = robot_interfaces::action::MtcAction;
        using GoalHandle = rclcpp_action::ServerGoalHandle<MtcAction>;

        ObstaclePlanner() : LifecycleNode("obstacle_planner"){

            auto handle_goal = [this](const rclcpp_action::GoalUUID & uuid, std::shared_ptr<const MtcAction::Goal> goal){

                (void)uuid;
                return rclcpp_action::GoalResponse::ACCEPT_AND_EXECUTE;
            };

            auto handle_cancel = [this](const std::shared_ptr<GoalHandle> goal_handle){

                (void)goal_handle;
                return rclcpp_action::CancelResponse::ACCEPT;
            };

            auto handle_accepted = [this](const std::shared_ptr<GoalHandle> goal_handle){
                // this needs to return quickly to avoid blocking the executor,
                // so we declare a lambda function to be called inside a new thread
                auto execute_in_thread = [this, goal_handle](){return this->addProbekoerper(goal_handle);};
                std::thread{execute_in_thread}.detach();
            };

            server_op = rclcpp_action::create_server<MtcAction>(this,"OpAction",handle_goal,handle_cancel,handle_accepted);

        }

        rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn on_configure(const rclcpp_lifecycle::State & previous_state){

            run(); //Setup World
            return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
        }

        rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn on_activate(const rclcpp_lifecycle::State & previous_state){

            
            object_pose_sub_ = this->create_subscription<robot_interfaces::msg::ObjectMsg>("/ObjectMsg", rclcpp::QoS(1).durability_volatile().best_effort(), std::bind(&ObstaclePlanner::runAddProbekoerper, this, std::placeholders::_1));

            return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
        }

        rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn on_deactivate(const rclcpp_lifecycle::State & previous_state){

            object_pose_sub_.reset();
            bool stop = true;
            return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
        }

        rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn on_cleanup(const rclcpp_lifecycle::State & previous_state){

            object_pose_sub_.reset();

            return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
        }

         rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn on_shutdown(const rclcpp_lifecycle::State & previous_state){

            
            
            return rclcpp_lifecycle::node_interfaces::LifecycleNodeInterface::CallbackReturn::SUCCESS;
        }
        
        void run();
        void plan();
        void setup_world();
        void obstacle_parser();
        void runAddProbekoerper(robot_interfaces::msg::ObjectMsg);
        void addProbekoerper(std::shared_ptr<GoalHandle>);

    private:
        rclcpp_action::Server<robot_interfaces::action::MtcAction>::SharedPtr server_op;
        rclcpp::Subscription<robot_interfaces::msg::ObjectMsg>::SharedPtr object_pose_sub_;
        rclcpp::Node::SharedPtr _node;
        std::vector<std::string> model;
        std::vector<std::string> mesh;
        std::vector<std::vector<double>> pos;
        tf2::Quaternion quaternion;
        robot_interfaces::msg::ObjectMsg msg;

        const std::string sdfPath = "/home/mario/master_ws/src/estun_moveit/urdf/custom_world.sdf";
        int count_objects = 0;
        int run_count = 0;
        bool nomessage = true;
        bool stop = false;
};
/*
void ObstaclePlanner::plan(){


    bool tf_found = false;
    geometry_msgs::msg::TransformStamped t;

    auto tf_buffer {std::make_unique<tf2_ros::Buffer>(this->get_clock())}; //geschweifte Klammer als moderne Variablendeklaration statt =
    auto tf_listener {std::make_shared<tf2_ros::TransformListener>(*tf_buffer)}; //this->get_clock und *tf_buffer sind jeweils Argumente für das Initialisieren des Objekts

    moveit::planning_interface::MoveGroupInterface move_group(_node, "arm"); //arm ist ein name einer group aus der SRDF 
    
    _move_group = new moveit::planning_interface::MoveGroupInterface(_node, "arm");
    
    std::string fromFrameRel = move_group.getPlanningFrame().c_str();
    std::string toFrameRel = move_group.getEndEffectorLink().c_str();

    obstacle_parser();
    setup_world();
    

    //RCLCPP_INFO(this->get_logger(),"Setup-World is done");

    sleep(3);
    //Transformation 
    while ( !tf_found ) {    
        try {
            t = tf_buffer->lookupTransform(fromFrameRel, toFrameRel, tf2::TimePointZero); //TimePointZero --> aktuellste Transformation zurückgeben
            tf_found = true;
        } catch (const tf2::TransformException & ex) {
            //RCLCPP_INFO(this->get_logger(), "Could not transform %s to %s: %s Try again",toFrameRel.c_str(), fromFrameRel.c_str(), ex.what());
            sleep(1);
        }
    }

    geometry_msgs::msg::Pose target_pose;
    std::vector<geometry_msgs::msg::Pose> waypoints;

    target_pose.orientation.w = t.transform.rotation.w; 
    target_pose.orientation.x = t.transform.rotation.x; 
    target_pose.orientation.y = t.transform.rotation.y;
    target_pose.orientation.z = t.transform.rotation.z; 
    target_pose.position.x = t.transform.translation.x; 
    target_pose.position.y = t.transform.translation.y;
    target_pose.position.z = t.transform.translation.z;
    target_pose.position.x += 0.2;
    _move_group->setPoseTarget(target_pose); 

    moveit::planning_interface::MoveGroupInterface::Plan my_plan;

    bool success_plan = (_move_group->plan(my_plan) == moveit::core::MoveItErrorCode::SUCCESS);

    //RCLCPP_INFO(this->get_logger(),"Plan status: %i", success_plan);

    // bool success_move = ( _move_group->move() == moveit::core::MoveItErrorCode::SUCCESS);
        
    // RCLCPP_INFO(this->get_logger(),"Move status: %i", success_move);

    auto execute_result = _move_group->execute(my_plan);

    //RCLCPP_INFO(this->get_logger(),"Execute result: %d",execute_result.val);
}
*/
void ObstaclePlanner::run() {

    auto node = rclcpp::Node::make_shared("obstacle_parser");
     _node = node;

    obstacle_parser();
    setup_world();
    //RCLCPP_INFO(this->get_logger(),"Node Run completed");
}

void ObstaclePlanner::runAddProbekoerper(robot_interfaces::msg::ObjectMsg message){

    msg = message;
    nomessage = false;
}

void ObstaclePlanner::addProbekoerper(std::shared_ptr<GoalHandle> goal_handle){

    while(nomessage == true && rclcpp::ok()){

        //std::cout<<  "Waiting for Message" << std::endl;
        sleep(0.1);
    }
    nomessage = true;

    moveit::planning_interface::MoveGroupInterface *_move_group;
    moveit::planning_interface::PlanningSceneInterface planning_scene_interface;

    _move_group = new moveit::planning_interface::MoveGroupInterface(_node, "arm");

    //RCLCPP_INFO(this->get_logger(),"Probekoerper Message empfangen");
    
    //Feedback für Action Client MasterNode------------------------------------------------------
    //std::cout<< "Sende OP Feedback"<< std::endl;
    auto feedback = std::make_shared<MtcAction::Feedback>();

    feedback->object_count_feedback = msg.array.size();

    goal_handle->publish_feedback(feedback);
    //-------------------------------------------------------------------------------------------

    if(msg.array.size()<=0){

        //Result für Action Client MasterNode
        //std::cout<< "Sende OP Result"<< std::endl;
        auto result = std::make_shared<MtcAction::Result>();

        result->object_count_result = 0;
        result->success = true;

        goal_handle->succeed(result);

        //std::cout<< "Keine Objekte mehr enthalten"<< std::endl;

        return;
    }

    else{
    
        //Refresh der Planungsszene---------------------------------------------------------
        std::vector<std::string> object_names = planning_scene_interface.getKnownObjectNames();
        std::vector<std::string> objects_delete;

        for (auto& iterator : object_names){

            if (iterator.starts_with("Cube") || iterator.starts_with("Cylinder") ){

                objects_delete.push_back(iterator);
            }
        }
        planning_scene_interface.removeCollisionObjects(objects_delete);
        //-----------------------------------------------------------------------------------

        int i = 0;

        std::vector<moveit_msgs::msg::CollisionObject> apply_objects_list;

        for (auto& msg_component : msg.array){

            if (msg_component.object_type == "Cylinder"){

                //RCLCPP_INFO(this->get_logger(),"Cylinder wird verarbeitet");

                moveit_msgs::msg::CollisionObject object;
                object.header.frame_id = _move_group->getPlanningFrame();
                object.id = "Cylinder_" + std::to_string(i);

                shape_msgs::msg::SolidPrimitive primitive;
                primitive.type = primitive.CYLINDER;
                primitive.dimensions.resize(2);
                primitive.dimensions[primitive.CYLINDER_HEIGHT] = msg_component.radius*4;
                primitive.dimensions[primitive.CYLINDER_RADIUS] = msg_component.radius;

                geometry_msgs::msg::Pose cp;


                tf2::Quaternion q;

                float vectorlength_pitch = sqrt(msg_component.axis_x * msg_component.axis_x +
                    msg_component.axis_y * msg_component.axis_y +
                    msg_component.axis_z * msg_component.axis_z);

                float vectorlength_yaw = sqrt(msg_component.axis_x * msg_component.axis_x +
                    msg_component.axis_y * msg_component.axis_y);

                float roll  = 0;
                float pitch = acos(msg_component.axis_z / vectorlength_pitch);
                float yaw   = acos(msg_component.axis_x/ vectorlength_yaw);

                q.setRPY(roll, pitch, yaw);

                cp.orientation.x = q.x();
                cp.orientation.y = q.y();
                cp.orientation.z = q.z();
                cp.orientation.w = q.w();

                cp.position.x = msg_component.mid_x;
                cp.position.y = msg_component.mid_y;
                cp.position.z = msg_component.mid_z;

                // std::cout<< "QX: "<< cp.orientation.x << std::endl;
                // std::cout<< "QY: "<< cp.orientation.y << std::endl;
                // std::cout<< "QZ: "<< cp.orientation.z << std::endl;
                // std::cout<< "QW: "<< cp.orientation.w << std::endl;

                object.primitives.push_back(primitive);
                object.primitive_poses.push_back(cp);
                object.operation = object.ADD;

                moveit_msgs::msg::ObjectColor object_color;
                object_color.id = object.id;
                object_color.color.r = 0.0f; // Red component
                object_color.color.g = 1.0f;
                object_color.color.b = 0.0f;
                object_color.color.a = 1.0f; // Alpha (Opacity)

                apply_objects_list.push_back(object);

            }

            if (msg_component.object_type == "Cube"){

                // RCLCPP_INFO(this->get_logger(),"Cube wird verarbeitet");

                moveit_msgs::msg::CollisionObject object;
                object.header.frame_id = _move_group->getPlanningFrame();
                object.id = "Cube_" + std::to_string(i);

                // std::cout << "Cube:: " << object.id << std::endl;

                // RCLCPP_INFO(this->get_logger(),"TEST1");

                shape_msgs::msg::SolidPrimitive primitive;
                primitive.type = primitive.BOX;
                primitive.dimensions.resize(3);
                primitive.dimensions[primitive.BOX_X] = msg_component.length;
                primitive.dimensions[primitive.BOX_Y] = msg_component.length;
                primitive.dimensions[primitive.BOX_Z] = msg_component.length;

                geometry_msgs::msg::Pose cp;
                
                // RCLCPP_INFO(this->get_logger(),"TEST2");

                cp.position.x = msg_component.mid_x;
                cp.position.y = msg_component.mid_y;
                cp.position.z = msg_component.mid_z;

                cp.orientation.x = msg_component.q_x;
                cp.orientation.y = msg_component.q_y;
                cp.orientation.z = msg_component.q_z;
                cp.orientation.w = msg_component.q_w;

                // std::cout<< "QX: "<< cp.orientation.x << std::endl;
                // std::cout<< "QY: "<< cp.orientation.y << std::endl;
                // std::cout<< "QZ: "<< cp.orientation.z << std::endl;
                // std::cout<< "QW: "<< cp.orientation.w << std::endl;

                // RCLCPP_INFO(this->get_logger(),"TEST3");

                object.primitives.push_back(primitive);
                object.primitive_poses.push_back(cp);
                object.operation = object.ADD;

                moveit_msgs::msg::ObjectColor object_color;
                object_color.id = object.id;
                object_color.color.r = 1.0f; // Red component
                object_color.color.g = 0.0f;
                object_color.color.b = 1.0f;
                object_color.color.a = 1.0f; // Alpha (Opacity)

                apply_objects_list.push_back(object);
            }
            i++;
        } 

        //Apply all Objects from Message above
        planning_scene_interface.applyCollisionObjects(apply_objects_list);
    
        //Result für Action Client MasterNode
        //std::cout<< "Sende OP Result"<< std::endl;
        auto result = std::make_shared<MtcAction::Result>();

        result->object_count_result = apply_objects_list.size();
        result->success = true;

        goal_handle->succeed(result);

        apply_objects_list.clear();
        
        i=0;
    }
}

void ObstaclePlanner::setup_world(){

    moveit::planning_interface::MoveGroupInterface *_move_group;
    moveit::planning_interface::PlanningSceneInterface planning_scene_interface;

    //RCLCPP_INFO(this->get_logger(),"SetupWorld wird gestartet");

    _move_group = new moveit::planning_interface::MoveGroupInterface(_node, "arm");

    for (int i = 0 ; i < count_objects; i++){

        //Objekt aus STL als Collisions-Objekt einlesen----------------------------------------------------------------------------------------------------------------------------------
        //RCLCPP_INFO(this->get_logger(),"For-Schleife angekommen");
        moveit_msgs::msg::CollisionObject test_object; //Collisions Objekt wird angelegt
        test_object.header.frame_id = _move_group->getPlanningFrame();

        test_object.id = model[i];

        //RCLCPP_INFO(this->get_logger(),"TEST-Mesh");

        std::string test = mesh.at(i);
        
        //RCLCPP_INFO(this->get_logger(),"Mesh-String: %s", test.c_str() );
        
        shapes::Mesh* m = shapes::createMeshFromResource(mesh[i]);

        shape_msgs::msg::Mesh test_mesh; //message vom typ mesh wird angelegt
        shapes::ShapeMsg test_mesh_msg; //Hilfs-Variant-Typ, NICHT selbst eine sendbare ROS-Message – dient nur zur generischen Rückgabe von constructMsgFromShape
        
        if(shapes::constructMsgFromShape(m,test_mesh_msg)== false){

           // RCLCPP_INFO(this->get_logger(),"Could not generate Mesh vom STL");

        }
        
        else{
            //RCLCPP_INFO(this->get_logger(),"Mesh gerneration succesful");
        }
        //Mesh wird aus STL erzeugt und in MSG geschrieben
        test_mesh = boost::get<shape_msgs::msg::Mesh>(test_mesh_msg); //zur Laufzeit wird geprüft/extrahiert, dass im variant ein Mesh steckt --> test_mesh bekommt den konkreten Typ
        //statischer Typ von test_mesh_msg bleibt immer ShapeMsg (variant) --> Zugriff auf konkreten Inhalt braucht immer boost::get<Typ>


        geometry_msgs::msg::Pose test_pose;
        quaternion.setRPY(pos[i][3],pos[i][4],pos[i][5]);

        test_pose.position.x = pos[i][0];
        test_pose.position.y = pos[i][1];
        test_pose.position.z = pos[i][2];

        test_pose.orientation.x = quaternion.x();
        test_pose.orientation.y = quaternion.y();
        test_pose.orientation.z = quaternion.z();
        test_pose.orientation.w = quaternion.w();


        test_object.meshes.push_back(test_mesh);
        test_object.mesh_poses.push_back(test_pose);
        

        test_object.operation = test_object.ADD;
        
        moveit_msgs::msg::ObjectColor object_color;
        object_color.id = test_object.id;
        object_color.color.r = 1.0f; // Red component
        object_color.color.g = 0.0f;
        object_color.color.b = 1.0f;
        object_color.color.a = 1.0f; // Alpha (Opacity)

        if(planning_scene_interface.applyCollisionObject(test_object) == false){

            //RCLCPP_INFO(this->get_logger(),"Could not add Mesh to planningscene");

        }
        
        else{
            //RCLCPP_INFO(this->get_logger(),"Mesh succesfully added to planningscene");
        }

        std::vector<moveit_msgs::msg::CollisionObject> collision_objects;  
        std::vector<moveit_msgs::msg::ObjectColor> object_colors = {object_color};
        collision_objects.push_back(test_object);  


        planning_scene_interface.addCollisionObjects(collision_objects, object_colors);
    }

}

void ObstaclePlanner::obstacle_parser(){

    sdf::SDFPtr sdfElement (new sdf::SDF()); //SDF-tree wird in dieses Element geschrieben
    sdf::init(sdfElement);//XML Schema für alle SDF versionen wird geladen

    if(!sdf::readFile(sdfPath, sdfElement)){

        //RCLCPP_INFO(this->get_logger(),"Pfad nicht korrekt oder keine valide SDF-File: %s", sdfPath.c_str());
        return;
    }

    else{
        //RCLCPP_INFO(this->get_logger(),"SUCCESS parsing SDF");
    }

    const sdf::ElementPtr rootElement = sdfElement->Root(); //get one Element above the world element

    if(!rootElement->HasElement("world")){

        //RCLCPP_INFO(this->get_logger(),"Given path is not a model SDF File");

    }

    const sdf::ElementPtr worldElement = rootElement->GetElement("world");
    const std::string worldName = worldElement->Get<std::string>("name");
    //RCLCPP_INFO(this->get_logger(),"Found: %s model", worldName.c_str());

    sdf::ElementPtr modelElement = worldElement->GetElement("model");

    bool loop_model= true;
    
    while(loop_model){

        std::string modelName = modelElement->Get<std::string>("name");
        

        if(modelName.starts_with("Probe") || modelName == "ground_plane"){

            if(modelElement->GetNextElement("model") == nullptr){

                loop_model = false;
            }

            else{

                modelElement = modelElement->GetNextElement("model");
                //RCLCPP_INFO(this->get_logger(),"Model wird übersprungen");
                modelName = modelElement->Get<std::string>("name");
            } 
        }

        else{
            
            //model.push_back(modelName);
            std::cout << "Model-Name: " << modelName << std::endl;

            //Link des Model finden
            sdf::ElementPtr linkElement = modelElement->GetElement("link");
            sdf::ElementPtr poseElement = modelElement->GetElement("pose");
            sdf::ElementPtr collisionElement= linkElement->GetElement("collision");
            sdf::ElementPtr geometryElement= collisionElement->GetElement("geometry");

            sdf::ElementPtr meshElement;

            if(geometryElement->GetElement("mesh") == nullptr){

                //RCLCPP_INFO(this->get_logger(),"Model hat kein Mesh");
                modelElement = modelElement->GetNextElement("model");
                continue;
            }

            else { meshElement= geometryElement->GetElement("mesh");}

            
            sdf::ElementPtr uriElement= meshElement->GetElement("uri");
            
            std::string uriString = uriElement->Get<std::string>();
            std::string search = "share";

            std::size_t found = uriString.find(search);
            uriString = uriString.substr(found + 6);
            uriString = "package://" + uriString;

            //mesh.push_back(uriString);
            //RCLCPP_INFO(this->get_logger(),"String: %s", uriString.c_str());

            gz::math::Pose3d position= poseElement->Get<gz::math::Pose3d>();
            
            std::vector<double> pose_vector = {

                position.Pos().X(),     // x
                position.Pos().Y(),     // y
                position.Pos().Z(),     // z
                position.Rot().Roll(),  // roll
                position.Rot().Pitch(), // pitch
                position.Rot().Yaw()    // yaw
            };

            pos.push_back(pose_vector);
            model.push_back(modelName);
            mesh.push_back(uriString);

            //RCLCPP_INFO(this->get_logger(),"Position: %f , %f , %f , %f , %f , %f", pose_vector[0], pose_vector[1], pose_vector[2] ,pose_vector[3], pose_vector[4], pose_vector[5]);

            if(modelElement->GetNextElement("model") != nullptr){

                modelElement = modelElement->GetNextElement("model");
            
                //RCLCPP_INFO(this->get_logger(),"NextModel");
            }

            else{loop_model = false;}
        }

    }

    count_objects= mesh.size();

    RCLCPP_INFO(this->get_logger(), "RETURN");
    return;

}

int main(int argc, char * argv[]) {

  rclcpp::init(argc, argv);

    auto node_obstacle_planner = std::make_shared<ObstaclePlanner>();

    rclcpp::executors::SingleThreadedExecutor executor;

    auto spin_thread = std::make_unique<std::thread>([&executor, &node_obstacle_planner]() {

        executor.add_node(node_obstacle_planner->get_node_base_interface());
        executor.spin();
        executor.remove_node(node_obstacle_planner->get_node_base_interface());
    });

    spin_thread->join();

  rclcpp::shutdown();
  return 0;

}