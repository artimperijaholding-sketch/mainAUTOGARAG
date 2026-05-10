#pragma once
#include<string>
#include<fstream>
#include<vector>
#include <iostream>
using namespace std;

class Vehicle
{
protected:
	float price;
	string brand;
	string year;
	double number;
	double speed;
public:
	Vehicle();
	Vehicle(float price, string brand, string year,double number, double speed);
	virtual ~Vehicle();

	void setPrice(float price);
	void setBrand(string brand);
	void setYear(string year);
	void setNumber(double number);
	void setSpeed(double speed);
	float getPrice()const;
	string getBrand()const;
	string getYear()const;
	double getNumber()const;
	double getSpeed()const;

	virtual void showInfo()const=0;
	virtual void save(ofstream& file)const = 0;
	virtual void load(ifstream& file) = 0;
	virtual string getType()const = 0;
	virtual void input() = 0;

};

