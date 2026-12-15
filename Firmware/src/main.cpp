#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_NeoPixel.h>

#define BTN_PIN 1
#define LED_PIN 2
#define SDA_PIN 4
#define SCL_PIN 5

Adafruit_NeoPixel led(1, LED_PIN, NEO_GRB + NEO_KHZ800);
void setup() {
  Serial.begin(115200);
  pinMode(BTN_PIN, INPUT_PULLUP);
  Wire.begin(SDA_PIN, SCL_PIN);
  led.begin();
  led.setBrightness(30);

  // ATECC608B (0x60) の応答チェック
  Wire.beginTransmission(0x60);
  if (Wire.endTransmission() == 0) {
    led.setPixelColor(0, led.Color(0, 255, 0)); // 緑
  } else {
    led.setPixelColor(0, led.Color(255, 100, 0)); // オレンジ
  }
  led.show();
}
void loop() {
  if (digitalRead(BTN_PIN) == LOW) {
    Serial.println("Button pressed!");
    led.setPixelColor(0, led.Color(0, 200, 255)); // 水色
    led.show();
    delay(200);
  }
}