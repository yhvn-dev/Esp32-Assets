#include "WiFi.h"
#define blueLedPin 2


void setup() {
  pinMode(blueLedPin,OUTPUT);

  Serial.begin(115200);
  Wifi.mode(WIFI_STA);
  Wifi.disconnect();
  delay(1000);

}

void loop() {
  Serial.println("Scanning Available networks...")
  digitalWrite(blueLedPin,HIGH);


  int n = Wifi.scanNetworks();
  if(n!=0){
    digitalWrite(blueLedPin,HIGH);
    Serial.print(n); Serial.println("network(s) found");

    for(int i=0; i<n; ++i){
      Serial.print("network"); Serial.print(i + 1); Serial.print(": ");
      Serial.printO(WiFi.SSID(i));
      Serial.print("("); Serial.print(WiFi.RSSI(i)));  Serial.print("(");
      Serial.println((WiFi.encryptionType(i) == WIFI_AUTH_OPEN) ? "open":" ***");
      delay(50);


    }else{
      Serial.println("no available networks found");
    }


  }



}
