/*
 * Week 5 - Task 2: Hotel Management System (2D Array - Room Occupancy)
 * Course: OOP 1 (C++)
 *
 * Each hotel branch has 5 floors and each floor has 10 rooms.
 * This program uses a 2D array occupancy[5][10] where:
 *   1 = occupied
 *   0 = vacant
 * It then displays the number of occupied and vacant rooms per floor.
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int FLOORS = 5;
    const int ROOMS_PER_FLOOR = 10;
    int occupancy[FLOORS][ROOMS_PER_FLOOR];

    cout << "=== Hotel Room Occupancy Tracker (1 Branch) ===" << endl;

    // Simulate random occupancy data (1 = occupied, 0 = vacant)
    // We use rand() seeded with a fixed value for reproducibility.
    srand(42);
    for (int floor = 0; floor < FLOORS; floor++) {
        for (int room = 0; room < ROOMS_PER_FLOOR; room++) {
            occupancy[floor][room] = rand() % 2; // 0 or 1
        }
    }

    // Display the number of occupied and vacant rooms per floor
    cout << endl;
    cout << "============================================" << endl;
    cout << "       ROOM OCCUPANCY REPORT (1 BRANCH)     " << endl;
    cout << "============================================" << endl;
    cout << left << setw(12) << "Floor"
         << setw(15) << "Occupied"
         << setw(10) << "Vacant" << endl;
    cout << "--------------------------------------------" << endl;

    for (int floor = 0; floor < FLOORS; floor++) {
        int occupiedCount = 0;
        int vacantCount = 0;

        for (int room = 0; room < ROOMS_PER_FLOOR; room++) {
            if (occupancy[floor][room] == 1) {
                occupiedCount++;
            } else {
                vacantCount++;
            }
        }

        cout << left << setw(12) << (floor + 1)
             << setw(15) << occupiedCount
             << setw(10) << vacantCount << endl;
    }
    cout << "============================================" << endl;

    return 0;
}
