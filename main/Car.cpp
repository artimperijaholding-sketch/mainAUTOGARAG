#include "Car.h"

Car::Car()
{
    passengers = 0;
}

Car::Car(float price, string brand, string year, double number, double speed, int passengers)
    : Vehicle(price, brand, year, number, speed), passengers(passengers)
{
}

void Car::setPassengers(int passengers)
{
	this->passengers = passengers;
}

int Car::getPassengers() const
{
    return passengers;
}

void Car::showInfo() const
{
	cout<<getType()<<endl;
	cout<<"Price: "<<price<<endl;
	cout<<"Brand: "<<brand<<endl;
	cout<<"Year: "<<year<<endl;
	cout<<"Number: "<<number<<endl;
	cout<<"Speed: "<<speed<<endl;
	cout<<"Passengers: "<<passengers<<endl<<endl;
}

void Car::save(ofstream& file)const
{
	file<<getType()<<endl;
	file<<price<<endl;
	file<<brand<<endl;
	file<<year<<endl;
	file<<number<<endl;
	file<<speed<<endl;
	file<<passengers<<endl;
}

void Car::load(ifstream& file)
{
	file>>price;
	file.ignore();                          //!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
	getline(file, brand);
	getline(file, year);
	file>>number;
	file>>speed;
	file>>passengers;
}

string Car::getType() const
{
	return "Car";
}

void Car::input()
{
	cout<<"Enter price: "; cin>>price;
	cout<<"Enter brand: "; cin>>brand;
	cout<<"Enter year: "; cin>>year;
	cout<<"Enter number: "; cin>>number;
	cout<<"Enter speed: "; cin>>speed;
	cout<<"Enter passengers: "; cin>>passengers;
}
