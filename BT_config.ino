#include<SoftwareSerial.h>

SoftwareSerial bt(10, 11);

void setup() {
  Serial.begin(9600);//hardware serial
  bt.begin(9600);//software serial
}

void loop() {
  if(Serial.available()){
    bt.write(Serial.read());//data input
  }

  if(bt.available()){
    Serial.print(bt.readString());//print response
  }

}
