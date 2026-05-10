#pragma once

#include<vector>
#include<algorithm>
#include <iostream>
#include "Vehicle.h"
#include "Car.h"
#include "Bicycle.h"
#include "Lorry.h"
using namespace std;

class Garage
{
	vector<Vehicle *> garage;

public:
	Garage();
	~Garage();

	void showList()const;
	void addVehicle(Vehicle* obj);

	void deleteVehicle();
	void searchnum()const;
	void searchtype()const;
	void searchspeed()const;
	void redaguvannia()const;
	void sortspeed();


};

