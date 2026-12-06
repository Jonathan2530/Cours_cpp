#include "StepGenerator.h"
#include "cstdlib"

StepGenerator::StepGenerator()
{
};

vector<double> StepGenerator::generateTimeSeries(int nbr){
    vector<double> result = {};
    double precedent = 0;
    for( int i = 0; i<nbr; i++){
        double nb = (rand() + 1) / (RAND_MAX + 1);
        if (nb < 0.5){
            precedent = rand() % 101;
        }
        else{
            precedent = precedent;
        }
        result.push_back(precedent);
    }
    return result;
};