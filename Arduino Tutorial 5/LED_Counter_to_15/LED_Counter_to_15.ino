 int pin1 = 13;
int pin2 = 12;
int pin3 = 8;
int pin4 = 7;
int count = 0;

void setup() {
  // put your setup code here, to run once:
  pinMode(pin1, OUTPUT);
  pinMode(pin2, OUTPUT);
  pinMode(pin3, OUTPUT);
  pinMode(pin4, OUTPUT);

  digitalWrite(13, HIGH);
  digitalWrite(12, HIGH);
  digitalWrite(8, HIGH);
  digitalWrite(7, HIGH);
}

void loop() {
  // put your main code here, to run repeatedly:
  if (count <= 15) {
    digitalWrite(pin1, bitRead(count, 0));
    digitalWrite(pin2, bitRead(count, 1));
    digitalWrite(pin3, bitRead(count, 2));
    digitalWrite(pin4, bitRead(count, 3));
    delay(500);
    count++;
  }
}
