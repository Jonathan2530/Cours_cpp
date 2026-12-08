#include "Sensor.h"
#include <iostream>

Sensor::Sensor():
sensorId("1"),
model(""), location(""), installationYear(2026),
samplingRateHz(0.0), powerDrawMw(0.0), isOutOfOrder(true)
{
}

Sensor::Sensor(string _sensorId, string _model, string _location, int _installationYear, double _samplingRateHz,
double _powerDrawMw, bool _isOutOfOrder):
sensorId(_sensorId),
model(_model), location(_location), installationYear(_installationYear),
samplingRateHz(_samplingRateHz), powerDrawMw(_powerDrawMw), isOutOfOrder(_isOutOfOrder)
{
}

Sensor::Sensor(Sensor* s):
sensorId(s->get_sensorId()),
model(s->get_model()), location(s->get_location()), installationYear(s->get_installationYear()),
samplingRateHz(s->get_samplingRateHz()), powerDrawMw(s->get_powerDrawMw()), isOutOfOrder(s->get_isOutOfOrder())
{
}

void Sensor::calibrate(){
    if(isOutOfOrder){
        cout << "Sensor" << sensorId << "is out of order";
    }
    else{
        cout << "Calibring sensor" << sensorId << "at" << samplingRateHz << "HZ";
    }
}

void Sensor::printInfo(){
    //cout << "Sensor of" << getType() << ":";
    cout << "Sensor id :" << sensorId;
    cout << "Model :" << model;
    cout << "Location" << location;
    cout << "Installed in : " << installationYear;
    cout << "Sampling rate : " << samplingRateHz;
    cout << "Power draw : " << powerDrawMw;
    if (isOutOfOrder == true){
        cout << "This sensor is working";
    }
}

string Sensor::get_sensorId() const{
    return sensorId;
}

string Sensor::get_model() const{
    return model;
}

string Sensor::get_location() const{
    return location;
}

int Sensor::get_installationYear() const{
    return installationYear;
}

double Sensor::get_samplingRateHz() const{
    return samplingRateHz;
}

double Sensor::get_powerDrawMw() const{
    return powerDrawMw;
}

bool Sensor::get_isOutOfOrder() const{
    return isOutOfOrder;
}

void Sensor::set_sensorId(string n){
    sensorId = n;
}

