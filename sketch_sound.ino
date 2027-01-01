#include <SoftwareSerial.h>
#include <DFRobotDFPlayerMini.h>

SoftwareSerial mySerial(10, 11);
DFRobotDFPlayerMini myDFPlayer;

void setup() {
  Serial.begin(9600);
  mySerial.begin(9600);

  if(!myDFPlayer.begin(mySerial)) {
    Serial.println("No response from DFPlayer. Check RX/TX, 5V/GND, and the SD Card");
    while (true);
  }

  myDFPlayer.volume(20);
  myDFPlayer.play(1);
}

void loop() {
  // put your main code here, to run repeatedly:

}
