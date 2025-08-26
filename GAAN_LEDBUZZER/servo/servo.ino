#include <Servo.h> // Include the servo library
Servo myServo; // Create a servo object
int pos = 0; //Variable position to store servo position

void setup() {
 myServo.attach(13);
 myServo.write(180); 

}

void loop() {
 for(pos = 0;pos < 180; pos +=1){ //servo turns from 0 to 180 in steps of 1 degree
 myServo.write(pos);}
 for(pos = 180;pos > 1; pos -=1){
 myServo.write(pos);
 delay(15);}
}
