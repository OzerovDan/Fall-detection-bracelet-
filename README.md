# Wearable AI Fall-Detection Bracelet

![Status](https://shields.io)
![Hardware](https://shields.io)
![Focus](https://shields.io)
![License](https://shields.io)

An open-source wearable alert bracelet designed to prevent fatal "long-lie" incidents among elderly people living alone. Currently in active prototyping in support of the **Burning Heart Charity Foundation**.

![Current Circuit Prototype](doc/02-fall-sensor-integration.png)

---

### ⚙️ System Architecture & Workflow
1. **Fall & Immobility Detection:** Monitors sudden posture change/impact followed by **60 seconds of immobility** to eliminate false alarms from routine movements.
2. **Local Escalation:** Triggers an on-device piezo buzzer and status LED, giving the wearer a window to cancel accidental triggers via a push-button.
3. **Volunteer Dispatch *(In Development)*:** Automatically sends an emergency alert with the beneficiary's home address to the nearest volunteer of the **Goryashchee Serdtse Charity Foundation** via a custom **Telegram Bot**.

---

### 🛠️ Hardware & Components (Phase 1 Simulation)

| Component | Role in Prototype |
| :--- | :--- |
| **Arduino Uno R3** | Core microcontroller running C++ timing and state logic |
| **Tilt Sensor** | Simulates sudden fall / posture shift |
| **Push-Button** | Resets the 60-second countdown on false alarm |
| **Piezo Buzzer & LED** | Audio-visual warning during the countdown window |

---

### 💡 Motivation
According to the World Health Organization (WHO), falls are the second leading cause of unintentional injury deaths worldwide, with adults over 60 facing the highest risk. For elderly individuals living alone, falling without being able to reach a phone often leads to a critical "long-lie" scenario—remaining undiscovered for days.

In 2020, my family founded the Charity Foundation to support elderly individuals. Witnessing this vulnerability firsthand among our beneficiaries inspired this affordable, open-source wearable alert bracelet—built initially for our foundation's volunteer network and open to anyone worldwide.

---

### 🗺️ Development Roadmap
- **Phase 1 (Current):** Circuit simulation and 60-second immobility logic in Tinkercad.
- **Phase 2:** Transition to compact hardware (ESP32 + 3-axis accelerometer/gyroscope) and Edge AI fall-detection model.
- **Phase 3:** Telegram bot integration for automated volunteer dispatch.
- **Phase 4:** 3D-printed wearable enclosure, field pilot testing with foundation beneficiaries, and full open-source release.

---

### 📸 Prototyping Evolution

| Iteration | Preview | Engineering Milestone |
| :--- | :---: | :--- |
| **v0.1** *(Nov 2026)* | <img src="doc/01-led-alert.png" width="260"> | Basic LED alert simulation in Tinkercad to test the output signal. |
| **v0.2** *(Dec 2026)* | <img src="doc/02-fall-sensor-integration.png" width="260"> | Integrated fall sensor, 60-second immobility logic, piezo buzzer, and cancel button. |

---

### 📄 License
Distributed under the **MIT License**. See `LICENSE` for more information.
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


