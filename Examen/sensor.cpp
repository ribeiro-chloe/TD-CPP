#include "sensor.h"
#include <iostream>
#include <string>

using namespace std;

Sensor::Sensor():
sensorId("snr-001"),model("DTH01"),location("RDC"),installationYear(2021),samplingRateHz(0.0),powerDrawMw(0.0),isOutOfOrder(True)
{
}

Sensor::Sensor(string s, string m, string l, int i, double sample, double power, bool o):
sensorId(s),model(m),location(l),installationYear(i),samplingRateHz(sample),powerDrawMw(power),isOutOfOrder(o)
{
}

Sensor::Sensor(const Sensor &s):
sensorId(s.sensorId),model(s.model),location(s.location),installationYear(s.installationYear),samplingRateHz(s.samplingRateHz),powerDrawMw(s.powerDrawMw),isOutOfOrder(s.isOutOfOrder)
{
 
}


//Getters
string Sensor::GetId()const{
    return sensorId;
}

string Sensor::GetLocation()const{
    return location;
}

string Sensor::GetModel()const{
    return model;
}

int Sensor::getInstallY()const{
    return installationYear;
}

double Sensor::GetHz()const{
    return samplingRateHz;
}

double Sensor::GetMw()const{
    return powerDrawMw;
}

bool Sensor::GetOrder()const{
    return isOutOfOrder;
}


//Setters
void Sensor::SetId(string id){
    sensorId = id;
}

void Sensor::SetModel(string m){
    model = m;
}

void Sensor::SetLocation(string loc){
    location = loc;
}

void Sensor::SetInstallY(int year){
    installationYear = year;
}

void Sensor::SetHz(double Hz){
    samplingRateHz = Hz;
}

void Sensor::SetMw(double mW){
    powerDrawMw = mW;
}

void Sensor::SetOrder(bool order){
    isOutOfOrder = order;
}



//Fonction

void Sensor::calibrate(Sensor &s){
    snr = s.sensorId;
    if(s.isOutOfOrder == True){
        cout << "Sensor " << snr << " is out of order" << endl;
    }else{
        hz = s.samplingRateHz;
        cout << "Calibrating sensor " << snr << " at " < hz < " Hz" << endl;
    }
}

TemperatorSensor::TemperatorSensor() : Sensor():
measurementRange(0)
{}

HumiditySensor::HumiditySensor() : Sensor():
accuracyPercent(0){}

WindSensor::WindSensor() : Sensor():
bladeCount(0){}

string TemperatorSensor::getType(){
    return "temperature"
}
string WindSensor::getType(){
    return "wind"
}
string HumiditySensor::getType(){
    return "humidity"
}

string Sensor::getType(){
    return "unknown type"
}

void Sensor::printInfo(Sensor &s){
    type = s.getType();
    cout << "Sensor of " << type << " : " << endl;
    cout << "Sensor id : " << s.sensorId << endl;
    cout << "Model : " << s.model << endl;
    cout << "Location : " << s.location << endl;
    cout << "Installed in : " << s.installationYear << endl;
    cout << "sampling rate : " << s.samplingRateHz << endl;
    cout << "Power draw : " << s.powerDrawMw << endl;
    if(s.isOutOfOrder == True){
        cout << "This sensor is out of order " << endl;
    }else{
        cout << "This sensor is working " << endl;
    }

}