#include "Chassis.h"
#include <iostream>

ChassisController::ChassisController()
{
    std::cout << "[CONTROL - HUB] Memory initialized for the Bot!" << std::endl;

}

ChassisController::~ChassisController()
{
    std::cout << "[CONTROL - HUB] All processes complete! De-Allocating Memory from the Bot!" << std::endl;

}

void ChassisController::addMotor(std::unique_ptr<BaseMotor> motor) 
{

    // Pass ownership from the 'motor' argument into our class vector
    motors.push_back(std::move (motor));

}

void ChassisController::emergency_stop() {
    
    for(const auto& x : motors)
    {
        x->set_power(0);
    }

}


