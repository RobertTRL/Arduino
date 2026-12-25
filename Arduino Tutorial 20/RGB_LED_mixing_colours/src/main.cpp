#include <Arduino.h>

int redPin = 9;
int bluePin = 10;
int greenPin = 11;
String msg = "Enter colour to display: ";
String myColour;

struct Colour {
  const char *name;
  uint8_t rgb[3];   // stored directly in the struct
};

const Colour Colours[] = {
  {"White",    {255, 255, 255}},
  {"Gray",     {128, 128, 128}},
  {"Silver",   {192, 192, 192}},
  {"Beige",    {245, 245, 220}},
  {"Red",      {255, 0, 0}},
  {"Maroon",   {128, 0, 0}},
  {"Orange",   {255, 165, 0}},
  {"Brown",    {165, 42, 42}},
  {"Yellow",   {255, 255, 0}},
  {"Gold",     {255, 215, 0}},
  {"Lime",     {0, 255, 0}},
  {"Green",    {0, 128, 0}},
  {"Cyan",     {0, 255, 255}},
  {"Sky blue", {135, 206, 235}},
  {"Blue",     {0, 0, 255}},
  {"Purple",   {128, 0, 128}},
  {"Magenta",  {255, 0, 255}},
  {"Pink",     {255, 192, 203}},
  {"Off",      {0, 0, 0}},
};

const int n_items = sizeof(Colours) / sizeof(Colours[0]);

const Colour *findColour(const String &input) {
  for (int i = 0; i < n_items; i++) {
    if (input.equalsIgnoreCase(Colours[i].name)) {
      return &Colours[i];
    }
  }
  return nullptr;
}

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(redPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  Serial.println("Select colour to choose between the following: \nWhite, Gray, Silver, Beige, Red, Maroon, Orange, Brown, \nYellow, Gold, Lime, Green, Cyan, Sky blue, Blue, Purple, Magenta, Pink, Off");

}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.print(msg);
  
  while (Serial.available() == 0)
    ;

  myColour = Serial.readStringUntil('\n');
  myColour.trim();   // removes stray spaces, \r and \n
  Serial.println(myColour);

  const Colour *match = findColour(myColour);

  if (match != nullptr) {
    analogWrite(redPin, match->rgb[0]);
    analogWrite(greenPin, match->rgb[1]);
    analogWrite(bluePin, match->rgb[2]);
    // use match->rgb[0], match->rgb[1], match->rgb[2]
  } else {
    Serial.println("Colour not found");
  }
}