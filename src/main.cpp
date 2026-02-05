#include <Arduino.h>
#include <DHT.h>
#define DHTTYPE DHT11
#define DHTPIN 2

DHT dht(DHTPIN, DHTTYPE);
void setup() {
    Serial.begin(9600);
    dht.begin();
    Serial.println("DHT11 Sensor Initialized");
}

void loop() {
    float humitdity = dht.readHumidity();
    float temp = dht.readTemperature();
    if (isnan(humitdity) || isnan(temp)) {
        Serial.println("Failed to read from dht11 sensor");
        delay(2000);
        return;
    }
    Serial.print("Temperature: ");
    Serial.println(temp);
    Serial.print("Humidity: ");
    Serial.println(humitdity);
    delay(2000);
    
}