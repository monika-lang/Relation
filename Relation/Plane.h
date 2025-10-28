#pragma once
#include "Vehicle.h"
class Plane :
    public Vehicle
{
    double FlightRange;
public:
    Plane(string name, double max_speed, double weight, double flightRange) : Vehicle(name, max_speed, weight), FlightRange(flightRange) {};

    void Print() {
        cout << "---------------" << endl;
        cout << "Plane info: " << endl;
        cout << "Brand: " << _name << endl;
        cout << "Max speed: " << _max_speed << endl;
        cout << "Weight: " << _weight << endl;
        cout << "Flight range: " << FlightRange << endl;
        cout << "---------------" << endl;
    }
};

