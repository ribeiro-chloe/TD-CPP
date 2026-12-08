#ifndef SENSOR_H
#define SENSOR_H


#include <string>


using namespace std;

class Sensor{
    public : 
        Sensor();
        Sensor(string, string, string, int, double, double, bool);
        Sensor(const Sensor &s);

        void SetId(string id);
        void SetModel(string model);
        void SetLocation(string loc);
        void SetInstallY(int year);
        void SetHz(double Hz);
        void SetMw(double mW);
        void SetOrder(bool order);


        string GetId()const;
        string GetModel()const;
        string GetLocation()const;
        int GetInstallY()const;
        double GetHz()const;
        double GetMw()const;
        bool GetOrder()const;

        void calibrate(Sensor &s) const;

        virtual string getType()const;
        virtual void printInfo() const;


    private:
        string sensorId;
        string model;
        string location;
        int installationYear;
        double samplingRateHz;
        double powerDrawMw;
        bool isOutOfOrder;

};

class TemperatorSensor : public Sensor { 
    public:
        TemperatorSensor();
        string getType();
    private:
        int measurementRange;

};

class HumiditySensor : public Sensor { 
    public:
        HumiditySensor();
        string getType();
    private:
        int accuracyPercent;

};

class WindSensor : public Sensor { 
    public:
        WindSensor();
        string getType();
    private:
        int bladeCount;

};

#endif