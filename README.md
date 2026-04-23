# 🌡️ ESP32 IoT Smart Monitoring System

An IoT-based environmental monitoring system using ESP32 that collects real-time data from sensors and uploads it to the cloud using ThingSpeak.

---

## 🚀 Features

* 🌡️ Temperature Monitoring (DHT22)
* 💧 Humidity Detection
* 🌞 Light Detection (LDR)
* ⚙️ Automatic Servo Control (Temperature-based)
* ☁️ Cloud Data Logging using ThingSpeak
* 📡 WiFi-enabled ESP32 system

---

## 🧠 Project Logic

* If temperature > **35°C** → Servo rotates (Cooling/Alert system ON)
* If temperature ≤ **35°C** → Servo returns to normal position

---

## 🛠️ Components Used

* ESP32 Dev Board
* DHT22 Sensor
* LDR Sensor
* Servo Motor
* Jumper Wires
* Breadboard

---

## 🔌 Circuit Design

Designed and simulated using **Wokwi**

📌 Connections:

* DHT22 → GPIO 4
* LDR → GPIO 16
* Servo → GPIO 18
* Power → 3.3V / 5V

---

## 🌐 Live IoT Dashboard

📊 **ThingSpeak Channel (Private View):**
👉 https://thingspeak.mathworks.com/channels/3355574/private_show

> Note: This is a private channel. Access requires permission or API key.

ThingSpeak channels store and visualize IoT data with up to 8 fields per channel. ([About Things | A Hans Scharler Blog][1])

---

## 📡 Data Fields

| Field   | Description      |
| ------- | ---------------- |
| Field 1 | Temperature (°C) |
| Field 2 | Humidity (%)     |
| Field 3 | Light (LDR)      |

---

## ⚙️ How It Works

1. ESP32 reads sensor data (Temperature, Humidity, Light)
2. Data is processed locally
3. Servo responds based on temperature condition
4. Data is sent to ThingSpeak via HTTP API
5. ThingSpeak stores and visualizes the data in graphs

---

## 💻 Code

Built using:

* Arduino Framework (PlatformIO)
* WiFi + HTTPClient libraries
* DHT Sensor Library
* ESP32Servo Library

---

## 🔐 Security Note

⚠️ API keys are hidden for security purposes.
Replace with your own key before running:

```cpp
String apiKey = "YOUR_API_KEY";
```

---

## 📷 Output (Add Screenshot Here)

> Add your ThingSpeak graph screenshot here for better presentation

---

## 📈 Future Improvements

* 📲 Mobile App Integration (Blynk)
* 🔔 Alerts (Telegram / Email)
* 🌍 Public Dashboard Access
* 🤖 AI-based prediction system

---

## 👨‍💻 Author

**Sharan K U**
ECE Student | IoT & Embedded Systems Enthusiast

---

## ⭐ If you like this project

Give it a ⭐ on GitHub and share it!

---

[1]: https://nothans.com/thingspeak-tutorials/thingspeak-channels?utm_source=chatgpt.com "ThingSpeak Channels – About Things | A Hans Scharler Blog"
