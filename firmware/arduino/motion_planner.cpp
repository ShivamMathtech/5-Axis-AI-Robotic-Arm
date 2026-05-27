#include "motion_planner.h"
#include "servo_control.h"

void executeMotion(int angles[])
{
    moveSmooth(angles);
}