ESP32 Temperature-Based LED Control

Project Overview

This project uses an ESP32 microcontroller and a DHT22 temperature and humidity sensor to monitor the surrounding temperature and automatically control an LED.

When the temperature exceeds 30°C, the LED turns ON. When the temperature is 30°C or below, the LED turns OFF.

Objectives

- Monitor temperature using a DHT22 sensor.
- Interface the sensor with an ESP32.
- Automatically control an LED based on temperature.
- Display temperature readings through the Serial Monitor.

Components Used

- ESP32 Development Board
- DHT22 Temperature and Humidity Sensor
- LED
- Jumper Wires (for hardware implementation)

Pin Connections

Component   |   ESP32 Pin
DHT22 Data  |   GPIO 15
LED         |   GPIO 2

Working Principle

1. The DHT22 sensor measures the surrounding temperature.
2. ESP32 reads the temperature data.
3. The measured temperature is compared with the threshold of 30°C.
4. If temperature is above 30°C, the LED turns ON.
5. If temperature is 30°C or below, the LED turns OFF.
6. Temperature readings are displayed every 2 seconds.

Software and Tools

- Arduino IDE
- Wokwi Simulator
- Embedded C++
- DHTesp Library

Output

- Temperature above 30°C: LED ON.
- Temperature at or below 30°C: LED OFF.

Source Code

The complete ESP32 source code is available in "ESP32_Temperature_LED.ino".

Project Status

Successfully tested using the Wokwi ESP32 simulator.

Author

Bavirti Ghana Sri Manasa

Wokwi Simulation

The project was simulated and tested using Wokwi.

Simulation Link: https://wokwi.com/projects/482817380821708801

Project Output

## Project Output

### LED OFF (Temperature below 30°C)
![LED OFF](LED_OFF.png)

### LED ON (Temperature above 30°C)
![LED ON](LED_ON.png)

How to Run

1. Open the Wokwi simulation link provided above.
2. Start the ESP32 simulation.
3. Open the Serial Monitor to view temperature readings.
4. Change the DHT22 sensor temperature.
5. Observe the LED response:
   - Above 30°C: LED ON.
   - At or below 30°C: LED OFF.

Required Library

- DHTesp
