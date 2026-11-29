
# ESP32 Wi-Fi Connection Using Static IP

## 📌 Project Overview
This project demonstrates how to connect an ESP32 microcontroller to a Wi-Fi network using a manually configured Static IP address instead of obtaining an IP address automatically through DHCP.

The project is developed using VS Code and PlatformIO and can be simulated using Wokwi.

## 🎯 Objectives
- Understand the difference between DHCP and Static IP addressing.
- Configure the ESP32 with a manually assigned IP address.
- Use `WiFi.config()` to configure network parameters.
- Connect the ESP32 to Wi-Fi in Station (STA) mode.
- Display network configuration through the Serial Monitor.

## 🛠️ Technologies Used
- ESP32 DevKit
- VS Code
- PlatformIO
- Arduino Framework
- Wokwi Simulator (for simulation)

## 📡 Wi-Fi Configuration

| Parameter | Value |
|---|---|
| Wi-Fi SSID | Wokwi-GUEST |
| Password | Empty |
| Static IP | 10.10.0.50 |
| Gateway | 10.10.0.1 |
| Subnet Mask | 255.255.255.0 |
| Primary DNS | 10.10.0.1 |
| Secondary DNS | 8.8.8.8 |

## ⚙️ How It Works
1. The ESP32 is configured in Station (STA) mode.
2. `WiFi.config()` assigns the Static IP, Gateway, Subnet Mask, and DNS addresses.
3. `WiFi.begin()` initiates the Wi-Fi connection.
4. `WiFi.status()` checks whether the ESP32 is connected.
5. Once connected, the network configuration is displayed through the Serial Monitor.

## 📂 Project Structure

```text
ESP32-Static-IP-Homework/
├── src/
│   └── main.cpp
├── platformio.ini
├── diagram.json
└── README.md
```

## ▶️ How to Run the Project
1. Open the project in VS Code.
2. Make sure PlatformIO is installed.
3. Connect or simulate an ESP32 DevKit.
4. Run the project using Wokwi.
5. Open the Serial Monitor with a baud rate of 115200.
6. Observe the Wi-Fi connection status and network configuration.

## 🖥️ Expected Output

```text
Connecting to WiFi...
WiFi Connected Successfully!

Network Configuration:
IP Address: 10.10.0.50
Gateway: 10.10.0.1
Subnet Mask: 255.255.255.0
Primary DNS: 10.10.0.1
Secondary DNS: 8.8.8.8
```

## 📚 Learning Outcomes
- Learned how Static IP addressing works.
- Learned how to configure network parameters using `WiFi.config()`.
- Learned how to connect an ESP32 to Wi-Fi.
- Learned how to monitor network information through the Serial Monitor.

## 👩‍💻 Author
Noor Fatima

## 📖 Course
Embedded IoT Systems
