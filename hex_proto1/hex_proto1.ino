#include <Servo.h>
Servo servo1;
Servo servo2;
int alphapos = 0;
int betapos = 0;
int betapin = 8;
int alphapin =  9;

void turnFor1(){

  if(alphapos =0; alphapos < 180;alphapos+=5){// speed can be increasedby increasing posspeed or decreasing delay speed

  servo1.write(alphapos);}//wjen position is equal to 0 or lower then 180 degrees increase angle by x
  delay(200);
}
//// tryna maeke the code to run 

void turnBack1(){

  for(pos = 180; pos > 0; pos -= 5){

    servo1.write(alphapos);//cant make pos 0.5 or else variable wont work as value would ne to 1 sf moving it by 0 
    delay(200);
    }














void setup() {
  // put your setup code here, to run once:

}

void loop() {
  // put your main code here, to run repeatedly:

}
