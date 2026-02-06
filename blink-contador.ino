#define ledvermelho 13
#include <Arduino.h>

byte cont;
void setup(){
    pinMode(ledvermelho, OUTPUT);
    cont = 0;
}
void loop(){
    for(cont = 0; cont < 10; cont++){
        digitalWrite(ledvermelho, HIGH);
        delay(200);
        digitalWrite(ledvermelho, LOW);
        delay(200);
    }
}

