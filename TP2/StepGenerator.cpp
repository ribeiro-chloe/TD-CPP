#include "StepGenerator.h"
#include <cstdlib>
#include <cmath>

StepGenerator::StepGenerator()
nb(0)
{}

vector<double> StepGenerator::generateTimeSeries(int size){
    vector<double> serie;
    int previous = 0;
    serie.push_back(previous);
    double nb = (rand()+1)/(RAND_MAX + 1);

    for(int i=0, i<size;i++){
        if(nb < 0.5){
        previous = rand()%101;
        }else{
            previous = previous;
        } 
        serie.push_back(previous); 
    }
    return serie;
} 