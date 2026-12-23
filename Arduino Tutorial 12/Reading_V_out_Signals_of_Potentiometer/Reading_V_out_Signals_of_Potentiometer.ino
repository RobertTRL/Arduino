int readPin = A2;
int readVal;
float V_out = 0;
int delay_ms = 500;

void setup() {
  // put your setup code here, to run once:
  pinMode(readPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  readVal = analogRead(readPin);
  V_out = (5.0 / 1023.0) * readVal;
  Serial.println(V_out);
  delay(delay_ms);
}
