#include "DHTesp.h"

#define DHT_PIN 15
#define LED_PIN 2

#define TEMP_THRESHOLD 30.0

DHTesp dhtSensor;

void setup() {
  Serial.begin(115200);

  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW);

  dhtSensor.setup(DHT_PIN, DHTesp::DHT22);

  Serial.println("Temperature Monitoring System Started");
}

void loop() {

  // Read temperature and humidity
  TempAndHumidity data = dhtSensor.getTempAndHumidity();

  float temperature = data.temperature;

  // Check sensor reading
  if (isnan(temperature)) {
    Serial.println("Sensor reading failed!");
    digitalWrite(LED_PIN, LOW);
    delay(2000);
    return;
  }

  // Print temperature
  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" C");

  // Control LED
  if (temperature > TEMP_THRESHOLD) {
    digitalWrite(LED_PIN, HIGH);
    Serial.println("HIGH TEMPERATURE - LED ON");
  }
  else {
    digitalWrite(LED_PIN, LOW);
    Serial.println("NORMAL TEMPERATURE - LED OFF");
  }

  // Read sensor every 2 seconds
  delay(2000);
}
