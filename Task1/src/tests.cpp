#include "FleetManager.h"
#include <cassert>
#include <iostream>

void runTests() {
    FleetManager manager;
    manager.loadFromCSV("../vehicles.csv");

    assert(manager.computeAverageSpeed() > 0);
    assert(manager.computeAverageTemperature() > 0);
    assert(manager.computeAverageFuel() > 0);

    std::cout << "All unit tests passed!" << std::endl;
}

int main() {
    runTests();
    return 0;
}
