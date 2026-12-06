#include "Knn.h"
#include <vector>
#include <tuple>
#include <algorithm>

Knn::Knn():
k(1), similarity_measure("euclidean_distance")
{
}

Knn::Knn(int _k, string _similarity_measure):
k(_k), similarity_measure(_similarity_measure)
{
}

double Knn::evaluate(TimeSeriesDataset train_data, TimeSeriesDataset test_data, vector<int> ground_truth){
    vector<double> predictions;
    vector<vector<double>> test_data_vectd = test_data.get_data();
    vector<vector<double>> train_data_vectd = train_data.get_data();
    vector<int> train_labels = train_data.get_labels();
    int len = test_data_vectd.size();
    
    for(int i = 0; i < len; i++){
        vector<double> test_series_i = test_data_vectd[i];
        vector<pair<double, int>> dist_voisins;
        for(int j = 0; j < train_data.get_labels().size(); j++){
            vector<double> train_series_i = train_data_vectd[j];
            
            double dist = 0.0;
            if(similarity_measure == "euclidean_distance"){
                dist = train_data.euclideanDistance(test_series_i, train_series_i);
            }
            else{
                dist = train_data.euclideanDistance(test_series_i, train_series_i);
            }
            dist_voisins.push_back({dist, train_labels[j]});
        }
        
        sort(dist_voisins.begin(), dist_voisins.end());

    }
    
    // comptage des vrais
    int nb_correct = 0;
    vector<int> labels_test_data = test_data.get_labels();
    for( int i = 0; i< labels_test_data.size(); i++){
        if(labels_test_data[i] == ground_truth[i]){
            nb_correct += 1;
        }
    }
    return (double) nb_correct / labels_test_data.size();
}