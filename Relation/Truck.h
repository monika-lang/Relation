#pragma once
#include "Vehicle.h"
class Truck :
    public Vehicle
{
    double Capacity;
public:
    Truck(string name, double max_speed, double weight, double insideCapacity) : Vehicle(name, max_speed, weight), Capacity(insideCapacity) {};

    void Print() {
        cout << "---------------" << endl;
        cout << "Truck info: " << endl;
        cout << "Brand: " << _name << endl;
        cout << "Max speed: " << _max_speed << endl;
        cout << "Weight: " << _weight << endl;
        cout << "Space in the truck (cubic feet): " << Capacity << endl;
        cout << "---------------" << endl;
    }
};

