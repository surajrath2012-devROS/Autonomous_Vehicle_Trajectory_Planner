#pragma once
#include <vector>
#include <iostream>
#include "Waypoint.h"

/**
 * @class MissionController
 * @brief Manages the autonomous vehicle's trajectory by storing a sequence of waypoints.
 */
class MissionController
{
private:
    // A dynamic array storing pointers to Waypoint objects. 
    // Using pointers prevents heavy memory copying of objects during vector resizing.
    std::vector<Waypoint*> missionPath;

public:
    // Adds a new destination and action to the vehicle's mission plan
    void addWaypoint(float x, float y, std::string action);
    
    // Safely removes the most recently added waypoint (Undo functionality)
    void removeLastWaypoint();
    
    // Iterates through the stored trajectory and displays the sequence of actions
    void showFullMission();
    
    // Destructor: Automatically cleans up dynamically allocated Heap memory upon shutdown
    ~MissionController();
};