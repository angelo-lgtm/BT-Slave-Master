#include <SoftwareSerial.h>
SoftwareSerial bluetooth(10, 11); // RX, TX
void setup() {
  Serial.begin(9600);      // for typing from Serial Monitor
  bluetooth.begin(9600);   // Bluetooth baud rate
  Serial.println("Master ready. Type a message:");
}
void loop() {
  if (Serial.available()) {
    String msg = Serial.readStringUntil('\n');
    bluetooth.println(msg);   // send entire message
  }
}