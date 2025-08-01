# Arduino Sensor Live Plotting with MATLAB

This project reads live sensor data from an Arduino UNO and plots it in MATLAB in real-time. It displays **position**, **velocity**, and **acceleration** graphs based on the sensor values streamed through a serial connection.

---

## 📈 Description

- The Arduino continuously sends sensor values (0–255 range).
- MATLAB reads 100 data points through the serial port.
- The script calculates:
  - **Position** (raw sensor value)
  - **Velocity** (change in position over time)
  - **Acceleration** (change in velocity over time)
- All three metrics are plotted live with updated axes.

**Graph Ranges:**

| Graph        | X-Axis (Samples) | Y-Axis Range       |
|--------------|------------------|--------------------|
| Position     | 0–100            | 0–100              |
| Velocity     | 0–100            | -100 to 100        |
| Acceleration | 0–100            | -100 to 50         |

---

## 💡 What This Project Means to Me

This project represents a hands-on step in bridging hardware and software. Being able to see real-time sensor data transformed into meaningful motion characteristics (velocity and acceleration) has deepened my understanding of how data can tell a story — not just numbers, but movement and behavior.

It helped me apply basic physics and calculus concepts using live electronics, and gave me a foundation for future work in embedded systems, robotics, and real-time signal processing.

---

## ⚙️ How to Use

1. **Upload your Arduino sketch** that prints a single numeric sensor reading (e.g., `Serial.println(sensorValue);`) at regular intervals.
2. **Connect your Arduino** to your computer.
3. In MATLAB:
   - Open the script.
   - Update the serial port (`COM3`) if needed.
   - Run the script.

Make sure no other application (like Arduino Serial Monitor) is using the same COM port.

---

## 🛠️ Requirements

- Arduino UNO (or compatible)
- Sensor (analog, e.g. potentiometer, IR, ultrasonic)
- MATLAB (tested on R2023a+)
