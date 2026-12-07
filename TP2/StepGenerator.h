#ifndef STEP_GENERATOR_H
#define STEP_GENERATOR_H

#include "TimeSeriesGenerator.h"
#include <vector>

class StepGenerator : public TimeSeriesGenerator{
    public:
        StepGenerator();
        vector<double> generateTimeSeries(int) override;
        
    private:
        int nb;
};

#endif