# IoT-Based Fertilizer Monitoring Using KiwisIoT

## About the Project

The IoT-Based Fertilizer Monitoring System is an agriculture monitoring project developed using ESP8266 NodeMCU, a soil moisture sensor, and the KiwisIoT platform.

The system measures soil moisture conditions and sends the collected data to the KiwisIoT dashboard through Wi-Fi. It calculates an approximate soil moisture percentage and identifies the soil condition as Dry, Moderate, or Moist.

This project helps users remotely observe soil moisture conditions and use that information to support irrigation and fertilizer management decisions.

**Note:** This project monitors soil moisture only. It does not directly measure fertilizer concentration or nitrogen, phosphorus, and potassium (NPK) levels.

## Features

- Real-time soil moisture monitoring.
- Approximate soil moisture percentage calculation.
- Soil condition identification.
- Wireless data transmission using ESP8266.
- Remote monitoring through the KiwisIoT dashboard.
- Simple and beginner-friendly IoT agriculture implementation.

## Hardware Components

| Component            | Description                  |
| -------------------- | ---------------------------- |
| ESP8266 NodeMCU      | Main microcontroller         |
| Soil Moisture Sensor | Measures soil moisture       |
| Jumper Wires         | Hardware connections         |
| USB Cable            | Programming and power supply |

## Software and Libraries

- Arduino IDE
- ESP8266 Board Package
- KiwisIoT Arduino Library

## Circuit Connections

### Soil Moisture Sensor to ESP8266 NodeMCU

| Soil Moisture Sensor | ESP8266 NodeMCU         |
| -------------------- | ----------------------- |
| VCC                  | Suitable supply voltage |
| GND                  | GND                     |
| AO                   | A0                      |

Check the sensor's operating voltage and the maximum permitted A0 input voltage of your NodeMCU board before connecting it.

## KiwisIoT Dashboard

The ESP8266 sends the soil moisture information to the KiwisIoT platform using the configured Topic ID.

The dashboard uses the following channel mapping:

| Channel | Data              | Description                     |
| ------- | ----------------- | ------------------------------- |
| 0       | Soil Moisture (%) | Approximate moisture percentage |
| 1       | Soil Condition    | Dry, Moderate, or Moist         |

The dashboard allows users to observe soil moisture conditions remotely.

## How It Works

The soil moisture sensor measures the moisture condition around its sensing area and produces an analog output.

The ESP8266 reads the analog value through its A0 pin and processes the reading to calculate an approximate moisture percentage.

Based on the configured thresholds, the system identifies the soil condition as Dry, Moderate, or Moist.

The processed information is transmitted to KiwisIoT through Wi-Fi, where users can view the latest monitoring values on the dashboard.

## Applications

- Smart agriculture monitoring.
- Garden and plant moisture monitoring.
- Greenhouse monitoring.
- Agricultural IoT learning projects.
- Soil moisture observation for irrigation planning.

## Future Improvements

- Integration of NPK sensors for nutrient monitoring.
- Soil pH measurement.
- Electrical conductivity monitoring.
- Automatic irrigation control.
- Crop-specific soil condition monitoring.
- Advanced agricultural analytics through KiwisIoT.

## Disclaimer

This project is an educational IoT monitoring prototype. Soil moisture readings do not directly indicate fertilizer concentration or nutrient availability. The displayed percentage is an approximate value and depends on sensor calibration, soil type, and installation conditions.

Do not use moisture readings alone to determine fertilizer dosage. Soil nutrient testing is required for fertilizer recommendations.

## Project Tutorial

Read the complete project tutorial on Hackster.io:

[IoT-Based Fertilizer Monitoring Using KiwisIoT](https://www.hackster.io/harispidy07/iot-based-fertilizer-monitoring-using-kiwisiot-4be55d)

## Explore KiwisIoT

- **Website:** [https://kiwisiot.in/](https://kiwisiot.in/)
- **Login:** [https://kiwisiot.in/login](https://kiwisiot.in/login)
- **ESP8266 Code Upload Guide:** [https://kiwisiot.in/blog/how-to-upload-code-in-esp8266-2](https://kiwisiot.in/blog/how-to-upload-code-in-esp8266-2)
- **Example Projects:** [https://github.com/Kiwistron/KiwisIoT-Projects/](https://github.com/Kiwistron/KiwisIoT-Projects/)

---

If you find this project useful, consider giving the repository a ⭐ on GitHub.

Feel free to explore, modify, and improve this project for your own IoT-based agriculture applications!
