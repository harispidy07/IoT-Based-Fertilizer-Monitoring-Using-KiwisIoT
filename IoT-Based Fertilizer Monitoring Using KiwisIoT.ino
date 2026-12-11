#include <ESP8266WiFi.h>
#include <KiwisIoT.h>

// Wi-Fi Credentials
const char* ssid = "YOUR_WIFI_NAME";
const char* pass = "YOUR_WIFI_PASSWORD";

// KiwisIoT Topic ID
const char* topic = "YOUR_TOPIC_ID";

// KiwisIoT Object
KiwisIoT kiwisiot(ssid, pass, topic);

// Soil Moisture Sensor
#define SOIL_PIN A0

// Calibration Values
// Replace these with your actual sensor readings
const int dryValue = 800;
const int wetValue = 350;

// Moisture Thresholds
const int dryThreshold = 30;
const int moderateThreshold = 60;

// Timing
unsigned long lastReadTime = 0;
unsigned long lastSendTime = 0;

const unsigned long readInterval = 1000;
const unsigned long sendInterval = 5000;

// Sensor Data
int rawValue = 0;
float moisturePercentage = 0;
int soilStatus = 0;

void setup() {

  Serial.begin(115200);

  pinMode(SOIL_PIN, INPUT);

  // Initialize KiwisIoT
  kiwisiot.begin();

  Serial.println("IoT Fertilizer Monitoring Started");
}

void readSoilMoisture() {

  // Read analog sensor value
  rawValue = analogRead(SOIL_PIN);

  // Convert raw value into moisture percentage
  float moisture =
      ((float)(dryValue - rawValue) /
      (dryValue - wetValue)) * 100.0;

  // Limit percentage between 0 and 100
  moisturePercentage = constrain(moisture, 0.0, 100.0);

  // Determine soil condition
  if (moisturePercentage < dryThreshold) {

    soilStatus = 0;
    Serial.println("Soil Condition: Dry");

  }
  else if (moisturePercentage <= moderateThreshold) {

    soilStatus = 1;
    Serial.println("Soil Condition: Moderate");

  }
  else {

    soilStatus = 2;
    Serial.println("Soil Condition: Moist");

  }

  // Display readings
  Serial.print("Raw Value: ");
  Serial.println(rawValue);

  Serial.print("Soil Moisture: ");
  Serial.print(moisturePercentage);
  Serial.println("%");

  Serial.print("Soil Status: ");
  Serial.println(soilStatus);
}

void sendToKiwisIoT() {

  // Send moisture percentage
  kiwisiot.send("0", moisturePercentage);

  // Send soil condition status
  kiwisiot.send("1", soilStatus);

  Serial.println("Data Sent to KiwisIoT");
}

void loop() {

  // Maintain KiwisIoT communication
  kiwisiot.run();

  unsigned long currentMillis = millis();

  // Read soil moisture sensor
  if (currentMillis - lastReadTime >= readInterval) {

    lastReadTime = currentMillis;

    readSoilMoisture();
  }

  // Send data to KiwisIoT
  if (currentMillis - lastSendTime >= sendInterval) {

    lastSendTime = currentMillis;

    sendToKiwisIoT();
  }
}