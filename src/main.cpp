#include <Arduino.h>
#include <conexao_wifi.h>
#include <controle_led.h>

bool estado = 0;
void setup() {
  Serial.begin(9600);
  definirPinLED();
  conectarWiFi();
}

void loop() {
  String requisicao = verificarRequisicao();
  if (requisicao.indexOf("LED=ON") != -1) {
    estado = 1;
  }
  if (requisicao.indexOf("LED=OFF") != -1) {
    estado = 0;
  }
  Serial.print("Status do LED: ");
  Serial.println(estado ? "ON" : "OFF");

  controlarLED(estado);
  delay(1000);
}
