#pragma once
#include <string>
#include <vector>
#include "Ride.h"
using namespace std;

class Driver {
private:
    int driverID;
    string name;
    double rating;
    vector<Ride*> assignedRides;

public:
    Driver(int id, string name, double rating);
    void addRide(Ride* ride);
    void getDriverInfo();
};