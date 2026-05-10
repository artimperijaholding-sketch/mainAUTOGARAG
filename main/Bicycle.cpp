#include "Bicycle.h"

Bicycle::Bicycle()
{
    types = "No name";
}

Bicycle::Bicycle(float price, string brand, string year, double number, double speed, string types)
    : Vehicle(price, brand, year, number, speed), types(types)
{
}

void Bicycle::setTypes(string types)
{
    this->types = types;
}

string Bicycle::getTypes() const
{
    return types;
}

void Bicycle::showInfo() const
{
    cout << getType() << endl;
    cout << "Types: " << types << endl;
    cout << "Price: " << price << endl;
    cout << "Brand: " << brand << endl;
    cout << "Year: " << year << endl;
    cout << "Number: " << number << endl;
    cout << "Speed: " << speed << endl<<endl;

}

void Bicycle::save(ofstream& file) const
{
    file << getType() << endl;
	file << types << endl;
    file << price << endl;
    file << brand << endl;
    file << year << endl;
    file << number << endl;
    file << speed << endl;
}

void Bicycle::load(ifstream& file)
{
    getline(file, types);
    file >> price;
    file.ignore();               //!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
    getline(file, brand);
    getline(file, year);
    file >> number;
    file >> speed;
}

string Bicycle::getType() const
{
    return "Bicycle";
}

void Bicycle::input()
{
    cout << "Enter price: "; cin >> price;
	cout << "Enter types: "; cin >> types;
    cout << "Enter brand: "; cin >> brand;
    cout << "Enter year: "; cin >> year;
    cout << "Enter number: "; cin >> number;
    cout << "Enter speed: "; cin >> speed;
}
