#include "Actuators.h"
#include <iostream>
#include <string>


ServoMotor::ServoMotor() 
{
    std::cout << "[SYSTEM] --> Initializing Protocols and Making Servo Motor Ready" << std::endl;

};

ServoMotor::~ServoMotor() {
    std::cout << "[Servo] All memory resolved" << std::endl;
};

DCMotor::DCMotor() 
{
    std::cout << "[SYSTEM] --> Initializing Protocols and Making DC Motor Ready" << std::endl;

};

DCMotor::~DCMotor() {

    std::cout << "[DC] All memory resolved" << std::endl;
};

void ServoMotor::set_power(int percentage) {

    std::cout << "[Servo] Rotating to " << percentage << " degrees\n";

};

void DCMotor::set_power(int percentage) {

    std::cout << "[DC] Rotating to " << percentage << " degrees\n";

};