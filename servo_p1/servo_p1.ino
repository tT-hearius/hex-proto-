#include <Servo.h>
int venpin = 9;
Servo servo1;

int pos = 0;
void setup() {
  // put your setup code here, to run once:
servo1.attach(venpin);
}
///find a way to make move based on potetiometer 
void loop() {
  // put your main code here, to run repeatedly:
for(pos =0; pos <= 90;pos+=15){// speed can be increasedby increasing posspeed or decreasing delay speed 
  servo1.write(pos);//wjen position is equal to 0 or lower then 180 degrees increase angle by x
  delay(75);// less delay smotther and fatser transition servo does have a limit  more means more time between each 
}
for(pos=90;pos<=0;pos-=15){// when pos is 180 degrees and stop when = tp 0
  servo1.write(pos);//cant make pos 0.5 or else variable wont work as value would ne to 1 sf moving it by 0 
 delay(125);
}
}
