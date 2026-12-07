#include "TimeSeriesGenerator.h"
#include <iostream>

using namespace std;

TimeSeriesGenerator::TimeSeriesGenerator():
seed(1)
{}

TimeSeriesGenerator::TimeSeriesGenerator(int id):
seed(id)
{}

TimeSeriesGenerator::generateTimeSeries(int size){
    //série générée dans un vecteur de type double
}

TimeSeriesGenerator::printTimeSeries(vector<double> serie){
    for(int i=0; i< serie.size();i++){
        cout < i< endl;
    }

}