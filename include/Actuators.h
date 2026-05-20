#pragma once
#include "Motor.h"

class ServoMotor : public BaseMotor{
public:

    ServoMotor();
    ~ServoMotor() override;
    void set_power(int percentage) override;
};

class DCMotor : public BaseMotor{
public:

    DCMotor();
    ~DCMotor() override;
    void set_power(int percentage) override;
};

