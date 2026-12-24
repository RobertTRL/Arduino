#include <Arduino.h>

int analogPin = A0;
int ledPin = 8;
int delay_ms = 500;
int potValue;

void setup() {
  // put your setup code here, to run once:
  pinMode(ledPin, OUTPUT);
  pinMode(analogPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  potValue = analogRead(analogPin);
  Serial.println(potValue);
  delay(delay_ms);

  while (potValue > 1000) {
    digitalWrite(ledPin, HIGH);
    potValue = analogRead(analogPin);
    Serial.println(potValue);
    delay(delay_ms);
  }

  digitalWrite(ledPin, LOW);
}