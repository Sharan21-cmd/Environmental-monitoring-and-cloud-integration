#include <Arduino.h>
#include <WiFi.h>
#include <HTTPClient.h>
#include <DHT.h>
#include <ESP32Servo.h>

const char* ssid = "Wokwi-GUEST";
const char* password = "";

String apiKey = "GONM6U2GGNLUU0TY";
const char* server = "http://api.thingspeak.com/update";

#define DHTPIN 4
#define DHTTYPE DHT22
#define LDR_PIN 16
#define SERVO_PIN 18

DHT dht(DHTPIN, DHTTYPE);
Servo myServo;

void setup() 
{
  Serial.begin(115200);

  pinMode(LDR_PIN, INPUT);

  dht.begin();

  myServo.attach(SERVO_PIN);
  myServo.write(0);  


  WiFi.begin(ssid, password);
  Serial.print("Connecting to WiFi");

  while (WiFi.status() != WL_CONNECTED) 
  {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nConnected to Wokwi WiFi!");
}

void loop() {

  float temp = dht.readTemperature();
  float hum = dht.readHumidity();
  int light = digitalRead(LDR_PIN);

 
  if (isnan(temp) || isnan(hum))
   {
    Serial.println("DHT Read Failed!");
    delay(2000);
    return;
  }

  if (temp > 35) 
  {
    myServo.write(90);  
    Serial.println("⚠ High Temp! Servo ON (90°)");
  } else {
    myServo.write(0);  
    Serial.println("Normal Temp. Servo OFF (0°)");
  }

  Serial.print("Temp: ");
  Serial.print(temp);
  Serial.print(" °C | Humidity: ");
  Serial.print(hum);
  Serial.print(" % | Light: ");
  Serial.println(light);


  if (WiFi.status() == WL_CONNECTED)
   {
    HTTPClient http;

    String url = String(server) + "?api_key=" + apiKey +
                 "&field1=" + String(temp) +
                 "&field2=" + String(hum) +
                 "&field3=" + String(light);

    http.begin(url);
    int httpResponseCode = http.GET();

    Serial.print("HTTP Response: ");
    Serial.println(httpResponseCode);

    http.end();
  }

  Serial.println("----------------------");

  delay(1500); 
}