#define SOIL_PIN 4

// Replace these two numbers with YOUR readings from Part 4
const int SOIL_DRY = 3000; // soil_raw with the probe in air
const int SOIL_WET = 1300; // soil_raw with the probe in water

int count = 0;
const int MAX_READINGS = 30;

void setup() {
  Serial.begin(115200);
  analogReadResolution(12);
  delay(5000); // 5 seconds to open the Serial Monitor
  Serial.println("reading,soil_raw,soil_pct");
}
void loop() {
  if (count >= MAX_READINGS) {
    if (count == MAX_READINGS) {
      Serial.println("DONE");
      count++;
    }
    return;
  }
  count++;
  int raw = analogRead(SOIL_PIN);
  float soilPct = (float)(SOIL_DRY - raw) / (SOIL_DRY - SOIL_WET) * 100.0;
  soilPct = constrain(soilPct, 0.0, 100.0);
  Serial.print(count); Serial.print(",");
  Serial.print(raw); Serial.print(",");
  Serial.println(soilPct, 0);
  delay(2000);
}

