#pragma once

#include "EZ-Template/api.hpp"
#include "api.h"

extern Drive chassis;

// Your motors, sensors, etc. should go here.  Below are examples

// PT&&: revisit these, make one side negative
// left side lifts positive, right side lifts negative
// inline pros::MotorGroup lift({-2,3,4,5});
// 12 is top spin normal, 13 is bottom spin counter -> left side
// 15 is forward top, 16 reverse
inline pros::MotorGroup lift({12, -13, 15, -16});


// PT&: claw gets its electrical signal from port 'A'
// it uses ez template constructors, not ones provided by pros
// it uses the Piston, so it calls the Piston class
inline ez::Piston claw('A'); // controls both 

// the wrist of the claw
inline ez::Piston wrist('B'); // controls both 


// PT&: Robot 1 has a toggle that is handled by a motor
// pt&&: assign a proper port
inline pros::MotorGroup toggle({19});

//inline pros::MotorGroup intake({-7,8});
// inline pros::adi::DigitalIn limit_switch('A');
