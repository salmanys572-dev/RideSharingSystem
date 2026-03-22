#include <iostream>
#include <vector>
#include "StandardRide.h"
#include "PremiumRide.h"
#include "Driver.h"
#include "Rider.h"

using namespace std;

int main() {
    Ride* r1 = new StandardRide(1, "A", "B", 10);
    Ride* r2 = new PremiumRide(2, "C", "D", 15);

    vector<Ride*> rides;
    rides.push_back(r1);
    rides.push_back(r2);

    for (int i = 0; i < rides.size(); i++) {
        rides[i]->calculateFare();
        rides[i]->rideDetails();
        cout << endl;
    }

    Driver d1(101, "John", 4.7);
    d1.addRide(r1);
    d1.addRide(r2);
    d1.getDriverInfo();

    cout << endl;

    Rider rider1(201, "Alice");
    rider1.requestRide(r1);
    rider1.requestRide(r2);
    rider1.viewRides();

    return 0;
}