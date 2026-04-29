#include <config.h>
#include <Arduino.h>

void definirPinLED() {
  pinMode(LED_PIN, OUTPUT);
}

// Função para controlar o estado do LED
void controlarLED(bool estado) {
  digitalWrite(LED_PIN, estado ? HIGH : LOW);
}