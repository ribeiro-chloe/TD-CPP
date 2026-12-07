#include "TimeSeriesDataset"

#include <cmath>


TimeSeriesDataset::TimeSeriesDataset():
data(),znormalize(False),maxLength(),labels(),isTrain(),numberOfSamples()
{}

TimeSeriesDataset::TimeSeriesDataset(vector<vector<double>> d,vector<int> l,bool i,bool z,int m,int n):
data(d),labels(l),isTrain(i),znormalize(z),maxLength(m),numberOfSamples(n)
{}

vector<vector<double>> TimeSeriesDataset::Znormalization(bool normalize,vector<vector<double>> data,int nS){
    if(normalize == True){

        for(int i=0;i<nS;i++){
            //calcul moyenne
            double sum;
            for(int j; j< data[i].size();j++){
                sum += data[i][j];
            }

            double mean = sum/data[i].size();

            //calcul ecrat-type
            double sum_d;
            for(int k=0; k<data[i].size();k++){
                sum_d += (data[i][k] - mean) * (data[i][k] - mean);
            }

            double s_dev = std::sqrt((1/data[i].size())*sum_d);

            for(int l=0;l<data[i].size();l++){
                data[i][l]=(data[i][l]-mean)/sum_d;
            }
        }
    }
}