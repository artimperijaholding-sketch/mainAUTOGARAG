#pragma once
#include "Vehicle.h"
class Lorry :
    public Vehicle
{
    double gruzload;
public:
    Lorry();
    Lorry(float price, string brand, string year, double number, double speed,double gruzload);

    void setGruzload(double gruzload);
	double getGruzload() const;

    virtual void showInfo()const override;
    virtual void save(ofstream& file)const override;
    virtual void load(ifstream& file) override;
    virtual string getType()const override;
    virtual void input() override;
};

