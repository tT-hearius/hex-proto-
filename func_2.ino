#include <Servo.h>
Servo servo1;
int pos = 0;
int venpin =  9;

void turnFor(){

  for(pos =0; pos <= 180;pos+=5){// speed can be increasedby increasing posspeed or decreasing delay speed

  servo1.write(pos);}//wjen position is equal to 0 or lower then 180 degrees increase angle by x
  
  delay(500);
}


void turnBack(){

  for(pos = 180; pos >= 0; pos -= 5){

    servo1.write(pos);//cant make pos 0.5 or else variable wont work as value would ne to 1 sf moving it by 0 
   
    }

  delay(500);
}





void setup() {
  // put your setup code here, to run once:
servo1.attach(venpin);
}

void loop() {

  // put your main code here, to run repeatedly:
turnBack();
delay(200);

turnFor();
delay(300);
}
