// ============================================
// DESCRIÇÃO: Sensor umidade solo + 5 LEDs - pino A0 para sensor, LEDs pinos 8-12
// ============================================

int umidade = 0; //valor lido do sensor

void setup() {
  Serial.begin(9600);//inicia comunicacao serial (9600 baud)
  pinMode(A0, INPUT);//pino A0 como entrada (sensor de umidade)
  pinMode(8, OUTPUT);//led 1
  pinMode(9, OUTPUT);//led 2
  pinMode(10, OUTPUT);//led 3
  pinMode(11, OUTPUT);//led 4
  pinMode(12, OUTPUT);//led 5
}

void loop() {
  umidade = analogRead(A0);//le valor do sensor (0-1023)
  Serial.println(umidade);//imprime valor no monitor serial

  //apaga todos os leds antes de acender o correto
  digitalWrite(8, LOW);
  digitalWrite(9, LOW);
  digitalWrite(10, LOW);
  digitalWrite(11, LOW);
  digitalWrite(12, LOW);

  //acende led conforme nivel de umidade
  if (umidade < 200) {
    digitalWrite(8, HIGH);//umidade muito baixa (seco)
  } else {
    if (umidade < 400) {
      digitalWrite(9, HIGH);//umidade baixa
    } else {
      if (umidade < 600) {
        digitalWrite(10, HIGH);//umidade media
      } else {
        if (umidade < 800) {
          digitalWrite(11, HIGH);//umidade alta
        } else {
          digitalWrite(12, HIGH);//umidade muito alta (molhado)
        }
      }
    }
  }
  delay(100);//aguarda 100ms
}