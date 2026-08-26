#include "sensor.h"

void setupSensor(int pin) {
    pinMode(pin, INPUT);
}

int readSensorValue(int pin) {
    return analogRead(pin);
}
