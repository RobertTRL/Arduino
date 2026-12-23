int analogPin = A2;
int readVal;
float V_out;
int warningPin = 9;
int delay_ms = 250;

void setup() {
  // put your setup code here, to run once:
  pinMode(analogPin, INPUT);
  pinMode(warningPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  readVal = analogRead(analogPin);
  V_out = (5.0 / 1023.0) * readVal;
  Serial.print("Potentiometer voltage is: ");
  Serial.println(V_out);
  digitalWrite(warningPin, (V_out > 4.0));
  delay(delay_ms);
}
