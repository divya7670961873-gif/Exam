#include "Vehicle.h"

Vehicle::Vehicle(int id, double speed, double temperature, double fuel)
    : id(id), speed(speed), temperature(temperature), fuel(fuel) {}

int Vehicle::getId() const { return id; }
double Vehicle::getSpeed() const { return speed; }
double Vehicle::getTemperature() const { return temperature; }
double Vehicle::getFuel() const { return fuel; }
