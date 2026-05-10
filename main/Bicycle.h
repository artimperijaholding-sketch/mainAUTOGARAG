#pragma once
#include "Vehicle.h"
class Bicycle :
    public Vehicle
{
    string types;
public:
    Bicycle();
	Bicycle(float price, string brand, string year, double number, double speed, string types);

    void setTypes(string types);
	string getTypes() const;

	virtual void showInfo()const override;
	virtual void save(ofstream& file)const override;
	virtual void load(ifstream& file) override;
	virtual string getType()const override;
	virtual void input() override;
};

