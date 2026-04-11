# ⚡ Intelligent Energy Theft Detection using AIoT

## 📌 Overview

This project is an AIoT-based system designed to monitor electricity usage and detect abnormal consumption (energy theft) in real time. It uses an ESP32 microcontroller, ACS712 current sensor, and cloud integration with ThingSpeak, along with a machine learning model for anomaly detection.

---

## 🚀 Features

* 📡 Real-time current monitoring
* 🌐 Cloud data storage using ThingSpeak
* 📊 Live dashboard visualization
* 🤖 Machine Learning-based anomaly detection
* ⚡ Automatic power cutoff using relay
* 🔄 Continuous data updates

---

## 🛠️ Technologies Used

* **Hardware:** ESP32, ACS712 Current Sensor, Relay Module
* **Software:** Arduino IDE, Python
* **Cloud:** ThingSpeak
* **ML Model:** Isolation Forest
* **Frontend:** HTML, CSS, JavaScript

---

## 🔌 Hardware Components

* ESP32 Development Board
* ACS712 Current Sensor
* Relay Module
* Jumper Wires
* Mobile Charger Cable (for safe testing)

---

## 🔗 Circuit Connections

### Sensor to ESP32

* ACS712 VCC → 5V (VIN)
* ACS712 GND → GND
* ACS712 OUT → GPIO 34

### Relay to ESP32

* Relay VCC → 5V
* Relay GND → GND
* Relay IN → GPIO 26

---

## 🌐 ThingSpeak Setup

1. Create a channel on ThingSpeak
2. Add Field1 (Current)
3. Copy Channel ID and Write API Key
4. Use them in Arduino code

---

## 💻 Arduino Code

* Reads current using ACS712
* Sends data to ThingSpeak
* Controls relay based on threshold

---

## 🤖 Machine Learning

* Uses Isolation Forest algorithm
* Detects anomalies in current data
* Outputs:

  * **1 → Normal**
  * **-1 → Theft Detected**

---

## 📊 Dashboard

* Displays real-time current value
* Shows status (Normal / Theft)
* Embedded ThingSpeak graph

---

## ▶️ How to Run

### Arduino

1. Open code in Arduino IDE
2. Select ESP32 Dev Module
3. Enter WiFi and API Key
4. Upload code

### Python (ML)

```bash
pip install pandas scikit-learn requests
python ml_live.py
```

### Dashboard

* Open `index.html` in browser

---

## ⚠️ Notes

* Use low-voltage setup (charger cable) for safety
* Ensure ThingSpeak channel is public or API key is used
* Adjust threshold based on readings

---

## 🎯 Future Improvements

* Mobile notifications
* Advanced ML model
* Mobile app integration
* Real-time alerts

---

## 👨‍💻 Author

Nitin Barna 2401201106
Shreya Kapoor 2401201142
Aditya Mandal 2401201093
Akshit 2401201048

---

## 📌 Conclusion

This project demonstrates the integration of IoT, cloud computing, and machine learning to detect and prevent electricity theft efficiently.
