int inter = A0;
int mypin = 5;
void setup() {
  // put your setup code here, to run once:

}

void loop() {
  // put your main code here, to run repeatedly:
int senval=analogRead(inter);
float angle = senval/0.17578125;
analogWrite(mypin,angle);/// should tell the motor to turn based on the input from potetiometer 
// angle is a,oumt of degrees turned in pointometer
}
