#include <Arduino.h>

int BUZZER_PIN = 8;

int BEAT_MS = 280;
int GAP_MS  = 60;
int LED_PINS[] = {2, 3, 4, 5};
int LED_COUNT  = 4;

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

void setLed(int index, bool on) {
  digitalWrite(LED_PINS[index], on ? HIGH : LOW);
}

void setAllLeds(bool on) {
  for (int i = 0; i < LED_COUNT; i++) {
    setLed(i, on);
  }
}

// Beeps and lights up together. allLeds = true lights all four.
void beep(int durationMs, int led, bool allLeds) {
  if (allLeds) {
    setAllLeds(true);
  } else {
    setLed(led, true);
  }
  digitalWrite(BUZZER_PIN, HIGH);
  delay(durationMs - GAP_MS);

  digitalWrite(BUZZER_PIN, LOW);
  setAllLeds(false);
  delay(GAP_MS);
}

void setup() {
  pinMode(BUZZER_PIN, OUTPUT);
  digitalWrite(BUZZER_PIN, LOW);

  for (int i = 0; i < LED_COUNT; i++) {
    pinMode(LED_PINS[i], OUTPUT);
  }
  setAllLeds(false);
}

void loop() {
  for (int i = 0; i < NOTE_COUNT; i++) {
    bool longNote = rhythm[i] >= 4;  // half and whole notes
    beep(rhythm[i] * BEAT_MS / 2, i % LED_COUNT, longNote);
  }
  delay(2000);  // pause before repeating
}