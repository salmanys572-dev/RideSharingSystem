#pragma once
#include <string>
#include <vector>
#include "Ride.h"
using namespace std;

class Rider {
private:
    int riderID;
    string name;
    vector<Ride*> requestedRides;

public:
    Rider(int id, string name);
    void requestRide(Ride* ride);
    void viewRides();
};