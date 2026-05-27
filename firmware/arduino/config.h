#ifndef CONFIG_H
#define CONFIG_H

#define NUM_SERVOS 5

// PCA9685 Servo Channels
#define BASE_SERVO       0
#define SHOULDER_SERVO   1
#define ELBOW_SERVO      2
#define WRIST_SERVO      3
#define GRIPPER_SERVO    4

// Servo Pulse Limits
#define SERVOMIN 120
#define SERVOMAX 600

// Servo Speed
#define SERVO_DELAY 15

#endif