#pragma once
#include "Ride.h"
#include <string>

using namespace std;

class StandardRide : public Ride {
public:
    StandardRide(int id, string pickup, string drop, double dist);
    double calculateFare();
};