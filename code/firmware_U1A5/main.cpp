#include <Arduino.h>

const int S1_PIN = 34;   // ADC1
const int S2_PIN = 35;   // ADC1
const int FS = 20;       // 20 Hz
const int Ts = 1000 / FS;

uint32_t seq = 0;

void setup() {
  Serial.begin(115200);
  delay(1000);
}

void loop() {
  int s1 = analogRead(S1_PIN);
  int s2 = analogRead(S2_PIN);

  Serial.print(seq);
  Serial.print(",");
  Serial.print(s1);
  Serial.print(",");
  Serial.println(s2);

  seq++;
  delay(Ts);
}