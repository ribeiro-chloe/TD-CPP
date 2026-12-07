#ifndef GAUSSIAN_GENERATOR_H
#define GAUSSIAN_GENERATOR_H

#include "TimeSeriesGenerator.h"
#include <vector>

class GaussianGenerator : public TimeSeriesGenerator{
    public:
        GaussianGenerator();
        GaussianGenerator(double moyenne,double ecartType);
        vector<double> generateTimeSeries(int) override;
    private:
        double moyenne;
        double ecartType;
};

#endif