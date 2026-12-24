#include <Arduino.h>

int yellowPin = 6;
int redPin = 9;
int delay_ms = 500;
int redCount = 0, yellowCount = 0;

void setup() {
  // put your setup code here, to run once:
  pinMode(yellowPin, OUTPUT);
  pinMode(redPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(yellowPin, (yellowCount++ < 3));
  digitalWrite(redPin, (yellowCount > 3 && redCount++ < 5));
  delay(delay_ms);

  digitalWrite(yellowPin, LOW);
  digitalWrite(redPin, LOW);
  delay(delay_ms);
}