// ============================================
// Sensor ultrassônico + motor - trigger pino 7, echo pino 6, motor pino 9
// ============================================

const int Motor = 9; // define o pino 9  como o Motor
int SonarTrigger = 7; // define o pino 7 como Trigger
int SonarEcho = 6; // define o pino 6 como Echo
int distancia = 0; // Variável utilizada para calcular a distância em cm
int tempo = 0; // Tempo medido pelo sensor em microsegundos

void setup() { // Definindo os pinos de entrada e saída
pinMode(Motor, OUTPUT);
pinMode(SonarTrigger, OUTPUT); // Função de emitir o som (altofalante - Saída)
pinMode(SonarEcho, INPUT); //Função de receber um som (microfone - Entrada)
Serial.begin(9600); // Para escrever no monitor serial
}

void loop() {
digitalWrite(SonarTrigger,LOW); // Estabiliza sensor
delay(2);
digitalWrite(SonarTrigger, HIGH); // Envia um pulso para ativar
delay(10);
digitalWrite(SonarTrigger,LOW);
tempo = pulseIn(SonarEcho, HIGH);
distancia = tempo/58.2; // Distancia = tempo * velocidade do som / 2 (Velocidade do som é 340 m/s)
Serial.print("Distancia medida: ");
Serial.print(distancia);
Serial.println("cm");
delay(500); // Mede a cada 1 segundo
if (distancia < 100) { //Verifica se a distância é menor do que 100 cm
digitalWrite(Motor, HIGH);
 } else 
digitalWrite(Motor, LOW);
}