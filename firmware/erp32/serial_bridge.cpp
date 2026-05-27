#include <HardwareSerial.h>

HardwareSerial RobotSerial(2);

void sendServoCommand(String cmd)
{
    RobotSerial.print(cmd);
}