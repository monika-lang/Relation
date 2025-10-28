#include "Vehicle.h"
#include "Bicycle.h"
#include "Truck.h"
#include "Plane.h"
#include "Ship.h"


int main(){
	Vehicle v("Default", 99.9, 99.9);
	v.Print();
	cout << endl;

	Bicycle b("Speed", 18.8, 27.7, 18);
	b.Print();
	cout << endl;

	Truck t("16-wheeler", 144.841, 90, 4000);
	t.Print();
	cout << endl;

	Plane p("Boeing", 1000, 82190, 11730);
	p.Print();
	cout << endl;

	Ship s("Titanic", 43, 52310000, 2200);
	s.Print();
	cout << endl;
}