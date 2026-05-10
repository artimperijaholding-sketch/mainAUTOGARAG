#pragma once
#include "Vehicle.h"
using namespace std;
class Car :
    public Vehicle
{
    int passengers;
    public:
        Car();
        Car(float price, string brand, string year, double number, double speed, int passengers);

		void setPassengers(int passengers);
		int getPassengers()const;

        virtual void showInfo()const override;
        virtual void save(ofstream& file)const override;
        virtual void load(ifstream& file) override;
        virtual string getType()const override ;
        virtual void input() override;
};

