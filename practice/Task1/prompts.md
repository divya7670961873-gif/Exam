EMP NAME : DIVYA KARIVEMULA
EMP ID : T2068
SET- 1

Prompting 

1.Generate a C++ OOP project with three files: Vehicle.cpp/h, FleetManager.cpp/h, and main.cpp. The Vehicle class should have attributes: id, speed, temperature, fuel. FleetManager should manage a vector of Vehicle, compute averages, and print alerts: Temp > 110 → ‘Critical Overheating’ Fuel < 15% → ‘Low Fuel Warning’ main.cpp should read vehicle data from CSV and print results.”*


2.Refactor this single-file C++ program into a clean OOP design. Create a Vehicle class (with id, speed, temperature, fuel, getters, and constructors) and a FleetManager class (managing a vector of vehicles). Remove magic numbers, use encapsulation, constructors, const correctness, and exception handling. Replace hardcoded arrays with reading data from a CSV file using proper error checks. Keep main.cpp minimal — just load the file, print averages, and show alerts."



3.Write unit and integration tests for my C++ Fleet Management project using cassert (or GoogleTest if available).  

Project details:
- Vehicle.cpp/h → Vehicle class (id, speed, temperature, fuel).
- FleetManager.cpp/h → Manages a vector of vehicles, computes averages, and prints alerts.

Write tests for:
1. Vehicle with temperature=120 → triggers "Critical Overheating".
2. Vehicle with fuel=10 → triggers "Low Fuel Warning".
3. Fleet with speeds [80, 90, 100] → average speed = 90.
4. Boundary cases:
   - temperature = 110 → should trigger "Critical Overheating".
   - fuel = 15 → should NOT trigger low fuel warning.
5. Empty dataset → functions like computeAverageSpeed() must throw an exception.


5.Write a README.md for my C++ Fleet Management project.

Project details:
- The project has three main files:
  - Vehicle.cpp/h → Defines Vehicle class (id, speed, temperature, fuel).
  - FleetManager.cpp/h → Manages vector of vehicles, computes averages, and prints alerts.
  - main.cpp → Loads vehicle data from a CSV file and prints results.
- Alerts:
  - Temp > 110 °C → "Critical Overheating"
  - Fuel < 15% → "Low Fuel Warning"
- Unit tests are included in tests.cpp.

README should include:
1. Introduction
2. System Requirements (g++, VS Code extensions like C/C++ and CMake Tools)
3. Explanation of classes and functions
4. Instructions to build and run (compile with g++ and run exe)
5. Sample input/output (CSV format and console output)

