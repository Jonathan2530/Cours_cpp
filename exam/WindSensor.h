#ifndef WIND_SENSOR_H
#define WIND_SENSOR_H

#include <string>
#include "Sensor.h"
using namespace std;

class WindSensor : public Sensor {
    public:
        WindSensor();
        string getType() override;
        void printInfo() override;
    private:
        int bladeCount;
};

#endif