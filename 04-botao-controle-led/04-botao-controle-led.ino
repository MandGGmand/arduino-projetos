// ============================================
// Botão controla LED - botão pino 11, LED pino 7
// ============================================

const int ledPin = 7; //led no pino 7
const int Botao = 11; //botao no pino 11
int EstadoBotao = 0; //Variavel para ler o status do pushbutton
void setup(){
pinMode(ledPin, OUTPUT); //Pino do led será saída
pinMode(Botao, INPUT_PULLUP); //Pino com botão será entrada
}
void loop(){
EstadoBotao = digitalRead(Botao); /*novo estado do botão vai ser igual ao que
Arduino ler no pino onde está o botão.
Poderá ser ALTO (HIGH)se o botão estiver solto
ou BAIXO (LOW),se o botão
estiver Pressionado */
if (EstadoBotao == LOW){ //Se botão estiver pressionado (LOW)
digitalWrite(ledPin, HIGH); // acende o led do pino 5.
}
else{ //se não estiver pressionado
digitalWrite(ledPin, LOW); //deixa o led do pino 5 apagado
}
}