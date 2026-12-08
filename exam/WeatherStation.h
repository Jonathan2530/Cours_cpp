#ifndef WEATHER_STATION_H
#define WEATHER_STATION_H

#include <vector>
#include <string>
#include "Sensor.h"
using namespace std;

class WeatherStation{
    private:
        string name;
        static int MAX_SENSORS;
        vector<Sensor*> sensors;
    public:
        WeatherStation();
        WeatherStation(string);
        void listSensors();
        void addSensor(Sensor*);
        Sensor searchSensorById(string id);
        void removeSensorById(string id);
        void averagePowerDrawByType();
};

#endif