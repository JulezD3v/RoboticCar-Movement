
#include <Wire.h>
#include <Adafruit_PWMServoDriver.h>
Adafruit_PWMServoDriver pwm = Adafruit_PWMServoDriver(0x47);
void advance() // going forward
{
pwm.setPWM(0,0,4095);
pwm.setPWM(1,0,1000);
pwm.setPWM(2,0,4095);
pwm.setPWM(3,0,1000);
pwm.setPWM(4,0,4095);
pwm.setPWM(5,0,1000);
pwm.setPWM(6,0,4095);
pwm.setPWM(7,0,1000);
} 

//void turnR() //turn right 
//{ pwm.setPWM(0,0,4095); 
//pwm.setPWM(1,0,2000); 
//pwm.setPWM(2,0,4095); 
//pwm.setPWM(3,0,2000); 
//pwm.setPWM(4,0,0); 
//pwm.setPWM(5,0,2000); 
//pwm.setPWM(6,0,0); 
//pwm.setPWM(7,0,2000); 
//} 
//
//void turnL() //turn left 
//{ pwm.setPWM(0,0,0); 
//pwm.setPWM(1,0,1000); 
//pwm.setPWM(2,0,0); 
//pwm.setPWM(3,0,1000); 
//pwm.setPWM(4,0,4095); 
//pwm.setPWM(5,0,1000); 
//pwm.setPWM(6,0,4095); 
//pwm.setPWM(7,0,1000);
//164www.keyestudio.com
//}
//void stopp() //stop
//{
//pwm.setPWM(1,0,0);
//pwm.setPWM(3,0,0);
//pwm.setPWM(5,0,0);
//pwm.setPWM(7,0,0);
//}
//void back() //back
//{
//pwm.setPWM(0,0,0);
//pwm.setPWM(1,0,2000);
//pwm.setPWM(2,0,0);
//pwm.setPWM(3,0,2000);
//pwm.setPWM(4,0,0);
//pwm.setPWM(5,0,2000);
//pwm.setPWM(6,0,0);
//pwm.setPWM(7,0,2000);
//}
//void setup(){
//Serial.begin(9600); //set baud rate to 9600
//165www.keyestudio.com
//pwm.begin();
//pwm.setPWMFreq(60);
//stopp(); //Car stops
//}
//void loop(){
//advance(); //go forward for 1s
//delay(1000);
//back(); //go back for 1s
//delay(1000);
//turnL(); //Turn left for 1s
//delay(1000);
//turnR(); //Turn right for 1s
//delay(1000);
//}
