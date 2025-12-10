#include <Servo.h>
// PINS ARE [used to servo are 3,5,6,9,10]
Servo f1, f2, f3, f4, f5;

enum PinServos :int {
  servo1 = 3,
  servo2 = 5,
  servo3 = 6,
  servo4 = 9,
  servo5 = 10
};
int t1 = 350;  // Threshold for 1 finger
int t2 = 450;  // Threshold for 2 fingers
int t3 = 550;  // Threshold for 3 fingers
int t4 = 650;  // Threshold for 4 fingers
int t5 = 750;  // Threshold for 5 fingers

void setup()
{
  f1.attach(servo1);
  f2.attach(servo2);
  f3.attach(servo3);
  f4.attach(servo4);
  f5.attach(servo5);
  Serial.begin(9600);
}

void openAllFingers() {
  f1.writeMicroseconds(700);
  f2.writeMicroseconds(700);
  f3.writeMicroseconds(700);
  f4.writeMicroseconds(700);
  f5.writeMicroseconds(700);
}

void loop()
{
  int emg = analogRead(A3);
  Serial.println(emg);

  if (emg < t1) {
    openAllFingers();
  }

  
  else if (emg < t2) {
    f1.writeMicroseconds(2000);  
    f2.writeMicroseconds(700);
    f3.writeMicroseconds(700);
    f4.writeMicroseconds(700);
    f5.writeMicroseconds(700);
  }

  else if (emg < t3) {
    f1.writeMicroseconds(2000);
    f2.writeMicroseconds(2000);   
    f3.writeMicroseconds(700);
    f4.writeMicroseconds(700);
    f5.writeMicroseconds(700);
  }


  else if (emg < t4) {
    f1.writeMicroseconds(2000);
    f2.writeMicroseconds(2000);
    f3.writeMicroseconds(2000);   
    f4.writeMicroseconds(700);
    f5.writeMicroseconds(700);
  }

  else if (emg < t5) {
    f1.writeMicroseconds(2000);
    f2.writeMicroseconds(2000);
    f3.writeMicroseconds(2000);
    f4.writeMicroseconds(2000);   
    f5.writeMicroseconds(700);
  }

  
  else {
    f1.writeMicroseconds(2000);
    f2.writeMicroseconds(2000);
    f3.writeMicroseconds(2000);
    f4.writeMicroseconds(2000);
    f5.writeMicroseconds(2000);  
  }

  delay(40); 
}
