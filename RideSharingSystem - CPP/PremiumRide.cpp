#include "PremiumRide.h"

PremiumRide::PremiumRide(int id, string pickup, string drop, double dist)
    : Ride(id, pickup, drop, dist) {
}

double PremiumRide::calculateFare() {
    fare = distance * 20;
    return fare;
