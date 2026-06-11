#include <Arduino.h>

const int LED1 = 33, LED2 = 25;
unsigned long t1 = 0, t2 = 0;
bool e1 = false, e2 = false;

void setup() {
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
}

void loop() {
  unsigned long agora = millis();

  if (agora - t1 >= 900) { t1 = agora; e1 = !e1; digitalWrite(LED1, e1); }
  if (agora - t2 >= 1500) { t2 = agora; e2 = !e2; digitalWrite(LED2, e2); }
}
