cmake_minimum_required(VERSION 3.10)

project(Autonomous_Vehicle_Trajectory_Planner)

include_directories(include)

add_executable(mission_node src/main.cpp src/MissionController.cpp src/Waypoint.cpp)