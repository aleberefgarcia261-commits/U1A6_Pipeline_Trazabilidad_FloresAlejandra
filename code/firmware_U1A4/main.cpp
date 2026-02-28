#include <Arduino.h>

#define SENSOR_PIN 34
#define FS 20
#define TS_MS (1000 / FS)

unsigned long lastSample = 0;

void setup() {
  Serial.begin(115200);
  analogReadResolution(12);
  delay(500);
  Serial.println("t_ms,s");
}

void loop() {
  unsigned long now = millis();
  if (now - lastSample >= TS_MS) {
    lastSample += TS_MS;
    int s = analogRead(SENSOR_PIN);
    Serial.print(now);
    Serial.print(",");
    Serial.println(s);
  }
}