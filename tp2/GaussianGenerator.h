#ifndef GAUSSIAN_GENERATOR_H
#define GAUSSIAN_GENERATOR_H

#include "TimeSeriesGenerator.h"


class GaussianGenerator : public TimeSeriesGenerator{
    private:
        double ecart_type;
        double moyenne;
    public:
        GaussianGenerator();
        vector<double> generateTimeSeries(int) override;
};

#endif