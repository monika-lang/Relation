#pragma once
#include "Vehicle.h"
class Bicycle :
    public Vehicle
{
    int _GearAmmount;
public:
    Bicycle(string name, double max_speed, double weight, int GearAmmount) : Vehicle(name, max_speed, weight), _GearAmmount(GearAmmount) {};

    void Print() {
        cout << "---------------" << endl;
        cout << "Bike info: " << endl;
        cout << "Name: " << _name << endl;
        cout << "Max speed: " << _max_speed << endl;
        cout << "Weight: " << _weight << endl;
        cout << "Gear ammount: " << _GearAmmount << endl;
        cout << "---------------" << endl;
    }
};

