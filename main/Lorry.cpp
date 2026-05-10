#include "Lorry.h"

Lorry::Lorry()
{
    gruzload = 0;
}

Lorry::Lorry(float price, string brand, string year, double number, double speed, double gruzload)
    : Vehicle(price, brand, year, number, speed), gruzload(gruzload)
{
}

void Lorry::setGruzload(double gruzload)
{
	this->gruzload = gruzload;
}

double Lorry::getGruzload() const
{
    return gruzload;
}

void Lorry::showInfo() const
{
	cout << getType() << endl;
	cout << "Price: " << price << endl;
	cout << "Brand: " << brand << endl;
	cout << "Year: " << year << endl;
	cout << "Number: " << number << endl;
	cout << "Speed: " << speed << endl;
	cout << "Gruzload: " << gruzload << endl<<endl;
	
}

void Lorry::save(ofstream& file) const
{
	file << getType() << endl;
	file << price << endl;
	file << brand << endl;
	file << year << endl;
	file << number << endl;
	file << speed << endl;
	file << gruzload << endl;
}

void Lorry::load(ifstream& file)
{
	file >> price;
	file.ignore();                //!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
	getline(file, brand);
	getline(file, year);
	file >> number;
	file >> speed;
	file >> gruzload;
}

string Lorry::getType() const
{
    return "Lorry";
}

void Lorry::input()
{
	cout << "Enter price: "; cin >> price;
	cout << "Enter brand: "; cin >> brand;
	cout << "Enter year: "; cin >> year;
	cout << "Enter number: "; cin >> number;
	cout << "Enter speed: "; cin >> speed;
	cout << "Enter gruzload: "; cin >> gruzload;
}
