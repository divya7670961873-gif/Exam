# Vehicle Fleet Management System

This project implements a simple vehicle fleet management system using C++. It allows for the management of vehicle data, including speed, temperature, and fuel levels. The system can compute averages and print alerts for critical conditions.

## Project Structure

```
my-cpp-project
├── src
│   ├── Vehicle.h          // Header file for the Vehicle class
│   ├── Vehicle.cpp        // Implementation of the Vehicle class
│   ├── FleetManager.h     // Header file for the FleetManager class
│   ├── FleetManager.cpp   // Implementation of the FleetManager class
│   └── main.cpp           // Entry point of the application
├── data
│   └── vehicles.csv       // CSV file containing vehicle data
└── README.md              // Project documentation
```

## Classes

### Vehicle Class

- **Attributes:**
  - `int id`: Unique identifier for the vehicle.
  - `double speed`: Current speed of the vehicle.
  - `double temperature`: Current temperature of the vehicle.
  - `double fuel`: Current fuel level of the vehicle.

- **Methods:**
  - `Vehicle(int id, double speed, double temperature, double fuel)`: Constructor to initialize a Vehicle object.
  - `double getSpeed() const`: Returns the speed of the vehicle.
  - `double getTemperature() const`: Returns the temperature of the vehicle.
  - `double getFuel() const`: Returns the fuel level of the vehicle.

### FleetManager Class

- **Attributes:**
  - `std::vector<Vehicle> vehicles`: A collection of Vehicle objects.

- **Methods:**
  - `void addVehicle(const Vehicle& vehicle)`: Adds a Vehicle object to the fleet.
  - `double computeAverageSpeed() const`: Computes and returns the average speed of all vehicles.
  - `double computeAverageTemperature() const`: Computes and returns the average temperature of all vehicles.
  - `void printAlerts() const`: Checks for critical overheating and low fuel conditions and prints alerts.

## Usage

1. **Compile the Project:**
   Use a C++ compiler to compile the source files. For example:
   ```
   g++ -o fleet_manager src/*.cpp
   ```

2. **Run the Application:**
   Execute the compiled application:
   ```
   ./fleet_manager
   ```

3. **Data Input:**
   Ensure that the `vehicles.csv` file in the `data` directory contains the vehicle data in the following format:
   ```
   id,speed,temperature,fuel
   1,120.5,90.0,50.0
   2,80.0,85.0,30.0
   ...
   ```

## License

This project is open-source and available for modification and distribution.