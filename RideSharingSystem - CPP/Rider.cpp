#include "Rider.h"
#include <iostream>
using namespace std;

Rider::Rider(int id, string name) {
    riderID = id;
    this->name = name;
}

void Rider::requestRide(Ride* ride) {
    requestedRides.push_back(ride);
}

void Rider::viewRides() {
    cout << "Rider: " << name << endl;
    for (int i = 0; i < requestedRides.size(); i++) {
        requestedRides[i]->rideDetails();
        cout << endl;
    }
}