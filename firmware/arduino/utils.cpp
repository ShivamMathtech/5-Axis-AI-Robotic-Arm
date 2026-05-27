#include "utils.h"

String readSerialCommand()
{
    String command = "";

    while(Serial.available())
    {
        char c = Serial.read();

        if(c == '\n')
        {
            break;
        }

        command += c;
    }

    return command;
}