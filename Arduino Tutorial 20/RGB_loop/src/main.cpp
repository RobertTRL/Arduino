#include <Arduino.h>

int redPin = 9;
int bluePin = 10;
int greenPin = 11;

void setup() {
  // put your setup code here, to run once:
  pinMode(redPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println("Press any key to stop:");
  for (int n = 0; n < 1530 && Serial.available() == 0; n++) {
    int stage = n / 255 + 1;
    int t = n % 255;

    if (stage == 1) {
      analogWrite(redPin, 255);
      analogWrite(greenPin, t);
      analogWrite(bluePin, 0);
    
    }else if (stage == 2) {
      analogWrite(redPin, 255 - t);
      analogWrite(greenPin, 255);
      analogWrite(bluePin, 0);
    
    }else if (stage == 3) {
      analogWrite(redPin, 0);
      analogWrite(greenPin, 255);
      analogWrite(bluePin, t);

    }else if (stage == 4) {
      analogWrite(redPin, 0);
      analogWrite(greenPin, 255 - t);
      analogWrite(bluePin, 255);

    }else if (stage == 5) {
      analogWrite(redPin, t);
      analogWrite(greenPin, 0);
      analogWrite(bluePin, 255);
    
    }else if (stage == 6) {
      analogWrite(redPin, 255);
      analogWrite(greenPin, 0);
      analogWrite(bluePin, 255 - t);
    }
    delay(5);
  }
}