#pragma once
#include <string>


class BaseMotor {
public:

    virtual ~BaseMotor()=default;
    virtual void set_power(int percentage) = 0;
};