#include <Arduino.h>
#define botao 6
#define ledvermelho 13
boolean estado = 0;
void setup(){
    pinMode(botao, INPUT_PULLUP);
    pinMode(ledvermelho, OUTPUT);
    digitalWrite(ledvermelho, LOW);
}
void loop(){
    if (digitalRead(botao) == 0 && estado == 0){
        digitalWrite(ledvermelho, !digitalRead(ledvermelho));
        delay(20);
        estado = 1;
    }
    if (digitalRead(botao) == 1 && estado == 1){
        delay(20);
        estado = 0;
    }
}