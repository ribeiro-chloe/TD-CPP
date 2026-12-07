#ifndef TIME_SERIES_GENERATOR_H
#define TIME_SERIES_GENERATOR_H

#include <vector>

class TimeSeriesGenerator{

    public:
        TimeSeriesGenerator();
        TimeSeriesGenerator(int);

        virtual vector<double> generateTimeSeries(int)=0;
        void static printTimeSeries(const vector<double>);

    private:
        int seed;
};

#endif