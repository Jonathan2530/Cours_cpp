#include "GaussianGenerator.h"
#include "TimeSeriesGenerator.h"
#include "SinWaveGenerator.h"
#include "StepGenerator.h"
#include "TimeSeriesDataset.h"
#include "Knn.h"
#include <iostream>

int main(){
    // Test GaussianGenerator
    GaussianGenerator* gauss_gen = new GaussianGenerator();
    vector<double> serie1 = (*gauss_gen).generateTimeSeries(5);
    (*gauss_gen).printTimeSeries(serie1);

    // Test StepGenerator
    //stepGenerator* step_gen = new stepGenerator();
    //vector<double> serie2 = (*step_gen).generateTimeSeries(5);
    //(*step_gen).printTimeSeries(serie2);

    // TEst
    TimeSeriesDataset trainData(false, true), testData(false, false);

    GaussianGenerator gsg;
    SinWaveGenerator swg;
    StepGenerator stg;

    vector<double> gaussian1 = gsg.generateTimeSeries(11);
    trainData.addTimeSeries(gaussian1, 0);
    vector<double> gaussian2 = gsg.generateTimeSeries(11);
    trainData.addTimeSeries(gaussian2, 0);

    vector<double> sin1 = swg.generateTimeSeries(11);
    trainData.addTimeSeries(sin1, 1);
    vector<double> sin2 = swg.generateTimeSeries(11);
    trainData.addTimeSeries(sin2, 1);

    vector<double> step1 = stg.generateTimeSeries(11);
    trainData.addTimeSeries(step1, 2);
    vector<double> step2 = stg.generateTimeSeries(11);
    trainData.addTimeSeries(step2, 2);

    vector<int> ground_truth;
    testData.addTimeSeries(gsg.generateTimeSeries(11));
    ground_truth.push_back(0);

    testData.addTimeSeries(swg.generateTimeSeries(11));
    ground_truth.push_back(1);

    testData.addTimeSeries(stg.generateTimeSeries(11));
    ground_truth.push_back(2);

    Knn knn_1(1, "dtw");

    cout << knn_1.evaluate(trainData, testData, ground_truth) << endl;

    Knn knn_2(2, "euclidean_distance");

    cout << knn_2.evaluate(trainData, testData, ground_truth) << endl;

    Knn knn_3(3, "euclidean_distance");

    cout << knn_3.evaluate(trainData, testData, ground_truth) << endl;

    return 0;
}

