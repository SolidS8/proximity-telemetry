# Proximity Telemetry
## Overview of this project: 
Proximity detection with HC-SR04 and Arduino UNO. Data logging with the purpose of telemetry.

## Hardware and wiring involved:
Arduino UNO, HC-SR04, 220R Resistor (-> 1k Resistor now), DFPlayer Mini, Protoboard, 30mm Speaker, MicroSD (for audio playback once the object enters a specific distance)

## Current status of the project: 
**In Progress**

12/18/2026
-After installing Arduino IDE in my computer and testing the blink sketch to ensure the DFRduino UNO works, I pinned the HC-SR04 to the protoboard and linked jumper cables to the DFRduino UNO (5V with VCC, GND, TRIG, ECHO)
-I searched basic code to test whether the HC-SR04 accurately measures the distance of an object in front and the test was successful (data was usually accurate and responded to my hand's position) -> This test code was detailed in the photos README.md
-I pinned my first resistor (220R) before proceeding with the DFPlayer Mini to ensure noise reduction. I will pin more 220R resistors later if any abnormalities occur since 1k is the recommended

12/26/2026
-I bought M-F Dupont Jumper Cables to connect 11 in DIGITAL with DFPlayer Mini through the breadboard with the resistors I already pinned there. 
-I pinned three more resistors on breadboard to come closer to 1k ohm

12/28/2026
-I am going to use the Dupont M-F jumper cables. For the first one I am going to pin Male to the digital pin 11 (which is going to be TX on SoftwareSerial) and for the second one I am going to pin Female to 10 (RX on SoftwareSerial).
-Between using 0 and 1 (RX and TX) and using SoftwareSerial(10, 11), I chose software serial because I searched and found that software serial would help me to isolate the DFPlayer Mini from the USB signals. Also, Serial Monitor would help with troubleshutting in this case

12/31/2026
-Replaced the 220 Resistors with a single 1k ohm Resistor to have a more precise and simple circuit.
-0001.mp3 (Metal Gear Solid Alarm Sound Effect) successfully played through the 30mm, 8ohm Speaker (clean sound with a pre-audio click). Ready to integrate the HC-SR04 for telemetry with approximation alarm purposes.
