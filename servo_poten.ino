#include <Servo.h>
//int venpin = A0;
Servo servo1;


//im tryinng to make the turn of the potetiometer be associated with servo angle of rotation 


//void setup() {
  // put your setup code here, to run once:
//servo1.attach(venpin);
//Serial.begin(9600);
//

//void loop() {
  // put your main code here, to run repeatedly:
//int senval= analogRead(venpin);
//float turnval = (senval/5.68888888889);
//servo1.write(turnval);
//delay(10);

//Serial.print(turnval);
//delay(150);
//Serial.println(senval);
//for turnval=0; turnval=<180;turnval=-{


// spelling , capital letters,semi colons


//servo.attach() must use a digital PWM-capable pin, such as D3, D5, D6, D9, D10, D11 on Arduino Uno.
//You cannot attach a servo to A0.

//2. You read the potentiometer from the SAME PIN as servo output

//Servo output and sensor input must be on different pins.

//3. Mapping formula was wrong

//Instead of dividing by 5.68888888889, use Arduino’s built-in


Servo servo1;

int potPin = A0;    // Potentiometer on analog pin A0
int servoPin = 9;   // Servo on digital PWM pin 9

void setup() {
  servo1.attach(servoPin);
  Serial.begin(9600);
}

void loop() {
  int sensorValue = analogRead(potPin);

  // Map 0–1023 from the pot to 0–180 degrees for servo
  int angle = map(sensorValue, 0, 1023, 0, 170);// what does map function so?

  servo1.write(angle);
// use double quotes common mistike i make
  Serial.print("Sensor: ");
  Serial.print(sensorValue);
  Serial.print("  Angle: ");
  Serial.println(angle);

  delay(10);
}

// infirst code pin for potentiometer reading and  servo signla arre the samme and i didnrt use arduino mapping tool
//change  speed of change ,  make similar to walking or  running join tof running animal


