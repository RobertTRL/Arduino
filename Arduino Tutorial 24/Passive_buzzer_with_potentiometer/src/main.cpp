#include <Arduino.h>

int potValue, potPin = A0, buzzerPin = 8;
float buzzerDelay;

void setup() {
  // put your setup code here, to run once:
  pinMode(potPin, INPUT);
  pinMode(buzzerPin, OUTPUT);
  
}

void loop() {
  // put your main code here, to run repeatedly:
  potValue = analogRead(potPin);
  buzzerDelay = (9940.0 / 1023.0) * potValue + 60;
  digitalWrite(buzzerPin, HIGH);
  delayMicroseconds(buzzerDelay);
  digitalWrite(buzzerPin, LOW);
  delayMicroseconds(buzzerDelay);
}