#define BLYNK_TEMPLATE_ID "TMPL3oa4rGMlT"
#define BLYNK_TEMPLATE_NAME "Smart Box Monitor"
#define BLYNK_AUTH_TOKEN "AEUlWtEttsaGadMc5jugYoES0UfYnmTb"

#include <WiFi.h>
#include <WiFiClient.h>
#include <BlynkSimpleEsp32.h>
#include <DHT.h>

#define DHTPIN 4     
#define DHTTYPE DHT11
#define BUZZER 15     // Buzzer on GPIO 15

DHT dht(DHTPIN, DHTTYPE);

char ssid[] = "network";
char pass[] = "1122334455";

void setup() {
  Serial.begin(115200);
  dht.begin();

  pinMode(BUZZER, OUTPUT);
  digitalWrite(BUZZER, LOW);

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);

  Serial.println("System Started...");
}

void loop() {
  Blynk.run();

  float t = dht.readTemperature();

  if (isnan(t)) {
    Serial.println("Failed to read DHT11!");
    return;
  }

  Serial.print("Temperature: ");
  Serial.println(t);

  Blynk.virtualWrite(V1, t);

  // ----------------------
  // ALERT + BUZZER LOGIC
  // ----------------------

  if (t > 20) {
    Blynk.virtualWrite(V3, "🔥 HIGH TEMP ALERT!");
    digitalWrite(BUZZER, HIGH);   // Buzzer ON
  }

  else if (t < 8) {
    Blynk.virtualWrite(V3, "❄ LOW TEMP ALERT!");
    digitalWrite(BUZZER, HIGH);
    delay(300);
    digitalWrite(BUZZER, LOW);
  }

  else {
    Blynk.virtualWrite(V3, "Normal");
    digitalWrite(BUZZER, LOW);    // Buzzer OFF
  }

  delay(2000);
}
