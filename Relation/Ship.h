#pragma once
#include "Vehicle.h"
class Ship :
    public Vehicle
{
    int PassengerCount;
public:
    Ship(string name, double max_speed, double weight, int passengerCount) : Vehicle(name, max_speed, weight), PassengerCount(passengerCount) {}

    void Print() {
        cout << "---------------" << endl;
        cout << "Ship info: " << endl;
        cout << "Name: " << _name << endl;
        cout << "Max speed: " << _max_speed << endl;
        cout << "Weight: " << _weight << endl;
        cout << "Passenger count" << PassengerCount << endl;
        cout << "---------------" << endl;
    }
};

