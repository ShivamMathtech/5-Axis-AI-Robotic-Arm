#include "config.h"
#include "wifi_manager.h"

HardwareSerial RobotSerial(2);

void setup()
{
    Serial.begin(115200);

    RobotSerial.begin(115200, SERIAL_8N1, RXD2, TXD2);

    connectWiFi();

    Serial.println("ESP32 Connected");
}

void loop()
{
    // Example AI generated command

    String cmd = "90,120,100,90,40\n";

    RobotSerial.print(cmd);

    delay(3000);
}