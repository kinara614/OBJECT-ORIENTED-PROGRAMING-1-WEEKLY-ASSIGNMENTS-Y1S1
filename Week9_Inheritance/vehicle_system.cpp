/*
 * Week 9 - Task 2: Vehicle System (Inheritance)
 * Course: OOP 1 (C++)
 *
 * A transport company wants a system to manage different types of
 * vehicles. Inheritance is used to represent shared and specific
 * properties of vehicles.
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <string>
using namespace std;

// Base class: Vehicle
class Vehicle {
protected:
    string brand;
    int yearOfManufacture;

public:
    void inputVehicle() {
        cout << "Enter Brand: ";
        getline(cin, brand);
        cout << "Enter Year of Manufacture: ";
        cin >> yearOfManufacture;
        cin.ignore();
    }

    void displayVehicle() {
        cout << "Brand: " << brand << endl;
        cout << "Year of Manufacture: " << yearOfManufacture << endl;
    }
};

// Derived class: Car (inherits from Vehicle)
class Car : public Vehicle {
private:
    int numberOfDoors;
    double engineCapacity; // in litres (e.g. 1.6)

public:
    void inputCar() {
        // First input the inherited Vehicle details
        inputVehicle();

        // Then input Car-specific details
        cout << "Enter Number of Doors: ";
        cin >> numberOfDoors;
        cout << "Enter Engine Capacity (litres): ";
        cin >> engineCapacity;
        cin.ignore();
    }

    void displayCar() {
        cout << endl;
        cout << "============================================" << endl;
        cout << "               CAR DETAILS                  " << endl;
        cout << "============================================" << endl;
        // Display inherited details
        displayVehicle();
        // Display Car-specific details
        cout << "Number of Doors: " << numberOfDoors << endl;
        cout << "Engine Capacity: " << engineCapacity << " L" << endl;
        cout << "============================================" << endl;
    }
};

int main() {
    cout << "=== Vehicle System ===" << endl;

    // Create an object of the Car class
    Car myCar;

    // Input all details (inherited + derived)
    myCar.inputCar();

    // Display all details
    myCar.displayCar();

    return 0;
}
