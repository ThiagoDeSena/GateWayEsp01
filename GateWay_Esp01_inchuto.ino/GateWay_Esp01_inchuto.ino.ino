#include <ESP8266WiFi.h>
//#include <WiFi.h>

const char* ssid = "wifi_linc03";
const char* password = "yetrbcvifce";
WiFiServer server(502);
char data[512];
int ind = 0;
WiFiClient client;

void setup() {
  // put your setup code here, to run once:
  //Serial.begin(230400);
  Serial.begin(115200);
 
  IPAddress staticIP(192, 168, 4, 1); // IP set to Static
  IPAddress gateway(192, 168, 4, 1);// gateway set to Static
  IPAddress subnet(255, 255, 255, 0);// subnet set to Static

  WiFi.mode(WIFI_AP);// Working mode only as Acess Point

  WiFi.softAP(ssid, password, 2, 0);
  WiFi.config(staticIP, gateway, subnet);

  server.begin();
  delay(5000);
  Serial.println("Server started");
  Serial.println(WiFi.softAPIP());
}

#define MAX_BUF 256
uint8_t dcr[MAX_BUF];
int icd = 0;

void loop() {

  WiFiClient newClient = server.available();
  if (newClient) client = newClient;

  // *** RECEBE DADOS DA SERIAL ***
  // while (Serial.available()) {
  //   if (icd < MAX_BUF) {
  //     dcr[icd++] = Serial.read();
  //   } else {
  //     Serial.read(); // descarta se exceder buffer
  //   }
  // }

  // *** ENVIA AO CLIENTE SE TIVER UMA LINHA COMPLETA ***
  // if (icd > 0 && client && client.connected()) {
  //   client.write(dcr, icd);  // envia tudo de uma vez
  //   icd = 0;                 // limpa buffer
  // }
  
  // *** RECEBE DO CLIENTE E REENVIA PARA A SERIAL ***
  if (client && client.connected() && client.available()) {
    String line = client.readStringUntil('\n');
    Serial.println(line);
  }
}