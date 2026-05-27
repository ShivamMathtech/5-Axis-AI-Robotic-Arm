#include "config.h"
#include "servo_control.h"
#include "motion_planner.h"

String inputString = "";

void setup()
{
    Serial.begin(115200);

    initServos();

    Serial.println("Robotic Arm Ready");
}

void loop()
{
    if(Serial.available())
    {
        inputString = Serial.readStringUntil('\n');

        int target[5];

        parseCommand(inputString, target);

        executeMotion(target);
    }
}

void parseCommand(String cmd, int output[])
{
    int index = 0;

    for(int i=0;i<5;i++)
    {
        int commaIndex = cmd.indexOf(',');

        if(commaIndex != -1)
        {
            output[i] = cmd.substring(0,commaIndex).toInt();

            cmd = cmd.substring(commaIndex + 1);
        }
        else
        {
            output[i] = cmd.toInt();
        }
    }
}