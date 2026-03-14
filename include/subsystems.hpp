#pragma once

#include "EZ-Template/api.hpp"
#include "api.h"

extern Drive chassis;

// Your motors, sensors, etc. should go here.  Below are examples
inline pros::Motor intake(8);
inline pros::Motor outtake(7);
inline pros::Motor matchmotor(10);
// inline pros::Optical eye(4);
inline ez::Piston trapdoor('A');
inline ez::Piston matchload('B');
// inline pros::Motor sw(6);
// inline ez::Piston doink('B');
// inline pros::Motor dimmhocky(10);


// inline pros::Motor intake(1);
// inline pros::adi::DigitalIn limit_switch('A');