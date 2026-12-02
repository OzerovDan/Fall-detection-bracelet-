# Wearable AI Fall-Detection Bracelet

![Status](https://img.shields.io/badge/Status-Active_Prototyping-blue)
![Hardware](https://img.shields.io/badge/Hardware-Arduino_%7C_ESP32-teal)
![Focus](https://img.shields.io/badge/Focus-Elderly_Care_%26_Edge_AI-orange)
![License](https://img.shields.io/badge/License-MIT-green)

An open-source wearable alert bracelet designed to prevent fatal outcomes when elderly people living alone fall and remain lying helplessly without aid. Currently in active prototyping in support of the **Burning Heart Charity Foundation**.

![Current Circuit Prototype](doc/02-fall-sensor-integration.png)

---

### ⚙️ System Architecture & Workflow
1. **Stage 1 — Impact Confirmation (3s Window):** Detects a sudden tilt/drop and waits **3 seconds** to filter out brief movements, then triggers a local buzzer and LED alert on the bracelet.
2. **Stage 2 — Immobility Escalation (60s Window):** If the wearer remains immobile and does not press the cancel button for **60 seconds** after the local alert, the system confirms an emergency.
3. **Stage 3 — Volunteer Dispatch *(Planned)*:** Automatically notifies the nearest volunteer of the Charity Foundation via a **Telegram Bot** with the person's home address.

---

### 🛠️ Hardware & Components (Phase 1 Simulation)

| Component | Role in Prototype |
| :--- | :--- |
| **Arduino Uno R3** | Core microcontroller running C++ timing and state logic |
| **Tilt Sensor** | Simulates sudden fall / posture shift |
| **Push-Button** | Cancel false alarms and resets the alert state |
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
| **v0.2** *(Dec 2026)* | <img src="doc/02-fall-sensor-integration.png" width="260"> | Implemented Stage 1: tilt detection, 3-second confirmation window, local piezo alarm, and cancel button. |
| **v0.3** *(Planned)* | *In progress* | Adding Stage 2: 60-second immobility escalation timer after the initial local alert. |

---

### 📄 License
Distributed under the **MIT License**. See [LICENSE](LICENSE) for more information.

