<img width="4000" height="3000" alt="resistors_update" src="https://github.com/user-attachments/assets/d8330287-ba13-47b1-b7b2-ab99d2fafe00" />
4 pins 220R ohm to reach 880R ohm (close to the 1k recommended)

<img width="3000" height="4000" alt="change_in_pin" src="https://github.com/user-attachments/assets/12700cc0-0134-46fc-b5f9-8d4121b897b8" />
Since 10 and 11 are free on DIGITAL, I will use SoftwareSerial(10, 11) to receive RX (what is sent from DFPlayer for data purposes) and TX (what DFPlayer should do) as arguments. I just found out software serial as a tool to simulate serial ports and will use it for the first time to make the task easier.
Furthermore, since I want to test audio first, I will start with 11 by connecting the jumper close to where first resistor starts and use another jumper to connect where last resistor ends to DFPlayer Mini.
I only have M/M Jumper cables from the Beginner Kit, so I will have to wait until I get Female-to-Male Jumper Cables that would allow me to smoothly connect between breadboard and DFPlayer Mini pin

<img width="1256" height="1012" alt="Sketch_For_Sensor1" src="https://github.com/user-attachments/assets/3b6ec8ed-bffa-4466-adb2-946f0cfc246b" />
Here is my first C++ code (since I am currently beginning with the language I asked for explanation on what should I put line by line on image search and Gemini)
I understood that const int helps to create a constant integer (data type being integer that cannot be changed and therefore is read-only)
  ->With that in mind, I declared trigPin = 9 and echoPin = 12 because I am already using 10 and 11 for DFPlayer Mini. These identifiers (trigPin and echoPin) help later in the code

Regarding setup(): I learned that it only executes once to turn on or reset. I used Serial.begin(9600) to turn on the port to exchange data between my computer and the HC-SR04. 9600 (bits per second) is the communication speed here, and the Serial Monitor reads the data collected by the HC-SR04 sensor.

pinMode(trigPin, OUTPUT) indicates that trig is used to send signals (Because TRIG is the input used by the HC-SR04 to send signals)
pinMode(echoPin, INPUT) indicates that echo is used to receive the signals back (Because ECHO is the input used by the HC-SR04 to tell how long it took the sound pulse to bounce back)



Regarding loop(): I learned that it is an infinite loop that, in this case, goes back to 13 everytime it finishes line 28.
Between lines 13 and 18, the code sharpens the process the signal goes through. digitalWrite(trigPin, LOW) and delayMicroseconds(2) assign the pin 0V voltage and a baseline to wait in microseconds before sending the signal (which would switch trig)
digitalWrite(trigPin, HIGH), delayMicroseconds(10), and digitalWrite(trigPin, LOW) assign the pin 5V (trig switches), a baseline to wait in microseconds, and finally 0V. This works to send the ultrasonic pulse of 10microseconds

To measure echo and distance between lines 20 and 21, long is used to measure the time that Echo had to wait for a bounce back while on HIGH (echo turns on once the sensor sends out the ultrasonic ping). Since the microseconds can be of large digits, I found long to be the most appropriate data type
float would convert the variable distance to centimeters storing decimals since duration is multiplied by the speed of sound in centimeters and dividing by 2 to account for the path of the echo


<img width="4000" height="3000" alt="notes_four_pins_HCSR04" src="https://github.com/user-attachments/assets/32772a3d-4280-471b-ba9e-dd76889f5e74" />
Finally, the last three lines output the distance on centimers to read on the Serial Monitor. With this code to test HC-SR04, I have learned basic things like how TRIG and ECHO should behave.
After this, I will finally put the resistors to use by proceeding with the DFPlayer Mini

<img width="2160" height="3840" alt="TX RX" src="https://github.com/user-attachments/assets/d6f064bf-ce3a-4679-9512-6321948ae95c" />
Today, I pinned RX and TX. As I figured what practice was best for each, I realized that a 1k ohm resistor was a better fit for TX so I used a white Jumper M/M wire to pin from DIGITAL 11 (TX on Arduino) on the DFRobot DFRduino UNO to the breadboard where I established the circuit through the resistor. Then, I used a green Jumper F/M wire to link from the resistor to the DFPlayer Mini header corresponding to RX.
For RX on Arduino, I simply used a Yellow F/M to directly link the DFRduino UNO to the TX header DFPlayer Mini.
Furthermore, I moved the Jumper Wire that I used for VCC (HC-SR04) / 5V (DFRduino UNO) to a column on the breadboard so the connection could be shared between the DFRduino's 5V, HC-SR04's VCC, and DFPlayer Mini's VCC 
  -> The three red jumper M/M cables represent each link to the corresponding device

<img width="2160" height="3840" alt="GND VCC" src="https://github.com/user-attachments/assets/ea9054af-2c8a-428b-9b92-b04744021a1e" />
I used the other GND on DFRduino UNO to link a jumper F/M wire to the GND on DFPlayer Mini header. Moreover, the red cable besides the green and yellow represents the VCC cable

<img width="3000" height="4000" alt="READYFORSPEAKER" src="https://github.com/user-attachments/assets/1da0ca29-bd20-4c26-905d-8716c4401120" />
Here I have the 8ohm Speaker ready

<img width="3000" height="4000" alt="DONEWITHSPEAKERCOPPER" src="https://github.com/user-attachments/assets/946ad100-1877-4a5c-8bf5-71a3d56dea05" />
For the speaker, I did cut and strip each wire so I could use two jumper F/M wires and wrap the connection in tape to ensure the copper ends of the wires do not end up exposed.

<img width="4000" height="3000" alt="JUMPERFFSINDFPLAYERMINI" src="https://github.com/user-attachments/assets/a1d616b5-af68-4887-9560-aaa3a87d8dda" />
I connected them to SPK1 (Red one) and SPK2 (Black one) on DFPlayer Mini respectively.

<img width="1917" height="1016" alt="Sketch_For_Audio1" src="https://github.com/user-attachments/assets/12345162-5821-4d1b-a2f2-d98013289f0a" />
Here is the code to test audio:
Lines 1-2 are used to create a library so that the virtual ports are created on 10 and 11 and the functions are prepared to command the DFPlayer Mini
Lines 4-5 are used to make the 10 receive (From RX on Arduino to TX on module) and 11 send (From TX on Arduino to RX on module) and to create the "remote controller" (myDFPlayer) to give commands to the audio player

For setup():
Serial.begin(9600) opens the Serial Monitor to 9600 baud to read diagnostic messages.
mySerial.begin(9600) begines the communication with DFPlayer Mini on 9600 baud.
The if statement makes sure to address the case where the module does not respond appropriately through ! and outputs on screen through Serial.println. while (true) freezes the program on that empty loop to stop giving orders given that the module did not start in the first place
myDFPlayer.volume(20) sets the volume to 20 on an allowed range from 0 to 30.
myDFPlayer.play(1) asks the module to play the file 0001.mp3 specifically

For loop():
It is empty because, unlike the sensor, the output should only play one time



[![Watch the demo](https://i.ytimg.com/vi/pGJRtmQmwUs/hqdefault.jpg)](https://youtube.com/shorts/pGJRtmQmwUs)

This video shows how I test the DFPlayer Mini with the audio playback (Metal Gear Solid Sound Alarm in this case) by uploading the previous code


