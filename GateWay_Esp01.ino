//#include <ESP8266WiFi.h>
#include <WiFi.h>

const char* ssid = "wifi_linc03";
const char* password = "yetrbcvifce";
WiFiServer server(502);
char data[512], dcr[250];
int ind = 0 , icd=0;
WiFiClient client;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
 
  IPAddress staticIP(192, 168, 4, 2); // IP set to Static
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

void loop()
{
  if(!client.connected()){
    client= server.available();  
  }
  else {
   if(Serial.available()>0){
    while(Serial.available()){
    dcr[icd] = Serial.read();
    icd++;
    }
   for(int j=0;j<icd;j++){
   client.print(dcr[j]);
    }
   }

  if (client && client.connected()) {
  if (client.available()) {
    String line = client.readStringUntil('\n');
    Serial.println(line);
  }
}

  icd=0;
  ind=0;

}
}