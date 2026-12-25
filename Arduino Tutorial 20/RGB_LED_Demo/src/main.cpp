#include <Arduino.h>

int redPin = 9;
int bluePin = 10;
int greenPin = 11;
String msg = "Enter colour to display:";
String myColour;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(redPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
  pinMode(greenPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.print(msg);
  
  while (Serial.available() == 0)
    ;

  myColour = Serial.readString();
  Serial.println(myColour);

  digitalWrite(redPin, (myColour == "red"));
  digitalWrite(bluePin, (myColour == "blue"));
  digitalWrite(greenPin, (myColour == "green"));
}