# 🤖 5-Axis AI Trainable Robotic Arm

### ESP32 + Arduino + Computer Vision + AI Learning

![Robotic Arm Banner](circuit.png)

---

# 🚀 Overview

This project is an advanced **5-axis AI-powered robotic arm system** built using:

- ESP32
- Arduino Mega
- PCA9685 Servo Driver
- Computer Vision
- AI Learning Models
- Real-Time Motion Planning

The robotic arm supports:

✅ Teach-by-demonstration  
✅ AI training workflow  
✅ Computer vision object detection  
✅ Autonomous motion execution  
✅ ESP32 wireless communication  
✅ Real-time servo control  
✅ ROS2 & simulation ready architecture

---

# 🧠 Features

| Feature                  | Status |
| ------------------------ | ------ |
| 5-Axis Motion Control    | ✅     |
| ESP32 Wireless Control   | ✅     |
| Arduino Servo Controller | ✅     |
| AI Learning Pipeline     | ✅     |
| Computer Vision          | ✅     |
| YOLOv8 Object Detection  | ✅     |
| Gesture Control          | ✅     |
| MQTT Communication       | ✅     |
| Web Dashboard            | ✅     |
| ROS2 Ready               | ✅     |

---

# 🏗️ System Architecture

```text
Camera Input
      ↓
Computer Vision (YOLOv8/OpenCV)
      ↓
AI Model Inference
      ↓
ESP32 Communication Layer
      ↓
Arduino Motion Controller
      ↓
PCA9685 Servo Driver
      ↓
5-Axis Robotic Arm
```

---

# ⚙️ Hardware Components

| Component            | Description                   |
| -------------------- | ----------------------------- |
| Arduino Mega         | Motion controller             |
| ESP32 DevKit         | Wi-Fi/Bluetooth communication |
| PCA9685              | Servo driver                  |
| MG996R / DS3218      | Servo motors                  |
| MPU6050              | Motion sensing                |
| ESP32-CAM            | Vision system                 |
| 12V 10A Power Supply | Servo power                   |
| Robotic Arm Chassis  | Mechanical structure          |

---

# 🔌 Circuit Diagram

![Circuit Diagram](hardware/circuit_diagram/robotic_arm_circuit.png)

---

# 🦾 Axis Explanation

| Axis   | Description       |
| ------ | ----------------- |
| Axis 1 | Base Rotation     |
| Axis 2 | Shoulder Movement |
| Axis 3 | Elbow Movement    |
| Axis 4 | Wrist Rotation    |
| Axis 5 | Gripper Control   |

---

# 📂 Project Structure

```text
robotic-arm-ai/
│
├── firmware/
│   ├── arduino/
│   └── esp32/
│
├── ai/
│   ├── dataset/
│   ├── training/
│   └── inference/
│
├── vision/
│   ├── object_detection/
│   ├── hand_tracking/
│   └── segmentation/
│
├── dashboard/
│
├── simulation/
│
├── hardware/
│
└── docs/
```

---

# 🛠️ Firmware Architecture

## Arduino Responsibilities

- Servo motor control
- Motion planning
- Inverse kinematics
- Smooth trajectory execution

## ESP32 Responsibilities

- Wi-Fi communication
- MQTT/WebSocket
- AI command transfer
- Telemetry streaming

---

# 📡 Communication Flow

```text
AI Engine → ESP32 → UART → Arduino → Servo Driver → Robotic Arm
```

---

# 🧠 AI Learning Workflow

## Teach Mode

The robotic arm records:

- Servo angles
- Motion sequences
- Object positions
- Timing data

## Train Mode

AI models learn:

- Motion patterns
- Object manipulation
- Trajectory prediction

## Execute Mode

The robot autonomously performs:

- Pick and place
- Sorting
- Object interaction

---

# 👁️ Computer Vision Pipeline

| Technology | Purpose          |
| ---------- | ---------------- |
| OpenCV     | Image processing |
| YOLOv8     | Object detection |
| MediaPipe  | Hand tracking    |
| PyTorch    | AI training      |

---

# 🧪 AI Dataset Example

```json
{
  "timestamp": 123456,
  "angles": [90, 120, 100, 80, 40],
  "object_position": [0.4, 0.2, 0.1]
}
```

---

# 💻 Installation

## Clone Repository

```bash
git clone https://github.com/ShivamMathtech/5-Axis-AI-Robotic-Arm.git
```

---

# 📦 Install Python Dependencies

```bash
pip install -r requirements.txt
```

---

# 🔧 Arduino Libraries

Install:

- Adafruit PWM Servo Driver
- Wire
- WiFi
- PubSubClient

---

# ▶️ Running the System

## 1. Upload Arduino Firmware

```bash
firmware/arduino/robotic_arm.ino
```

---

## 2. Upload ESP32 Firmware

```bash
firmware/esp32/esp32_controller.ino
```

---

## 3. Start AI Inference

```bash
python ai/inference/realtime_control.py
```

---

## 4. Start Vision Detection

```bash
python vision/object_detection/yolov8_detector.py
```

---

# 📊 Dashboard

The dashboard provides:

✅ Real-time telemetry  
✅ Servo monitoring  
✅ Camera streaming  
✅ Manual control  
✅ AI status monitoring

---

# 🌐 Future Upgrades

- ROS2 Integration
- Reinforcement Learning
- Digital Twin Simulation
- Voice Control
- Multi-Camera Vision
- SLAM Navigation
- Edge AI on ESP32-S3
- Autonomous Task Learning

---

# 🔐 Safety Features

⚠️ Important:

- Use external power for servos
- Common GND is mandatory
- Add emergency stop switch
- Use servo angle limits
- Monitor current & temperature

---

# 📷 Project Images

## Robotic Arm

![Robotic Arm](docs/images/robotic_arm.png)

---

## AI Workflow

![AI Workflow](docs/images/ai_workflow.png)

---

# 🧪 Technologies Used

| Category      | Technology      |
| ------------- | --------------- |
| Embedded      | Arduino + ESP32 |
| AI            | PyTorch         |
| Vision        | OpenCV + YOLOv8 |
| Backend       | FastAPI         |
| Robotics      | ROS2            |
| Simulation    | Gazebo          |
| Communication | MQTT            |

---

# 📈 Applications

✅ Industrial Automation  
✅ Smart Manufacturing  
✅ AI Robotics Research  
✅ Object Sorting  
✅ Warehouse Automation  
✅ Human-Robot Interaction  
✅ Educational Robotics

---

# 🤝 Contributing

Contributions are welcome.

Fork the repository and create a pull request.

---

# 📜 License

This project is licensed under the MIT License.

---

# 👨‍💻 Author

### Shivam Singh

AI Robotics Developer | Embedded Systems | Computer Vision | Edge AI

---

# 🌟 Support

If you like this project:

⭐ Star the repository  
🍴 Fork the project  
📢 Share with the robotics community

---

# 📬 Contact

- GitHub: https://github.com/ShivamMathtech

---

# 🔥 Future Vision

This project aims to evolve into a fully autonomous AI robotic manipulation platform capable of:

- Self-learning tasks
- Human imitation learning
- Industrial-grade automation
- Intelligent decision making
- Real-time adaptive robotics

---

# 🏁 Final Output

```text
EYES SEE  →  AI THINKS  →  ROBOT ACTS
```
