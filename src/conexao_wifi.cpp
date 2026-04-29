#include <config.h>
#include <ESP8266WiFi.h>
#include <Arduino.h>

WiFiServer server(80);

// Função para conectar à rede Wi-Fi
void conectarWiFi() {
  Serial.print("Conectando-se à rede Wi-Fi: ");
  Serial.println(WIFI_SSID);

  WiFi.begin(WIFI_SSID, SENHA);

  while (WiFi.status() != WL_CONNECTED) {
    delay(1000);
    Serial.println("Conectando...");
  }

  Serial.println("Conectado à rede Wi-Fi!");
  server.begin();
  Serial.println("Servidor iniciado!");
  Serial.print("http://");
  Serial.print("Endereço IP: ");
  Serial.println(WiFi.localIP());

}

String verificarRequisicao() {
  WiFiClient cliente = server.accept();
  if(!cliente) {
    return "";
  }
  Serial.println("Novo cliente conectado!");
  while (!cliente.available()){
    delay(1);
  }
  String requisicao = cliente.readStringUntil('\r');
  Serial.println(requisicao);    
  cliente.flush();
  
  cliente.println("HTTP/1.1 200 OK");
  cliente.println("Content-Type: text/html");
  cliente.println("");
  cliente.println("<!DOCTYPE HTML>");

  cliente.println("<html>");
  cliente.println("<head><title>Controle de LED</title></head>");
  cliente.println("<br><br>");
  cliente.println("<a href=\"/LED=ON\"><button style=\"font-size:24px; padding:10px 20px;\">Ligar LED</button></a>");
  cliente.println("<a href=\"/LED=OFF\"><button style=\"font-size:24px; padding:10px 20px;\">Desligar LED</button></a><br/>");
  cliente.println("</html>");
  return requisicao;
} 
