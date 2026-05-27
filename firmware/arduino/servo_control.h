#ifndef SERVO_CONTROL_H
#define SERVO_CONTROL_H

#include <Arduino.h>

void initServos();
void setServoAngle(int channel, int angle);
void moveSmooth(int targetAngles[]);
void moveHome();

extern int currentAngles[5];

#endif