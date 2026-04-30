# ESP8266 WiFi LED Control

Projeto de controle de LED via rede Wi-Fi utilizando o ESP8266.
Permite ligar e desligar um LED através de requisições HTTP feitas por navegador ou outros dispositivos na mesma rede.

---

# Funcionalidades
Conexão do ESP8266 à rede Wi-Fi
Servidor HTTP embarcado
Controle de LED via requisição web
Resposta simples para interação com o usuário

---

# Tecnologias utilizadas
C++ (Arduino Framework)
PlatformIO
ESP8266
Biblioteca ESP8266WiFi

---

# Como funciona

O ESP8266 atua como um servidor web.
Ao acessar o IP do dispositivo pelo navegador, é possível enviar comandos para controlar o estado do LED.

Exemplo de fluxo:

- ESP conecta ao Wi-Fi
- Servidor inicia

- Usuário acessa via navegador:

http://<IP_DO_ESP>/LED=ON
http://<IP_DO_ESP>/LED=OFF
- O LED responde ao comando

---

# Configuração

1. Clone o repositório
  - git clone https://github.com/KayqueBrasil/Wifi-Led-Control.git

2. Configure o Wi-Fi

  - No arquivo de conexão (conexao_wifi.cpp ou similar), altere:

  - const char* ssid = "SEU_WIFI";
  - const char* password = "SUA_SENHA";
3. Compile e envie para o ESP8266

* Usando PlatformIO:
* 
-pio run --target upload

---

# Hardware

ESP8266 (NodeMCU)
LED (3.3v)
e Protoboard 

---

# Mapeamento básico

Componente	Pino
LED	D7 (GPIO13)

---

# Ideias futuras

Interface web mais amigável (HTML/CSS)
Integração com MQTT
Controle de múltiplos dispositivos
Monitoramento em tempo real

---

# Autor

Desenvolvido por Kayque

#  Observação

Projeto desenvolvido para fins de aprendizado em sistemas embarcados, redes e automação.
