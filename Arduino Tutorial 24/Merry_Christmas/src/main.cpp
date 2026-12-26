#include <Arduino.h>

const int BUZZER_PIN = 8;

// const int LED_PINS[] = {2, 3, 4, 5};
// const int LED_COUNT  = 4;

const int BEAT_MS = 280;  // one quarter note; lower = faster
const int GAP_MS  = 40;   // silence that separates the notes

// Note frequencies in Hz (octave 5)
#define NOTE_C5 523
#define NOTE_D5 587
#define NOTE_E5 659
#define NOTE_F5 698
#define NOTE_G5 784

const int melody[] = {
  NOTE_E5, NOTE_E5, NOTE_E5,                             // jingle bells
  NOTE_E5, NOTE_E5, NOTE_E5,                             // jingle bells
  NOTE_E5, NOTE_G5, NOTE_C5, NOTE_D5,                    // jingle all the
  NOTE_E5,                                               // way
  NOTE_F5, NOTE_F5, NOTE_F5, NOTE_F5,                    // oh what fun it
  NOTE_F5, NOTE_E5, NOTE_E5, NOTE_E5, NOTE_E5,           // is to ride in a
  NOTE_E5, NOTE_D5, NOTE_D5, NOTE_E5,                    // one horse open
  NOTE_D5, NOTE_G5,                                      // sleigh, hey!

  NOTE_E5, NOTE_E5, NOTE_E5,                             // jingle bells
  NOTE_E5, NOTE_E5, NOTE_E5,                             // jingle bells
  NOTE_E5, NOTE_G5, NOTE_C5, NOTE_D5,                    // jingle all the
  NOTE_E5,                                               // way
  NOTE_F5, NOTE_F5, NOTE_F5, NOTE_F5,                    // oh what fun it
  NOTE_F5, NOTE_E5, NOTE_E5, NOTE_E5, NOTE_E5,           // is to ride in a
  NOTE_G5, NOTE_G5, NOTE_F5, NOTE_D5,                    // one horse open
  NOTE_C5                                                // sleigh
};

// Note lengths in eighth notes: 1 = eighth, 2 = quarter, 4 = half, 8 = whole
const byte rhythm[] = {
  2, 2, 4,
  2, 2, 4,
  2, 2, 3, 1,
  8,
  2, 2, 3, 1,
  2, 2, 2, 1, 1,
  2, 2, 2, 2,
  4, 4,

  2, 2, 4,
  2, 2, 4,
  2, 2, 3, 1,
  8,
  2, 2, 3, 1,
  2, 2, 2, 1, 1,
  2, 2, 2, 2,
  8
};

const int NOTE_COUNT = sizeof(rhythm) / sizeof(rhythm[0]);

// void setLed(int index, bool on) {
//   digitalWrite(LED_PINS[index], on ? HIGH : LOW);
// }

// void setAllLeds(bool on) {
//   for (int i = 0; i < LED_COUNT; i++) {
//     setLed(i, on);
//   }
// }

// Plays one note and lights up. allLeds = true lights all four.
void playNote(int frequency, int durationMs/*, int led, bool allLeds*/) {
  // if (allLeds) {
  //   setAllLeds(true);
  // } else {
  //   setLed(led, true);
  // }
  tone(BUZZER_PIN, frequency);
  delay(durationMs - GAP_MS);

  noTone(BUZZER_PIN);
  // setAllLeds(false);
  delay(GAP_MS);
}

void setup() {
  pinMode(BUZZER_PIN, OUTPUT);

  // for (int i = 0; i < LED_COUNT; i++) {
  //   pinMode(LED_PINS[i], OUTPUT);
  // }
  // setAllLeds(false);
}

void loop() {
  for (int i = 0; i < NOTE_COUNT; i++) {
    bool longNote = rhythm[i] >= 4;  // half and whole notes
    playNote(melody[i], rhythm[i] * BEAT_MS / 2/*, i % LED_COUNT, longNote*/);
  }
  delay(2000);  // pause before repeating
}