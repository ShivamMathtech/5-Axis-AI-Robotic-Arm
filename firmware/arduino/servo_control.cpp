#include "servo_control.h"
#include "config.h"

#include <Wire.h>
#include <Adafruit_PWMServoDriver.h>

Adafruit_PWMServoDriver pwm = Adafruit_PWMServoDriver();

int currentAngles[5] = {90,90,90,90,30};

void initServos()
{
    pwm.begin();
    pwm.setPWMFreq(50);

    delay(500);

    moveHome();
}

void setServoAngle(int channel, int angle)
{
    angle = constrain(angle,0,180);

    int pulse = map(angle,0,180,SERVOMIN,SERVOMAX);

    pwm.setPWM(channel,0,pulse);
}

void moveHome()
{
    for(int i=0;i<5;i++)
    {
        setServoAngle(i,currentAngles[i]);
    }
}

void moveSmooth(int targetAngles[])
{
    bool moving = true;

    while(moving)
    {
        moving = false;

        for(int i=0;i<5;i++)
        {
            if(currentAngles[i] < targetAngles[i])
            {
                currentAngles[i]++;
                moving = true;
            }

            if(currentAngles[i] > targetAngles[i])
            {
                currentAngles[i]--;
                moving = true;
            }

            setServoAngle(i,currentAngles[i]);
        }

        delay(SERVO_DELAY);
    }
}