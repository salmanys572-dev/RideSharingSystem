#pragma once
#include "Ride.h"
#include <string>

using namespace std;

class PremiumRide : public Ride {
public:
    PremiumRide(int id, string pickup, string drop, double dist);
    double calculateFare();
};