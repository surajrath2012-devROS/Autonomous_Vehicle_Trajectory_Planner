#pragma once
#include <iostream>
#include <string>

/**
 * @class Waypoint
 * @brief Represents a single spatial navigation node and its corresponding robot action.
 */
class Waypoint
{
private:
    // Kept empty for now, but future internal states (like sensor flags) can go here.

public:
    // Spatial coordinates for the vehicle's destination
    float x;
    float y;
    
    // The specific command the robot must execute upon reaching this coordinate
    std::string action;

    // Constructor to initialize a new Waypoint object
    Waypoint(float coord_x, float coord_y, std::string nav_action);

    // Utility function to output the waypoint's state to the console
    void printDetails();
};