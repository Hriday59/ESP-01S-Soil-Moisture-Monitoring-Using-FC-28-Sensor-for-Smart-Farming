// Include the necessary library
#include <ESP8266WiFi.h>

// Define the soil moisture pin
const int soilMoisturePin = A0;

void setup() {
  Serial.begin(115200);
}

void loop() {
  int soilMoistureValue = analogRead(soilMoisturePin);
  Serial.print("Soil Moisture Value: ");
  Serial.println(soilMoistureValue);
  delay(1000);
}
