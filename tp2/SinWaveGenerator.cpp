#include "SinWaveGenerator.h"
#include "cmath"
#include "cstdlib"

SinWaveGenerator::SinWaveGenerator():
amplitude(1), frequence(1), phase(0)
{
}

SinWaveGenerator::SinWaveGenerator(double a, double f, double p):
amplitude(a), frequence(f), phase(p)
{
}

vector<double> SinWaveGenerator::generateTimeSeries(int nb){
    vector<double> result = {};
    for( int i = 0; i<nb; i++){
        int var_r = ( rand() + 1) / (RAND_MAX + 1);
        double a = amplitude * sin(frequence*var_r  + phase);
        result.push_back(a);
    };
    return result;
}