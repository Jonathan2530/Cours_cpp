#ifndef SENSOR_H
#define SENSOR_H

#include <string>
using namespace std;

class Sensor {
    public:
        Sensor();
        Sensor(string);
        Sensor(string, string, string, int, double, double, bool);
        Sensor(Sensor*);
        void calibrate();
        virtual string getType();
        virtual void printInfo();
    private:
        string sensorId;
        string model;
        string location;
        int installationYear;
        double samplingRateHz;
        double powerDrawMw;
        bool isOutOfOrder;
    public:
        string get_sensorId() const;
        string get_model() const;
        string get_location() const;
        int get_installationYear() const;
        double get_samplingRateHz() const;
        double get_powerDrawMw() const;
        bool get_isOutOfOrder() const;

        void set_sensorId(string v);
        void set_model(string v);
        void set_location(string v);
        void set_installationYear(int v);
        void set_samplingRateHz(double v);
        void set_powerDrawMw(double v);
        bool get_isOutOfOrder(bool v);
};

#endif