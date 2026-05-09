/*
#include <Arduino.h>
const int buttonPin = 7;
const int ledPin = 13;

bool ledState = false;
bool lastButtonState = LOW;

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT);
}

void loop() {
  bool buttonState = digitalRead(buttonPin);

  // Detect button press
  if (buttonState == HIGH && lastButtonState == LOW) {
    ledState = !ledState; // toggle LED state

    if (ledState) {
      digitalWrite(ledPin, HIGH);
    } else {
      digitalWrite(ledPin, LOW);
    }

    delay(200); // simple debounce
  }

  lastButtonState = buttonState;
} 
*/