#include "GaussianGenerator.h"
#include <cstdlib>
#include <cmath>

GaussianGenerator::GaussianGenerator():
moyenne(1),ecartType(1)
{}

GaussianGenerator::GaussianGenerator():
{}


vector<double> GaussianGenerator::generateTimeSeries(int size){
    vector<double> serie;
    for (int i=0;i<size;i++){
        double u1=(rand()+1)/(RAND_MAX + 1);
        double u2=(rand()+1)/(RAND_MAX + 1);
        double z = std::sqrt(-2*std::log(u1)) * std::cos(2*M_PI*u2);
        double x = moyenne + (ecartType * z);
        serie.push_back(x);
    }
    return serie;
}