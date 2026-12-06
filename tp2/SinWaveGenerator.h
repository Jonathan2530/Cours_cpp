#ifndef SIN_WAVE_GENERATOR_H
#define SIN_WAVE_GENERATOR_H

#include "TimeSeriesGenerator.h"

class SinWaveGenerator: public TimeSeriesGenerator{
    public : 
        SinWaveGenerator();
        SinWaveGenerator(double, double, double);
        vector<double> generateTimeSeries(int) override;
    private:
        double amplitude;
        double frequence;
        double phase;
};

#endif