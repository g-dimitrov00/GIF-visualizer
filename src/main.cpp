#include <Arduino.h>

void setup() {
  Serial.begin(115200);
  delay(2000);
  Serial.println("Hello from ESP32-S3");
  Serial.println(ESP.getPsramSize());
}

void loop() {
  delay(1000);
  delay(1000);
  Serial.println("Hello from ESP32-S3");
}