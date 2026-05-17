# Smart Visitor Counter & Automatic Appliance Control using Arduino

## Overview

This project is an Arduino-based smart automation system that detects visitors using an ultrasonic sensor and automatically controls appliances using a relay module.

The system turns ON a connected appliance when a person is detected within a certain distance and turns it OFF when no person is detected. It also keeps track of visitor count and displays messages on the Serial Monitor.

---

## Features

- Automatic appliance control
- Visitor detection using ultrasonic sensor
- Visitor counting system
- Relay-based appliance switching
- Energy-saving automation
- Serial Monitor output display

---

## Components Used

- Arduino Uno
- Ultrasonic Sensor/ HC-SR04
- Relay Module
- Bulb / DC Motor (Appliance/Load)
- Jumper Wires
- USB Cable
- Breadboard (optional)

---

## Working Principle

1. The ultrasonic sensor continuously measures distance.
2. When a person comes within 15 cm:
   - The relay turns ON.
   - The appliance/bulb turns ON.
   - LED indicator turns ON.
   - Visitor count increases.
3. When no person is detected:
   - The relay turns OFF.
   - The appliance turns OFF.
   - LED indicator turns OFF.

The visitor information is displayed on the Arduino Serial Monitor.

---

## Circuit Diagram

![Circuit Diagram](circuit-diagram.png)

---

## Arduino Code

The Arduino source code is available in:

```text
smart_counter.ino
```

---

## Applications

- Smart homes
- Smart shops
- Automatic room lighting
- Energy-saving systems
- Office automation
- Basic IoT and embedded systems projects

---

## Limitations

This project uses a single ultrasonic sensor, so it detects presence only.

It is not a full bidirectional visitor counter because it cannot determine:
- Entry direction
- Exit direction

A dual-sensor setup can be used for accurate in/out counting.

---

## Future Improvements

- LCD display for live visitor count
- Mobile app integration
- IoT monitoring using WiFi
- Buzzer notification system
- Dual-sensor accurate visitor counting
- PIR sensor integration

---

## Simulation

This project was designed and tested using Tinkercad.

---

## Connect with Me
Feel free to reach out for collaborations, projects, or just a chat!

Email: rprasoon11@gmail.com
LinkedIn: https://linkedin.com/in/prasoon-ranjan-2049572b0

##Show Your Support
If you like this project, give it a ⭐ on GitHub!