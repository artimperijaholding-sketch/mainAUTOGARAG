#include "Vehicle.h"

Vehicle::Vehicle()
{
    price = 0;
    brand = "No name";
    year = "0000";
	number = 0;
	speed = 0;
}

Vehicle::Vehicle(float price, string brand, string year, double number, double speed)
{
	this->price = price;
	this->brand = brand;
	this->year = year;
	this->number = number;
	this->speed = speed;
}

Vehicle::~Vehicle()
{
}

void Vehicle::setPrice(float price)
{
    this->price = price;
}

void Vehicle::setBrand(string brand)
{
    this->brand = brand;
}

void Vehicle::setYear(string year)
{
    this->year = year;
}

void Vehicle::setNumber(double number)
{
    this->number = number;
}

void Vehicle::setSpeed(double speed)
{
    this->speed = speed;
}

float Vehicle::getPrice() const
{
    return price;
}

string Vehicle::getBrand() const
{
    return brand;
}

string Vehicle::getYear() const
{
    return year;
}

double Vehicle::getNumber() const
{
    return number;
}

double Vehicle::getSpeed() const
{
    return speed;
}
