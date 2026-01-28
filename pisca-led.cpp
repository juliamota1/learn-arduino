#define ledvermelho 13
void setup()
{
	pinMode(ledvermelho,OUTPUT);
}

void loop()
{
	digitalWrite(ledvermelho,HIGH);
  delay(1000);
  digitalWrite(ledvermelho,LOW);
  delay(1000);
  
}
