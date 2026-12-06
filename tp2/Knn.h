#ifndef KNN_H
#define KNN_H

using namespace std;
#include <string>
#include "TimeSeriesDataset.h"

class Knn{
    private:
        int k;
        string similarity_measure;
    public:
        Knn();
        Knn(int, string);
        double evaluate(TimeSeriesDataset dataset1, TimeSeriesDataset dataset2, vector<int> ground_truth);
};

#endif