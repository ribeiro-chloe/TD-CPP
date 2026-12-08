#ifndef WEATHER_STATION_H
#define WEATHER_STATION_H

#include <string>
#include <vector>
#include "sensor.h"

using namespace std;

class WeatherStation{
    private : 
        string name;
        static int MAX_SENSORS;
        vector<Sensor*> sensors;
    
    public : 
        WeatherStation();
        WeatherStation(string,static int,vector<Sensor*>);

        vector<Sensor*> listSensors();
        void addSensor(vector<Sensor*> s,string name);
        Sensor searchSensorById(string id);
        void removeSensorById(string id);
        double averagePowerDrawByType(vector<Sensor*> s);
};

#endif