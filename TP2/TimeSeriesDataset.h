#ifndef TIME_SERIES_DATASET
#define TIME_SERIES_DATASET

#include <vector>

class TimeSeriesDataset{
    public:
        TimeSeriesDataset();
        TimeSeriesDataset(vector<vector<double>>,vector<int>,bool,bool,int,int);

        vector<vector<double>> Znormalization(vector<vector<double>>,bool,int,int);
        double euclidean_distance(const vector<double>, const vector<double>);

    private:
        vector<vector<double>> data;
        vector<int> labels;
        bool isTrain;
        bool znormalize;
        int maxLength;
        int numberOfSamples;

}
