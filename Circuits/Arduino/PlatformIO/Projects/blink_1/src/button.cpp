/*
#include <Arduino.h>

const int buttonPin = 7;
const int ledPin = 13;

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT); 
}

void loop() {
  int buttonState = digitalRead(buttonPin);

  if (buttonState == HIGH) {
    digitalWrite(ledPin, HIGH);  // button pressed → LED on
  } else {
    digitalWrite(ledPin, LOW);   // button released → LED off
  }
}
*/