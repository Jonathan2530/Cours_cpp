#ifndef STEP_GENERATOR_H
#define STEP_GENERATOR_H

#include "TimeSeriesGenerator.h"

class StepGenerator : public TimeSeriesGenerator{
    public : 
        StepGenerator();
        vector<double> generateTimeSeries(int) override;
};

#endif