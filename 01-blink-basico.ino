// ============================================
// Blink básico - LED interno do Arduino (pino 13)
// ============================================

void setup()
{
  pinMode(LED_BUILTIN, OUTPUT); // configura LED como saída
}

void loop()
{
  digitalWrite(LED_BUILTIN, HIGH); // acende LED
  delay(250);                       // espera 250ms
  digitalWrite(LED_BUILTIN, LOW);  // apaga LED
  delay(250);                      // espera 250ms
}