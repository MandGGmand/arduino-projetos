// ============================================
// 3 botões controlam 3 LEDs - botões pinos 11,10,9 / LEDs pinos 7,6,5
// ============================================

const int ledPin = 7; //led no pino 7
const int ledPin2 = 6; //led no pino 6
const int ledPin3 = 5; //led no pino 5
const int Botao = 11;  //botao no pino 11
const int Botao2 = 10; //botao no pino 10
const int Botao3 = 9;  //botao no pino 9
int EstadoBotao = 0;   //estado atual do botao 1
int EstadoBotao2 = 0;  //estado atual do botao 2
int EstadoBotao3 = 0;  //estado atual do botao 3
void setup() {
  pinMode(ledPin, OUTPUT);   //pino 7 como saida (led)
  pinMode(ledPin2, OUTPUT);  //pino 6 como saida (led)
  pinMode(ledPin3, OUTPUT);  //pino 5 como saida (led)
  pinMode(Botao, INPUT_PULLUP);  //pino 11 como entrada (botao 1)
  pinMode(Botao2, INPUT_PULLUP); //pino 10 como entrada (botao 2)
  pinMode(Botao3, INPUT_PULLUP); //pino 9 como entrada (botao 3)
}
void loop(){
  //le o estado de cada botao
  EstadoBotao = digitalRead(Botao);  //le botao 1
  EstadoBotao2 = digitalRead(Botao2); //le botao 2
  EstadoBotao3 = digitalRead(Botao3); //le botao 3

  //botao 1 controla led 1
  if (EstadoBotao == LOW){    //se botao pressionado
    digitalWrite(ledPin, HIGH); //acende led
  }
  else{                       //se botao solto
    digitalWrite(ledPin, LOW);  //apaga led
  }

  //botao 2 controla led 2
  if (EstadoBotao2 == LOW){    //se botao pressionado
    digitalWrite(ledPin2, HIGH); //acende led
  }
  else{                        //se botao solto
    digitalWrite(ledPin2, LOW);  //apaga led
  }

  //botao 3 controla led 3
  if (EstadoBotao3 == LOW){    //se botao pressionado
    digitalWrite(ledPin3, HIGH); //acende led
  }
  else{                        //se botao solto
    digitalWrite(ledPin3, LOW);  //apaga led
  }
}