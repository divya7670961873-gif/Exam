#include "FleetManager.h"
#include <fstream>
#include <sstream>
#include <iostream>

void FleetManager::loadFromCSV(const std::string& filename) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cerr << "Error opening file!" << std::endl;
        return;
    }

    std::string line;
    while (std::getline(file, line)) {
        std::stringstream ss(line);
        int id;
        double speed, temperature, fuel;
        char comma;

        if (ss >> id >> comma >> speed >> comma >> temperature >> comma >> fuel) {
            vehicles.emplace_back(id, speed, temperature, fuel);
        }
    }
    file.close();
}

double FleetManager::computeAverageSpeed() const {
    if (vehicles.empty()) return 0.0;
    double total = 0;
    for (const auto& v : vehicles) total += v.getSpeed();
    return total / vehicles.size();
}

double FleetManager::computeAverageTemperature() const {
    if (vehicles.empty()) return 0.0;
    double total = 0;
    for (const auto& v : vehicles) total += v.getTemperature();
    return total / vehicles.size();
}

double FleetManager::computeAverageFuel() const {
    if (vehicles.empty()) return 0.0;
    double total = 0;
    for (const auto& v : vehicles) total += v.getFuel();
    return total / vehicles.size();
}

void FleetManager::printAlerts() const {
    for (const auto& v : vehicles) {
        if (v.getTemperature() > 110) {
            std::cout << "Vehicle " << v.getId() << ": Critical Overheating!" << std::endl;
        }
        if (v.getFuel() < 15) {
            std::cout << "Vehicle " << v.getId() << ": Low Fuel Warning!" << std::endl;
        }
    }
}

const std::vector<Vehicle>& FleetManager::getVehicles() const {
    return vehicles;
}
