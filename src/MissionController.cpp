#include "../include/MissionController.h"

// Adds a new waypoint to the vehicle's planned trajectory
void MissionController::addWaypoint(float x, float y, std::string action)
{
    // Dynamically allocate memory for the new waypoint on the heap.
    // We use pointers here so we only pass around a lightweight memory address, 
    // avoiding the CPU overhead of copying heavy objects (crucial for real-time AV systems).
    Waypoint* nayaStoppage = new Waypoint(x, y, action);
    
    // Add the pointer (the address card) to the end of our mission path vector
    this->missionPath.push_back(nayaStoppage);
}

// Safely removes the most recently added waypoint (like an 'Undo' command)
void MissionController::removeLastWaypoint()
{
    // Safety check: Ensure the mission list isn't already empty to prevent a segmentation fault
    if(this->missionPath.size() > 0)
    {
        // CRITICAL: First, delete the actual object from the heap memory.
        // If we skip this, we create a memory leak where the ghost data stays in RAM forever!
        delete this->missionPath.back();

        // Now that the heap memory is freed, safely remove the dangling pointer from our vector
        this->missionPath.pop_back();
    }
    else
    {
        // Gracefully handle the error without crashing the system
        std::cout << "Error : GPS is already empty!" << std::endl;
    }
}

// Iterates through the entire trajectory and prints each step for debugging
void MissionController::showFullMission()
{
    // Loop through each Waypoint pointer in our vector
    for(Waypoint* local_point : this->missionPath)
    {
        // Since local_point is a pointer (a memory address), we must use the 
        // arrow operator (->) instead of a dot (.) to trigger the object's methods
        local_point->printDetails();
    }
}

// The actual body (implementation) of the Destructor
MissionController::~MissionController()
{
    std::cout << "\n[SHUTDOWN] Cleaning up Heap Memory..." << std::endl;
    
    // 1. Iterate through all remaining pointers in the vector and delete 
    // their associated heap objects to prevent memory leaks.
    for(Waypoint* ptr : this->missionPath)
    {
        delete ptr; 
    }

    // 2. Finally, clear the vector to remove all the now-invalid memory addresses (dangling pointers).
    this->missionPath.clear();

    std::cout << "[SHUTDOWN] Memory cleared. Goodbye!" << std::endl;
}
