#include "Garage.h"

Garage::Garage()
{
	ifstream file("garage.txt");
	if (file.is_open())
	{
		
		Vehicle* obj = nullptr;
		string type="";
		while (!file.eof())
		{
			getline(file, type);
			if (type.empty()) continue;
			else if (type == "Car")
			{
				obj = new Car();
				obj->load(file);
				garage.push_back(obj);
			}
			else if (type == "Bicycle")
			{
				obj = new Bicycle();
				obj->load(file);
				garage.push_back(obj);
			}
			else if (type == "Lorry")
			{
				obj = new Lorry();
				obj->load(file);
				garage.push_back(obj);
			}

			
		}
		file.close();
	}
}

Garage::~Garage()
{
	ofstream file("garage.txt",ios::out|ios::trunc);
	if (file.is_open())
	{
		for (auto i : garage)
			i->save(file);
		file.close();
	}
	
	for (auto i : garage)
		delete i;
}

void Garage::showList() const
{
	for (auto i : garage)
		i->showInfo();
		cout<<endl;
}

void Garage::addVehicle(Vehicle* obj)
{
	
	if (obj != nullptr)
		garage.push_back(obj);
}

void Garage::deleteVehicle()
{
	double num;
	cout << "Enter vehicle number: "; cin >> num;
	for (auto i = garage.begin(); i != garage.end(); i++)
		if ((*i)->getNumber() == num)
		{
			delete* i;
			garage.erase(i);
			cout<< "Deleted"<<endl;
			return ;
		}
	cout<< "Not found"<<endl;
}

void Garage::searchnum() const
{
	double num;
	cout << "Enter vehicle number: "; cin >> num;
	for (auto i : garage)
		if (i->getNumber() == num)
		{
			i->showInfo();
			
		}
	
}

void Garage::searchtype() const
{
	string type;
	cout << "Enter vehicle type: "; cin >> type;
	for (auto i : garage)
		if (i->getType() == type)
		{
			i->showInfo();

		}
		
	
}

void Garage::searchspeed() const
{
	double speed;
	cout << "Enter vehicle speed: "; cin >> speed;
	for (auto i : garage)
		if (i->getSpeed() == speed)
		{
			i->showInfo();
			
		}
	
}

void Garage::redaguvannia() const
{
	double num;
	cout << "Enter vehicle number: "; cin >> num;
	for (auto i : garage)
		if (i->getNumber() == num)
		{
			i->showInfo();
			cout<<endl;
			i->input();
			return;
		}
	
}

void Garage::sortspeed() 
{
	sort(garage.begin(), garage.end(), [](Vehicle* a, Vehicle *b) {return a->getSpeed() < b->getSpeed(); });
	for (auto i : garage)
		i->showInfo();
}
