#include <Arduino.h>

int ledPin = 12;
int numBlinks;
String msg1 = "Enter number of LED blinks: ";
int delay_ms = 250;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.print(msg1);
  while (Serial.available() == 0)
      ;
  
  numBlinks = Serial.parseInt();
  Serial.println(numBlinks);

  for (int j = 1; j <= numBlinks; j++) {
    digitalWrite(ledPin, HIGH);
    delay(delay_ms);
    digitalWrite(ledPin, LOW);
    delay(delay_ms);
  }
}