#include "TimeSeriesDataset.h"
#include <cmath>

TimeSeriesDataset::TimeSeriesDataset(double _znormalize, bool _isTrain):
znormalize(_znormalize), isTrain(_isTrain)
{
}

vector<double> TimeSeriesDataset::normalize(vector<double> series){
    double moyenne = 0;
    for (int i = 0; i < data.size(); i++){
        moyenne += series[i];
    }
    moyenne = moyenne / series.size();

    double ecart_type = 0;
    for (int i = 0; i < data.size(); i++){
        ecart_type += series[i] - moyenne;
    }
    ecart_type = sqrt(ecart_type / series.size());

    vector<double> result = {};
    for (int i = 0; i < data.size(); i++){
        result.push_back( (series[i] - moyenne) / ecart_type);
    }
    return result;
}

double TimeSeriesDataset::euclideanDistance(const vector<double> v1, const vector<double> v2){
    if (v1.size() != v2.size()){
        return -1;
    }

    double distance = 0;
    for( int i = 0; i < v1.size(); i++){
        distance += (v1[i] - v2[i]) * (v1[i] - v2[i]);
    }
    return sqrt(distance);
}

vector<int> TimeSeriesDataset::get_labels() const{
    return labels;
}

void TimeSeriesDataset::addTimeSeries(vector<double> serie, int idx){
    if (znormalize == true){
        vector<double> serie = normalize(serie);
    }
    data[idx] = serie;
}

vector<vector<double>> TimeSeriesDataset::get_data() const{
    return data;
}