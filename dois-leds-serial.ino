#include <Arduino.h>
#define led1 13
#define led2 12
char letra;
void setup(){
    Serial.begin(9600);
    pinMode(led1, OUTPUT);
    pinMode(led2, OUTPUT);
}
void loop(){
    if(Serial.available()!=0){
        letra = Serial.read();
        if(letra == 'a'){
            digitalWrite(led1, HIGH);
        }
        if (letra == 'b'){
            digitalWrite(led1, LOW);
        }
        if (letra == 'c'){
            digitalWrite(led2, HIGH);
        }
        if (letra == 'd'){
            digitalWrite(led2, LOW);
        }
    }
}