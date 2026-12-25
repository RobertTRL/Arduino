#include <Arduino.h>

int BUZZER_PIN = 8;

int BEAT_MS = 280;
int GAP_MS  = 60;

const byte rhythm[] = {
  2, 2, 4,          // jingle bells
  2, 2, 4,          // jingle bells
  2, 2, 3, 1,       // jingle all the
  8,                // way
  2, 2, 3, 1,       // oh what fun it
  2, 2, 2, 1, 1,    // is to ride in a
  2, 2, 2, 2,       // one horse open
  4, 4,             // sleigh, hey!

  2, 2, 4,          // jingle bells
  2, 2, 4,          // jingle bells
  2, 2, 3, 1,       // jingle all the
  8,                // way
  2, 2, 3, 1,       // oh what fun it
  2, 2, 2, 1, 1,    // is to ride in a
  2, 2, 2, 2,       // one horse open
  8                 // sleigh
};

const int NOTE_COUNT = sizeof(rhythm) / sizeof(rhythm[0]);

void beep(int durationMs) {
  digitalWrite(BUZZER_PIN, HIGH);
  delay(durationMs - GAP_MS);
  digitalWrite(BUZZER_PIN, LOW);
  delay(GAP_MS);
}

void setup() {
  pinMode(BUZZER_PIN, OUTPUT);
  digitalWrite(BUZZER_PIN, LOW);
}

void loop() {
  for (int i = 0; i < NOTE_COUNT; i++) {
    beep(rhythm[i] * BEAT_MS / 2);
  }
  delay(2000);  // pause before repeating
}