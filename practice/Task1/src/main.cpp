#include "FleetManager.h"
#include <iostream>
using namespace std;

int main() {
    FleetManager manager;

    // CSV file should be in project root (one level above src)
    manager.loadFromCSV("vehicles.csv");

    cout << "Average Speed: " << manager.computeAverageSpeed() << endl;
    cout << "Average Temperature: " << manager.computeAverageTemperature() << endl;
    cout << "Average Fuel: " << manager.computeAverageFuel() << endl;

    cout << "\n--- Alerts ---" << endl;
    manager.printAlerts();

    return 0;
}
