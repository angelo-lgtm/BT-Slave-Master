#include <SoftwareSerial.h>
SoftwareSerial bluetooth(10, 11); // RX, TX for HC-05

const int ledPin = 9;      // LED on pin 9
bool ledState = false;     // stores LED state

void setup() {
  pinMode(ledPin, OUTPUT);

  bluetooth.begin(9600);   // must match AT+UART=9600,0,0
  Serial.begin(9600);

  digitalWrite(ledPin, LOW);    // LED starts OFF
  Serial.println("Slave ready...");
}

void loop() {
  if (bluetooth.available()) {
    char c = bluetooth.read();  // read incoming Bluetooth char

    if (c == 'T') {
      ledState = !ledState;          // toggle LED state
      digitalWrite(ledPin, ledState);
      Serial.println("LED toggled!");
    }
  }
}