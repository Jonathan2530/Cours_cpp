#include "WeatherStation.h"
#include <algorithm>
#include <iostream>

WeatherStation::WeatherStation():
name(""), sensors({})
{
}

WeatherStation::WeatherStation(string _name):
name(_name), sensors({})
{
}

void WeatherStation::listSensors(){
    for(Sensor s:sensors){
        cout << s.get_sensorId();
    }
}

void WeatherStation::addSensor(Sensor* s){
    for(Sensor s_i:sensors){
        if(s->get_sensorId() == s_i.get_sensorId()){
            cout << "Les doublons ne sont pas autorisées";
            return;
        }
    }
    sensors.push_back(s);
    sort(sensors.begin(), sensors.end());
}

Sensor WeatherStation::searchSensorById(string id){
    for(Sensor s:sensors){
        if(s.get_sensorId() == id){
            return s;
        }
    }
}

void WeatherStation::removeSensorById(string id){
    int i = 0;
    for(Sensor s: sensors){
        i++;
        if(s.get_sensorId() == id){
            sensors.erase(sensors.begin() + i);
        }
    }
}