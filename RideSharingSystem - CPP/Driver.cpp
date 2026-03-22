#include "Driver.h"
#include <iostream>
using namespace std;

Driver::Driver(int id, string name, double rating) {
    driverID = id;
    this->name = name;
    this->rating = rating;
}

void Driver::addRide(Ride* ride) {
    assignedRides.push_back(ride);
}

void Driver::getDriverInfo() {
    cout << "Driver ID: " << driverID << endl;
    cout << "Name: " << name << endl;
    cout << "Rating: " << rating << endl;
    cout << "Rides: " << assignedRides.size() << endl;
}