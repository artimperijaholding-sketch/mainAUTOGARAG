

#include <iostream>
#include "Vehicle.h"
#include "Garage.h"
#define max 1

int main()
{
#if max==0
	//Car* a=new Car(500,"BMW","2019",101,200,4);
	//Lorry* b=new Lorry(700, "Mercedes", "2019", 102, 300, 12);
	//Bicycle* c=new Bicycle(200,"Honda", "2019", 103, 500, "Kross");

	Garage garage;
	//garage.addVehicle(a);
	//garage.addVehicle(b);
	//garage.addVehicle(c);

	garage.showList();
	cout<<endl;
#elif max==1
	int menu;
	Garage garage;
	do {
		cout << "\tMENU" << endl;
		cout << "1 - Show list" << endl;
		cout << "2 - Add vehicle" << endl;
		cout << "3 - Delete vehicle za nomer" << endl;
		cout << "4 - poshuk" << endl;
		cout << "5 - redaguvannya" << endl;
		cout << "6 - sort speed" << endl;
		cout << "0 - Exit" << endl;
		cin >> menu;
		cin.ignore();
		switch (menu)
		{
		case 1:
			garage.showList();
			break;
		case 2: {
			int type;
			Vehicle* obj = nullptr;
			cout << "Enter the type of vehicle (1-Car,2- Bicycle,3- Lorry): ";
			cin >> type;
			if (type == 1)
			{
				obj = new Car();
			}
			else if (type == 2)
			{
				obj = new Bicycle();
			}
			else if (type == 3)
			{
				obj = new Lorry();
			}
			if (obj != nullptr) obj->input();
			garage.addVehicle(obj);
			break;
		}
		case 3:
			garage.deleteVehicle();
			break;
		case 4: {
			int type ;
			cout << "Enter the search vehicle (1-type,2- number,3- speed): ";cin>>type;
			if (type == 1) garage.searchtype();
			else if (type == 2) garage.searchnum();
			else if (type == 3) garage.searchspeed();

			break;
		}
		case 5:
			garage.redaguvannia();
			break;
		case 6:
			garage.sortspeed();
		
	}
		} while (menu != 0);
#endif
		return 0;
	}
