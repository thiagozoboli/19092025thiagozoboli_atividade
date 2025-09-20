// C++ code
//
void setup()
{
  pinMode(9, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(12, OUTPUT);
}

void loop()
{
  digitalWrite(9, HIGH);
  delay(1000); // Aguarde 1000 millisecond(s) ligado
  digitalWrite(9, LOW);
  delay(1000); // Aguarde 1000 millisecond(s) desligado
  
  digitalWrite(12, HIGH);
  delay(1000); // Aguarde 1000 millisecond(s) ligado
  digitalWrite(12, LOW);
  delay(1000); // Aguarde 1000 millisecond(s) desligado
  
  digitalWrite(4, HIGH);
  delay(1000); // Aguarde 1000 millisecond(s) ligado
  digitalWrite(4, LOW);
  delay(1000); // Aguarde 1000 millisecond(s) desligado
}