#ifndef SIN_WAVE_GENERATOR
#define SIN_WAVE_GENERATOR

#include "TimeSeriesGenerator.h"
#include <vector>

class SinWaveGenerator : public TimeSeriesGenerator{
    public:
        SinWaveGenerator();
        SinWaveGenerator(double,double,double);
        vector<double> generateTimeSeries(int size);
    private:
        double amplitude;
        double frequence;
        double phase;
};

#endif