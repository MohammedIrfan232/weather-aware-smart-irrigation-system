#include <ESP8266WiFi.h>
#include <DHT.h>

#define DHTPIN D4
#define DHTTYPE DHT11

const char* ssid = "YOUR_WIFI";
const char* password = "YOUR_PASS";

DHT dht(DHTPIN, DHTTYPE);
int soilPin = A0;
int relayPin = D1;

void setup(){
  Serial.begin(9600);
  pinMode(relayPin, OUTPUT);
  WiFi.begin(ssid,password);
  dht.begin();

  while(WiFi.status()!=WL_CONNECTED){
    delay(500);
    Serial.print(".");
  }
  Serial.println("WiFi Connected");
}

void loop(){
  int soil = analogRead(soilPin);
  float temp = dht.readTemperature();
  float hum = dht.readHumidity();

  bool rainPrediction = hum>70;

  if(soil>500 && !rainPrediction){
    digitalWrite(relayPin,HIGH);
  }else{
    digitalWrite(relayPin,LOW);
  }

  Serial.println("Data Sent");
  delay(5000);
}