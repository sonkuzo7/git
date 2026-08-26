#ifndef SENSOR_H
#define SENSOR_H

#include <Arduino.h>

void setupSensor(int pin);
int readSensorValue(int pin);

#endif
