#include "../include/Waypoint.h"

// Constructor implementation using a Member Initializer List for optimized performance
Waypoint::Waypoint(float coord_x, float coord_y, std::string nav_action) 
    : x(coord_x), y(coord_y), action(nav_action)
{
    // The initializer list assigns values directly to memory before the object is fully created.
    // No additional code is needed inside the constructor body.
}

// Prints the formatted properties of this specific waypoint object
void Waypoint::printDetails()
{
    std::cout << "[Waypoint] X: " << x << " | Y: " << y << " | Action: " << action << std::endl;
}