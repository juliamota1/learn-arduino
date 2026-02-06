#include <Arduino.h>
#define lampada 12
char letra;
void setup(){
    Serial.begin(9600);
    pinMode(lampada, OUTPUT);
}
void loop(){
    if(Serial.available()!=0){
        letra = Serial.read();
        if (letra == 'A'){
            digitalWrite(lampada,HIGH);
        }
        else { 
            digitalWrite(lampada, LOW);
        }

    }
}