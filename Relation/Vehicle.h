#pragma once
#include<iostream>
using namespace std;
class Vehicle
{
protected:
	string _name;
	double _max_speed;
	double _weight;
public:
	Vehicle(string name, double max_speed, double weight) : _name(name), _max_speed(max_speed), _weight(weight) {};

	void Print() {
		cout << "---------------" << endl;
		cout << "Brand: " << _name << endl;
		cout << "Max speed: " << _max_speed << endl;
		cout << "Weight: " << _weight << endl;
		cout << "---------------" << endl;
	}
};

