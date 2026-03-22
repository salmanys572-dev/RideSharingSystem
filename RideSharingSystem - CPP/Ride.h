#pragma once
#include <string>
using namespace std;

class Ride {
protected:
    int rideID;
    string pickupLocation;
    string dropoffLocation;
    double distance;
    double fare;

public:
    Ride(int id, string pickup, string drop, double dist);
    virtual double calculateFare();
    virtual void rideDetails();
    virtual ~Ride();
};