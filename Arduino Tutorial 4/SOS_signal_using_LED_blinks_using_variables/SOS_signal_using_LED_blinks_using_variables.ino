int pin = 13;
int shortDelay = 250;
int intermittentDelay = 1500;
int longDelay = 500;

void setup() {
  // put your setup code here, to run once:
  pinMode(pin, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(pin, HIGH);
  delay(shortDelay);
  digitalWrite(pin, LOW);
  delay(shortDelay);
  digitalWrite(pin, HIGH);
  delay(shortDelay);
  digitalWrite(pin, LOW);
  delay(shortDelay);
  digitalWrite(pin, HIGH);
  delay(shortDelay);
  digitalWrite(pin, LOW);
  delay(intermittentDelay);

  digitalWrite(pin, HIGH);
  delay(longDelay);
  digitalWrite(pin, LOW);
  delay(longDelay);
  digitalWrite(pin, HIGH);
  delay(longDelay);
  digitalWrite(pin, LOW);
  delay(longDelay);
  digitalWrite(pin, HIGH);
  delay(longDelay);
  digitalWrite(pin, LOW);
  delay(intermittentDelay);

  digitalWrite(pin, HIGH);
  delay(shortDelay);
  digitalWrite(pin, LOW);
  delay(shortDelay);
  digitalWrite(pin, HIGH);
  delay(shortDelay);
  digitalWrite(pin, LOW);
  delay(shortDelay);
  digitalWrite(pin, HIGH);
  delay(shortDelay);
  digitalWrite(pin, LOW);
  delay(intermittentDelay);
}
