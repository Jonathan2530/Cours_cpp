#ifndef HUMIDITY_SENSOR_H
#define HUMIDITY_SENSOR_H

#include <string>
#include "Sensor.h"
using namespace std;

class HumiditySensor : public Sensor {
    public:
        HumiditySensor();
        HumiditySensor(string, int);
        string getType() override;
        void printInfo() override;
    private:
        int accuracyPercent;
};

#endif