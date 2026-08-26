#include <Arduino.h>
#define LED_PIN 13          // Chân LED báo động
#define SENSOR_PIN A0
int threshold = 300;        // Ngưỡng kích hoạt báo động (300)

void setup() {
    pinMode(LED_PIN, OUTPUT);
    pinMode(SENSOR_PIN, INPUT);
    Serial.begin(9600);
}

void loop() {
    int value = analogRead(SENSOR_PIN);

    // ==========================================
    // 🚨 PHẦN BÁO ĐỘNG (ALARM SECTION) 🚨
    // ==========================================
    if (value > threshold) {
        // BÁO ĐỘNG: Nhấp nháy đèn LED & Phát tín hiệu cảnh báo
        digitalWrite(LED_PIN, !digitalRead(LED_PIN));
        Serial.println("🚨 BÁO ĐỘNG! Giá trị cảm biến vượt ngưỡng cho phép!");
    } else {
        // Trạng thái an toàn: Tắt đèn LED báo động
        digitalWrite(LED_PIN, LOW);
    }

    delay(500); // Tốc độ nhấp nháy báo động
}
