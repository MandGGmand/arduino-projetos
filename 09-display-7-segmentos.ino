// ============================================
// Display 7 segmentos - contador 0-9, pinos 13-7 para segmentos a-g
// ============================================

const int pinos[7] = {13, 12, 11, 10, 9, 8, 7}; //pinos dos segmentos (a-g)

//mapeamento dos digitos no display de 7 segmentos
//cada linha = um digito, cada coluna = um segmento (a-g)
const byte digitos[10][7] = {
  {0, 0, 0, 0, 0, 0, 1}, // 0
  {1, 0, 0, 1, 1, 1, 1}, // 1
  {0, 0, 1, 0, 0, 1, 0}, // 2
  {0, 0, 0, 0, 1, 1, 0}, // 3
  {1, 0, 0, 1, 1, 0, 0}, // 4
  {0, 1, 0, 0, 1, 0, 0}, // 5
  {0, 1, 0, 0, 0, 0, 0}, // 6
  {0, 0, 0, 1, 1, 1, 1}, // 7
  {0, 0, 0, 0, 0, 0, 0}, // 8
  {0, 0, 0, 0, 1, 0, 0}  // 9
};

void setup() {
  //configura todos os pinos como saida
  for (int i = 0; i < 7; i++) {
    pinMode(pinos[i], OUTPUT);
  }
}

void loop() {
  //conta de 0 a 9, um numero por segundo
  for (int contador = 0; contador < 10; contador++) {
    mostrarNumero(contador); //exibe o numero atual
    delay(1000);             //aguarda 1 segundo
  }
}

void mostrarNumero(int numero) {
  //ativa cada segmento conforme o digito selecionado
  for (int segmento = 0; segmento < 7; segmento++) {
    digitalWrite(pinos[segmento], digitos[numero][segmento]);
  }
}