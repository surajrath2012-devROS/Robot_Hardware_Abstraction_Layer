#include "Actuators.h"
#include "Chassis.h"
#include "Motor.h"
#include <iostream>
#include <thread>
#include <memory>
#include <chrono>


int main()
{
    std::cout << "--- ROBOT BOOT SEQUENCE START ---\n" << std::endl;

    ChassisController rover;

    std::unique_ptr<BaseMotor> camera_servo = std::make_unique<ServoMotor>();
    std::unique_ptr<BaseMotor> left_wheel = std::make_unique<DCMotor>();
    std::unique_ptr<BaseMotor> right_wheel = std::make_unique<DCMotor>();

    std::cout << "\n[SYSTEM] Sending initial commands..." << std::endl;
    camera_servo->set_power(90);
    left_wheel->set_power(75);
    right_wheel->set_power(75);

    rover.addMotor(std::move(camera_servo));
    rover.addMotor(std::move(left_wheel));
    rover.addMotor(std::move(right_wheel));

    std::cout << "\n[SYSTEM] Robot is driving...\n" << std::endl;
    std::this_thread::sleep_for(std::chrono::seconds(2));

    std::cout << "[SYSTEM] OBSTACLE DETECTED! Executing Emergency Stop." << std::endl;
    rover.emergency_stop();

    std::cout << "\n--- ROBOT SHUTTING DOWN ---" << std::endl;

    return 0;
}