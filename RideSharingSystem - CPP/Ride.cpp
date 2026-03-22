#include "Ride.h"
#include <iostream>
using namespace std;

Ride::Ride(int id, string pickup, string drop, double dist) {
    rideID = id;
    pickupLocation = pickup;
    dropoffLocation = drop;
    distance = dist;
    fare = 0;
}

double Ride::calculateFare() {
    fare = distance * 10;
    return fare;
}

void Ride::rideDetails() {
    cout << "Ride ID: " << rideID << endl;
    cout << "From: " << pickupLocation << " To: " << dropoffLocation << endl;
    cout << "Distance: " << distance << endl;
    cout << "Fare: " << fare << endl;
}

Ride::~Ride() {}