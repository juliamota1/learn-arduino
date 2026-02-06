#include <Arduino.h>
#include <LiquidCrystal.h>
#define ledverde 7
#define ledvermelho 8
#define buzzer 9
#define motor 6
#define pot A0
float maps = 0;
#define lm35 A1
float leitura = 0;

LiquidCrystal lcd(12, 11, 10, 5, 4, 3, 2);

void setup(){
  pinMode(ledverde, OUTPUT);
  pinMode(ledvermelho, OUTPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(motor, OUTPUT);
  pinMode(pot, INPUT);
  pinMode(lm35, INPUT);
  lcd.begin(16,3);
}

void loop(){
  float num = analogRead(pot);
  maps = num * 100 /1023;
  delay(50);
  lcd.setCursor(0,1);
  lcd.print(maps);
  leitura = analogRead(lm35);
  delay(50);
  lcd.setCursor(0,0);
  int temperatura = round((leitura * 5.0 / 1023.0 - 0.5) * 100);
  lcd.print(temperatura);
  lcd.print(" Celsius");
  delay(300);
  if (maps > 49 && maps <= 52){
    digitalWrite(ledverde, HIGH);
  }
  if (maps == 100){
    digitalWrite(ledvermelho,HIGH);
    digitalWrite(buzzer, HIGH); 
    digitalWrite(motor, LOW);

  }
  else if (maps <= 49 && maps !=100){
    digitalWrite(ledverde, LOW);
    digitalWrite(ledvermelho, LOW);
    digitalWrite(buzzer, LOW);
    digitalWrite(motor, LOW);

  }
  else if (maps > 52 && maps !=100){
    digitalWrite(ledverde, LOW);
    digitalWrite(ledvermelho, LOW);
    digitalWrite(buzzer, LOW);
    digitalWrite(motor, HIGH);
  }
}
