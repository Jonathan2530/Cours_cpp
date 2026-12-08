#include "HumiditySensor.h"
#include <iostream>

HumiditySensor::HumiditySensor(string _name, int n):
accuracyPercent(n)
{
    set_sensorId(_name);
};

string HumiditySensor::getType() {
    return "HumiditySensor";
}

