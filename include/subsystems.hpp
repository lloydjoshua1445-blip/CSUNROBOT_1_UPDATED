#pragma once

#include "EZ-Template/api.hpp"
#include "api.h"

extern Drive chassis;

// Your motors, sensors, etc. should go here.  Below are examples

inline pros::MotorGroup lift({-15,16,-12,13});

inline void set_lift(int input) {
  lift.move(input);
}

inline ez::PID liftPID({0.45, 0, 0, 0, "lift"});
inline pros::adi::DigitalIn liftTop('A');

//inline pros::MotorGroup intake({-7,8});
// inline pros::adi::DigitalIn limit_switch('A');