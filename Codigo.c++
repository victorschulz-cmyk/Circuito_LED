const int led = 13;
const int botao = 12;

bool valorbotao = 0;
void setup()
{
pinMode (led, OUTPUT);
pinMode (botao, INPUT_PULLUP);

Serial.begin(9600);
}

void loop()
{
  valorbotao = digitalRead(botao);
  if(valorbotao == 0) 
  {
  digitalWrite(led,true);
    Serial.println("Botao pressionado");
  }else{
    digitalWrite(led,false);
  }
  delay(50);
}
