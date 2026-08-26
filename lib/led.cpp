#include "led.h"

void setupLED(int pin) {
    pinMode(pin, OUTPUT);
}

void setLEDState(int pin, bool state) {
    digitalWrite(pin, state ? HIGH : LOW);
}
