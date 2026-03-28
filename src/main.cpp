#include <iostream>
#include "../include/Waypoint.h"
#include "../include/MissionController.h"

int main()
{
    // 1. Initialize the autonomous vehicle's mission controller
    MissionController Ruby;

    std::cout << "Starting Ruby's Mission Engine...\n" << std::endl;

    // 2. Populate the trajectory vector with navigation coordinates and actions
    Ruby.addWaypoint(0.0, 0.0, "START_ENGINE");
    Ruby.addWaypoint(10.5, 5.2, "TURN_RIGHT");
    Ruby.addWaypoint(50.0, 20.0, "ACTIVATE_LIDAR");
    Ruby.addWaypoint(50.0, 25.0, "PARK");

    // 3. Display the fully planned mission sequence
    std::cout << "\n--- CURRENT MISSION PLAN ---" << std::endl;
    Ruby.showFullMission();

    // 4. Simulate a dynamic environment event (e.g., obstacle detected).
    // Safely pop the last command off the stack to recalculate the route.
    std::cout << "\n[ALERT] Obstacle detected! Canceling last command..." << std::endl;
    Ruby.removeLastWaypoint();

    // 5. Verify the updated mission trajectory after the modification
    std::cout << "\n--- UPDATED MISSION PLAN ---" << std::endl;
    Ruby.showFullMission();

    // Returning 0 ends the program, automatically triggering Ruby's Destructor 
    // to clean up all the dynamically allocated memory.
    return 0;
}