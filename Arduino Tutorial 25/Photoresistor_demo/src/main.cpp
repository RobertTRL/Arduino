#include <Arduino.h>

int lightPin = A0, lightValue, redPin = 12, greenPin = 8;

void setup() {
  // put your setup code here, to run once:
  pinMode(lightPin, INPUT);
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  lightValue = analogRead(lightPin);
  digitalWrite(redPin, lightValue <= 130);
  digitalWrite(greenPin, lightValue > 130);
  delay(250);
}