#include "StandardRide.h"

StandardRide::StandardRide(int id, string pickup, string drop, double dist)
    : Ride(id, pickup, drop, dist) {
}

double StandardRide::calculateFare() {
    fare = distance * 10;
    return fare;
}