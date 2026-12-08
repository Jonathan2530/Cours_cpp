#ifndef TEMPERATURE_SENSOR_H
#define TEMPERATURE_SENSOR_H

#include <string>
#include "Sensor.h"
using namespace std;

class TemperatureSensor : public Sensor {
    public:
        TemperatureSensor();
        TemperatureSensor(string, int);
        string getType() override;
        void printInfo() override;
    private:
        int measurementRange;
   
};

#endif