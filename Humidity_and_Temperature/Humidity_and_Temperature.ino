#include <DHT.h>

#define DHTPIN 4 // the ESP32 pin the DATA wire is on (D4)
#define DHTTYPE DHT11 // blue sensor = DHT11, white sensor = DHT22

DHT dht(DHTPIN, DHTTYPE);
int count = 0;
const int MAX_READINGS = 60; // how many rows to collect

void setup() {
  Serial.begin(115200);
  dht.begin();
  delay(5000); // 5 seconds to open the Serial Monitor
  Serial.println("reading,temp_c,humidity_pct");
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
  Serial.print(count);
  Serial.print(",");
  Serial.print(dht.readTemperature());
  Serial.print(",");
  Serial.println(dht.readHumidity());
  delay(2000);
}