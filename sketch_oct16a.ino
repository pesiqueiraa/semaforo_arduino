// Semáforo com ponteiros
// Vermelho: 12
// Amarelo: 10
// Verde: 8

int ledVermelho = 8;
int ledAmarelo = 10;
int ledVerde = 12;

// Ponteiros para os LEDs
int* pVermelho = &ledVermelho;
int* pAmarelo = &ledAmarelo;
int* pVerde = &ledVerde;

void setup() {
  // Define todos os pinos como saída usando ponteiros
  pinMode(*pVermelho, OUTPUT);
  pinMode(*pAmarelo, OUTPUT);
  pinMode(*pVerde, OUTPUT);
}

void loop() {
  // Vermelho aceso
  digitalWrite(*pVermelho, HIGH);
  digitalWrite(*pAmarelo, LOW);
  digitalWrite(*pVerde, LOW);
  delay(3000);

  // Amarelo aceso
  digitalWrite(*pVermelho, LOW);
  digitalWrite(*pAmarelo, HIGH);
  digitalWrite(*pVerde, LOW);
  delay(1000);

  // Verde aceso
  digitalWrite(*pVermelho, LOW);
  digitalWrite(*pAmarelo, LOW);
  digitalWrite(*pVerde, HIGH);
  delay(3000);
}
