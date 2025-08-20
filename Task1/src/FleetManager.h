#ifndef FLEETMANAGER_H
#define FLEETMANAGER_H

#include "Vehicle.h"
#include <vector>
#include <string>

class FleetManager {
private:
    std::vector<Vehicle> vehicles;

public:
    void loadFromCSV(const std::string& filename);
    double computeAverageSpeed() const;
    double computeAverageTemperature() const;
    double computeAverageFuel() const;
    void printAlerts() const;
    const std::vector<Vehicle>& getVehicles() const;
};

#endif
