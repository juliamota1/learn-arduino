/*
o "sensor" usado aqui na verdade é um potenciometro, 
o programa serve pra mostrar quantos Volts ele está
*/
#include <Arduino.h>
float sensorPin = A0;
float sensorValor = 0;
void setup (){
    Serial.begin(9600);
}
void loop(){
    sensorValor =  analogRead (sensorPin) * 5 / 1024.0;
    Serial.print("o valor do sensor é  ");
    Serial.print(sensorValor);
    Serial.print("\n");
    delay(1000);
}