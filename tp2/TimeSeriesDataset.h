#ifndef TIME_SERIES_DATASET_H
#define TIME_SERIES_DATASET_H

using namespace std;
#include <vector>

class TimeSeriesDataset{
    public:
        TimeSeriesDataset(double, bool);
        TimeSeriesDataset(double, bool, vector<vector<double>>, vector<int>, int, int);
        vector<double> normalize(vector<double>);
        double euclideanDistance(vector<double>, vector<double>);
        vector<int> get_labels() const;
        void addTimeSeries(vector<double>, int idx);
        vector<vector<double>> get_data() const;

    private:
        bool znormalize;
        bool isTrain;
        vector<vector<double>> data;
        vector<int> labels;
        int maxlength;
        int numberOfSamples;
};

#endif