import serial
import time

arduino = serial.Serial('COM5',115200)

while True:

    command = "90,120,100,80,30\n"

    arduino.write(command.encode())

    print("Command Sent")

    time.sleep(2)