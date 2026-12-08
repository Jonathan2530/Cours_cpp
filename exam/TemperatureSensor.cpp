#include "TemperatureSensor.h"
#include <iostream>

TemperatureSensor::TemperatureSensor(string _name,int n):
measurementRange(n)
{
    set_sensorId(_name);
};

string TemperatureSensor::getType() {
    return "TemperatureSensor";
}

void TemperatureSensor::printInfo(){
    cout << "Sensor of" << getType() << ":";
    cout << "Sensor id :" << get_sensorId();
    cout << "Model :" << get_model();
    cout << "Location" << get_location();
    cout << "Installed in : " << get_installationYear();
    cout << "Sampling rate : " << get_samplingRateHz();
    cout << "Power draw : " << get_powerDrawMw();
    if (get_isOutOfOrder() == true){
        cout << "This sensor is working";
    }
}