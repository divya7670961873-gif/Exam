#include <iostream>
#include <fstream>
#include <vector>
#include <sstream>
#include <stdexcept>

class Vehicle {
private:
    int id;
    double speed;
    double temperature;
    double fuel;
public:
    Vehicle(int id, double speed, double temperature, double fuel)
        : id(id), speed(speed), temperature(temperature), fuel(fuel) {}

    int getId() const { return id; }
    double getSpeed() const { return speed; }
    double getTemperature() const { return temperature; }
    double getFuel() const { return fuel; }

    void printStatus() const {
        std::cout << "Vehicle " << id
                  << " Speed:" << speed
                  << " Temp:" << temperature
                  << " Fuel:" << fuel << std::endl;
        if (temperature > 110) std::cout << "Alert: Critical Overheating" << std::endl;
        if (fuel < 15) std::cout << "Warning: Low Fuel" << std::endl;
    }
};

class FleetManager {
private:
    std::vector<Vehicle> vehicles;
public:
    void loadFromCSV(const std::string& filename) {
        std::ifstream file(filename);
        if (!file.is_open()) throw std::runtime_error("Cannot open file: " + filename);

        std::string line;
        int id = 0;
        while (std::getline(file, line)) {
            std::stringstream ss(line);
            std::string speedStr, tempStr, fuelStr;
            if (!std::getline(ss, speedStr, ',')) continue;
            if (!std::getline(ss, tempStr, ',')) continue;
            if (!std::getline(ss, fuelStr, ',')) continue;
            try {
                double speed = std::stod(speedStr);
                double temp = std::stod(tempStr);
                double fuel = std::stod(fuelStr);
                vehicles.emplace_back(id++, speed, temp, fuel);
            } catch (...) {
                std::cerr << "Invalid data: " << line << std::endl;
            }
        }
    }

    void printFleetStatus() const {
        for (const auto& v : vehicles) {
            v.printStatus();
        }
    }
};

int main() {
    FleetManager manager;
    try {
        manager.loadFromCSV("vehicles.csv");
        manager.printFleetStatus();
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
        return 1;
    }
    return 0;
}