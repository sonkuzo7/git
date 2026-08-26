#include <Arduino.h>
<<<<<<< HEAD
#define LED_PIN 2           // đổi chân LED
#define SENSOR_PIN A0
int threshold = 600;        // tăng ngưỡng
=======
#define LED_PIN 13          // giữ nguyên chân LED
#define SENSOR_PIN A0
int threshold = 300;        // giảm ngưỡng
>>>>>>> dev_a

void loop() {
    int value = analogRead(SENSOR_PIN);
    if (value > threshold)
        digitalWrite(LED_PIN, !digitalRead(LED_PIN));
}
