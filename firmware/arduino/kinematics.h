#ifndef KINEMATICS_H
#define KINEMATICS_H

struct Position
{
    float x;
    float y;
    float z;
};

void inverseKinematics(Position pos, int outputAngles[]);

#endif