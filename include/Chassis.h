#pragma once
#include "Motor.h"
#include <memory>
#include <vector>


class ChassisController {
public:
    ChassisController();
    ~ChassisController();

    void addMotor(std::unique_ptr<BaseMotor> motor);
    void emergency_stop();

private:
    std::vector<std::unique_ptr<BaseMotor>> motors;

};