#include <Arduino.h>

int potValue, potPin = A0, buzzPin = 8;

void setup() {
  // put your setup code here, to run once:
  pinMode(potPin, INPUT);
  pinMode(buzzPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  potValue = analogRead(potPin);
  digitalWrite(buzzPin, (potValue > 1000));
}