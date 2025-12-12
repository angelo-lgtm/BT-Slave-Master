#include <SoftwareSerial.h>
SoftwareSerial configBt(10, 11); // RX, TX

void setup() {
  Serial.begin(38400);      // Serial Monitor baud for configuration
  configBt.begin(38400);    // HC-05 default AT mode baud
}

void loop() {
  if (configBt.available()) {          // HC-05 → Arduino
    Serial.print(configBt.readString());
  }

  if (Serial.available()) {            // Arduino → HC-05
    configBt.write(Serial.read());
  }
}