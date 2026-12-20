Overview of this project: Proximity detection with HC-SR04 and Arduino UNO. Data logging with the purpose of telemetry.

Hardware and wiring involved: Arduino UNO, HC-SR04, 220R Resistor, DFPlayer Mini, Protoboard, MicroSD (for audio playback once the object enters a specific distance)

Current status of the project: **In Progress**
-After installing Arduino IDE in my computer and testing the blink sketch to ensure the DFRduino UNO works, I pinned the HC-SR04 to the protoboard and linked jumper cables to the DFRduino UNO (5V with VCC, GND, TRIG, ECHO)
-I searched basic code to test whether the HC-SR04 accurately measures the distance of an object in front and the test was successful (data was usually accurate and responded to my hand's position)
-I pinned my first resistor (220R) before proceeding with the DFPlayer Mini to ensure noise reduction. I will pin more 220R resistors later if any abnormalities occur since 1k is the recommended
