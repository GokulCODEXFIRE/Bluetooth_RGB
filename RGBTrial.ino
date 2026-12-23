
#include <SoftwareSerial.h>

SoftwareSerial bluetooth(2, 3);

// RGB LED pins
int redPin = 8;
int greenPin = 9;
int bluePin = 10;

void setup() {
  Serial.begin(9600);
  bluetooth.begin(9600);

  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);

  // Initially OFF
  digitalWrite(redPin, LOW);
  digitalWrite(greenPin, LOW);
  digitalWrite(bluePin, LOW);

  Serial.println("Bluetooth RGB LED Ready!");
}

void loop() {

  if (bluetooth.available()) {

    char command = bluetooth.read();

    switch (command) {

      case 'R':
        setColor(HIGH, LOW, LOW);
        break;

      case 'G':
        setColor(LOW, HIGH, LOW);
        break;

      case 'B':
        setColor(LOW, LOW, HIGH);
        break;

      case 'Y':
        setColor(HIGH, HIGH, LOW);
        break;

      case 'W':
        setColor(HIGH, HIGH, HIGH);
        break;

      case 'O':
        setColor(LOW, LOW, LOW);
        break;
    }
  }
}

void setColor(int red, int green, int blue) {
  digitalWrite(redPin, red);
  digitalWrite(greenPin, green);
  digitalWrite(bluePin, blue);
}
