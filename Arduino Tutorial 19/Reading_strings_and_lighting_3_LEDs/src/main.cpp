#include <Arduino.h>

int redPin = 13;
int yellowPin = 10;
int greenPin = 7;
String msg = "Enter LED to light up:";
String response;

void setup() {
  // put your setup code here, to run once:
  pinMode(redPin, OUTPUT);
  pinMode(yellowPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.print(msg);

  while (Serial.available() == 0)
    ;
  
  response = Serial.readString();
  Serial.println(response);

  digitalWrite(redPin, (response == "red"));
  digitalWrite(yellowPin, (response == "yellow"));
  digitalWrite(greenPin, (response == "green"));

}