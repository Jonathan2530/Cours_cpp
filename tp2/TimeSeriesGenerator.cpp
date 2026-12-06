#include "TimeSeriesGenerator.h"
#include <iostream>

TimeSeriesGenerator::TimeSeriesGenerator():
seed(42)
{
}

TimeSeriesGenerator::TimeSeriesGenerator(int _seed):
seed(_seed)
{
}

void TimeSeriesGenerator::printTimeSeries(const vector<double> series){
    for(double val:series){
        cout << val << " " << endl;
    }
}
