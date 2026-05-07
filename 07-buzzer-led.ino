// ============================================
// Buzzer + LED - buzzer pino 10, LED pino 6, alternam sincronizados
// ============================================

const int buzzer = 10; //buzzer no pino 10

void setup() {
  pinMode(6, OUTPUT);         //pino 6 como saida (led)
  pinMode(buzzer, OUTPUT);   //pino 10 como saida (buzzer)
}

void loop() {
  tone(buzzer, 1500);         //toca tom de 1500Hz
  digitalWrite(6, HIGH);      //acende led
  delay(500);                  //aguarda 500ms

  digitalWrite(6, LOW);       //apaga led
  noTone(buzzer);              //para o buzzer
  delay(500);                  //aguarda 500ms
}