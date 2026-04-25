\# Line Following Robot



\## Description

This project is an Arduino Uno line-following car that uses line sensors, a color sensor, and two DC motors that should independently run to correct itself while on the line. Using the three LED lights for stop, slow, and go functions, it will theoretically run independently through a loop, following the line beneath it.



\## Files

\- master2.ino - main Arduino code



\## Hardware

\-Arduino Uno R3 (main board)

\-second Arduino board for light code

\-3 TCRT5000 IR line sensors

\-TCS3200 Color sensor

\-2 DC motors

\-CAR frame

\-3 LED lights, 2 green, 2 blue, 2 red

\-2 bread boards

\-2 9v batteries



\## Main Arduino Pin Setup

\#Motor pins

\- in1 = 5

\- in2 = 6 right motor(A)

\- in3 = 9 left motor(B)

\- in4 = 10



\#Color sensor pins

\-S0= A1

\-S1= A2

\-S2= A3

\-S3= A4

\-Signal= A5



\#line tracker pins

\-rightSensor= 3

\-centerSensor= 7

\-leftSensor= 11



\##Second Arduino Board

\#traffic light sequence

\-pin7= output 1

\-pin5= output 2

\-pin 6= output 3



\## How to Run

1\. Open the .ino file in Arduino IDE.

2\. Connect the Arduino Uno to the computer.

3\. Select the correct board and port.

4\. Upload the code.

5\. Place the robot on the track and power it on.



\## Notes

\- Sensor logic may need to be adjusted depending on the surface and wiring.

