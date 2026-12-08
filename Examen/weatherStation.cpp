#include "weatherStation.h"
#include <cmath>

using namespace std;

WeatherStation::WeatherStation(){}

WeatherStation::WeatherStation(string n,static int max,vector<Sensor*> s):
name(n),MAX_SENSORS(max),sensors(s)
{
}

vector<Sensor*> WeatherStation::listSensors(){}


void WeatherStation::addSensor(vector<Sensor*> s,string n){
    s.push_back(n);
}