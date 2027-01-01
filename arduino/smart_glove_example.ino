// Example reconstruction sketch, written 2027 to show the documented system flow.
// This is not the original project code. Pin numbers are examples, check wiring first.
#include <Servo.h>
Servo finger[5]; const int flexPin[5]={A0,A1,A2,A3,A4};
void setup(){ for(int i=0;i<5;i++) finger[i].attach(3+i); }
void loop(){ for(int i=0;i<5;i++){ int v=analogRead(flexPin[i]); finger[i].write(map(v,300,900,0,180)); } delay(50); }
