#include <Arduino.h>

int lightPin = A0, lightValue;

void setup() {
  // put your setup code here, to run once:
  pinMode(lightPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  lightValue = analogRead(lightPin);
  Serial.println(lightValue);
  delay(250);
}