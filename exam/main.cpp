#include "HumiditySensor.h"
#include "Sensor.h"
#include "TemperatureSensor.h"
#include "WeatherStation.h"
#include "WindSensor.h"

HumiditySensor t_s1("Capteur hum", 1);
TemperatureSensor h_s1("Capteur temp",1);

Sensor* sens1 = dynamic_cast<Sensor*>(t_s1);

WeatherStation station1("Station 1");

station1.addSensor(sens1);
station1.addSensor(new HumiditySensor("Capteur hum", 1));
station1.addSensor(new TemperatureSensor("Capteur temp",1));

station1.listSensors();

station1.removeSensorById("Capteur hum");
station1.listSensors();