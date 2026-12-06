#include "GaussianGenerator.h"
#include <cmath>
#include <random>

GaussianGenerator::GaussianGenerator():
moyenne(42), ecart_type(0.56)
{
}

vector<double> GaussianGenerator::generateTimeSeries(int nb){
    vector<double> result = {};
    for( int i = 0; i<nb; i++){
        double u1 = (rand() + 1) / (RAND_MAX +1);
        double u2 = (rand() + 1) / (RAND_MAX +1);
        double z1 = sqrt(-2*log(u1)) * cos(2*M_PI*u2);
        double x = moyenne + ecart_type*z1;
        result.push_back(x);
    } 
    return result;
};