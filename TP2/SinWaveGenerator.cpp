#include "SinWaveGenerator.h"
#include <cmath>
#include <cstdlib>

SinWaveGenerator::SinWaveGenerator():
amplitude(0),frequence(0),phase(0)
{}

SinWaveGenerator::SinWaveGenerator(double a,double f,double p):
amplitude(a),frequence(f),phase(p)
{}

vector<double> SinWaveGenerator::generateTimeSeries(int size){
    vector<double> serie;
    for (int i=0; i< size;i++){
        double x = (rand()+1)/(RAND_MAX + 1);
        double f = amplitude * std::sin(frequence * x + phase);
        serie.push_back(f);
    }
    return serie;
}