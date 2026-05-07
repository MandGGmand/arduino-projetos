// ============================================
// Semáforo - 3 LEDs (vermelho=7, amarelo=6, verde=5) alternando a cada 2 segundos
// ============================================

void setup()
{
  // LEDs: vermelho(7), amarelo(6), verde(5)
  pinMode(7, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(5, OUTPUT);
}

void loop()
{
  // Vermelho
  digitalWrite(7, HIGH);
  delay(2000);
  digitalWrite(7, LOW);

  // Amarelo
  digitalWrite(6, HIGH);
  delay(2000);
  digitalWrite(6, LOW);

  // Verde
  digitalWrite(5, HIGH);
  delay(2000);
  digitalWrite(5, LOW);
}