#include <Arduino.h>

int myNumber, buzzPin = 8, dt = 2000;
String msg = "Input your number: ";

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(buzzPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.print(msg);

  while (Serial.available() == 0)
    ;

  myNumber = Serial.parseInt();
  Serial.println(myNumber);

  if (myNumber > 10) {
    digitalWrite(buzzPin, HIGH);
    delay(dt);
    digitalWrite(buzzPin, LOW);
  }
}