# ⌚ Fall-Detection Bracelet

![Status](https://shields.io)
![Platform](https://shields.io)

**An AI-powered wearable fall-detection system designed for an elderly care charity foundation.**

## 🎯 About the Project
* **Goal:** Provide immediate emergency alerts when an elderly person falls.
* **Started:** November 2026
* **Author:** Daniil Ozerov (8th Grade)

---

## 📈 Development Progress

### Stage 1: Basic Alert Circuit (November 2026)
Started with a simple LED alert simulation in Tinkercad to test the output signal.

![Stage 1](doc/01-led-alert.png)
*Figure 1: Initial circuit test — Arduino Uno R3 with basic LED alert indicator.*

---

### Stage 2: Fall Sensor, Buzzer & Cancel Button (December 2026)
Connected a tilt sensor (`TILT_PIN = 2`) to detect sudden posture changes, a piezo buzzer (`BUZZER_PIN = 8`) for sound alerts, and a cancel button (`BUTTON_PIN = 3`) with a 3-second false-alarm window.

![Stage 2](doc/02-fall-sensor-integration.png)
*Figure 2: Tinkercad simulation with tilt sensor, piezo buzzer, and false-alarm cancel button.*


