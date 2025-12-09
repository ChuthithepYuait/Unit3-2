#include <Arduino.h>

#define LED_PIN D4   // LED ต่อที่ D4 (GPIO2)
#define POT_PIN A0   // Potentiometer ต่อที่ A0

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(115200);
  delay(500);

  Serial.println("Potentiometer -> PWM LED Control (ESP8266)");
}

void loop() {
  // 1. อ่านค่าจาก Potentiometer (ESP8266: 0 - 1023)
  int rawValue = analogRead(POT_PIN);

  // 2. แปลงค่า ADC -> PWM (0 - 1023)
  int pwmValue = map(rawValue, 0, 1023, 0, 1023);

  // 3. ควบคุมความสว่าง LED
  analogWrite(LED_PIN, pwmValue);

  // 4. แสดงค่าทาง Serial Monitor
  Serial.print("Raw Value: ");
  Serial.print(rawValue);
  Serial.print(" | PWM Value: ");
  Serial.println(pwmValue);

  delay(500);
}
