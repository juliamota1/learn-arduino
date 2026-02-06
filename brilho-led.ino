#include <Arduino.h>
#define ledvermelho 13
int brilho;
void setup(){
    for (brilho = 0; brilho < 256; brilho++){
        analogWrite(ledvermelho, brilho);
        delay(20);
    }
    delay(500);
    for (brilho = 255 ; brilho > 0; brilho--){
        analogWrite(ledvermelho, brilho);
        delay(20);
    }
    delay(500);
}