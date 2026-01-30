#include <Wire.h>
#include <Adafruit_PWMServoDriver.h>
Adafruit_PWMServoDriver pwm = Adafruit_PWMServoDriver(0x47);
void setup(){
pwm.begin();

pwm.setPWMFreq(60);
}
// Car moves forward stops 5sec,turns right stops then left
void loop(){
  //forward
pwm.setPWM(0,0,4095);
pwm.setPWM(1,0,2000);
pwm.setPWM(2,0,4095);
pwm.setPWM(3,0,2000);
pwm.setPWM(4,0,4095);
pwm.setPWM(5,0,2000);
pwm.setPWM(6,0,4095);
pwm.setPWM(7,0,2000);

delay(5000);
pwm.setPWM(1,0,0);
pwm.setPWM(3,0,0);
pwm.setPWM(5,0,0);
pwm.setPWM(7,0,0);

delay(5000);
//right
pwm.setPWM(0,0,4095);
pwm.setPWM(1,0,1000);
pwm.setPWM(2,0,4095);
pwm.setPWM(3,0,1000);
pwm.setPWM(4,0,0);
pwm.setPWM(5,0,1000);
pwm.setPWM(6,0,0);
pwm.setPWM(7,0,1000);

delay(5000);
pwm.setPWM(1,0,0);
pwm.setPWM(3,0,0);
pwm.setPWM(5,0,0);
pwm.setPWM(7,0,0);

delay(5000);
//left
pwm.setPWM(0,0,4095);
pwm.setPWM(1,0,0);
pwm.setPWM(2,0,4095);
pwm.setPWM(3,0,0);
pwm.setPWM(4,0,4095);
pwm.setPWM(5,0,2000);
pwm.setPWM(6,0,4095);
pwm.setPWM(7,0,2000);

delay(5000);
pwm.setPWM(1,0,0);
pwm.setPWM(3,0,0);
pwm.setPWM(5,0,0);
pwm.setPWM(7,0,0);

delay(5000);
}
