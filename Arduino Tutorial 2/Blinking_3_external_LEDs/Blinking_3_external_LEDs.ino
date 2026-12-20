// Blink 3 LEDs, one red, another blue another green
// Red LED should blink 5 times, green LED should blink 10 times,
// blue LED should blink 15 times

uint8_t redCount = 0;
uint8_t greenCount = 0;
uint8_t blueCount = 0;

void setup() {
  pinMode(13, OUTPUT); // Red
  pinMode(12, OUTPUT); // Green
  pinMode(8, OUTPUT);  // Blue
  
}

void loop() {
  if (redCount < 5) {
    digitalWrite(13, HIGH);
    delay(500);
    digitalWrite(13, LOW);
    delay(500);
    redCount++;
  }

  if (greenCount < 10) {
    digitalWrite(12, HIGH);
    delay(500);
    digitalWrite(12, LOW);
    delay(500);
    greenCount++;
  }

  if (blueCount < 15) {
    digitalWrite(8, HIGH);
    delay(500);
    digitalWrite(8, LOW);
    delay(500);
    blueCount++;
  }
}