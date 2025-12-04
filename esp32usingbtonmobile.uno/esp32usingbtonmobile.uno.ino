#include "BluetoothSerial.h"

BluetoothSerial SerialBT;  // Create a Bluetooth Serial object

#define LED_PIN 2  // Built-in LED (you can change pin)

void setup() {
  Serial.begin(115200);
  SerialBT.begin("Shrinath BT"); // Bluetooth device name
  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW);
  Serial.println("Bluetooth LED control started. Pair and send 'on' or 'off'");
}

void loop() {
  if (SerialBT.available()) {
    String command = SerialBT.readStringUntil('\n');
    command.trim(); // Remove spaces and newline characters
    Serial.println("Received: " + command);

    if (command.equalsIgnoreCase("on")) {
      digitalWrite(LED_PIN, HIGH);
      SerialBT.println("LED is ON");
      Serial.println("LED turned ON");
    } 
    else if (command.equalsIgnoreCase("off")) {
      digitalWrite(LED_PIN, LOW);
      SerialBT.println("LED is OFF");
      Serial.println("LED turned OFF");
    } 
    else {
      SerialBT.println("Invalid Command! Use 'on' or 'off'");
    }
  }
}