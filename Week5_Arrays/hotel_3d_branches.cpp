/*
 * Week 5 - Task 3: Hotel Management System (3D Array - Multiple Branches)
 * Course: OOP 1 (C++)
 *
 * The hotel chain has 3 branches, each with 5 floors and 10 rooms per floor.
 * This program uses a 3D array chain[3][5][10] to represent all branches,
 * assigns random occupancy (1 or 0) to each room, and calculates the
 * total number of occupied rooms across all branches.
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int BRANCHES = 3;
    const int FLOORS = 5;
    const int ROOMS_PER_FLOOR = 10;

    // 3D array: chain[branch][floor][room]
    int chain[BRANCHES][FLOORS][ROOMS_PER_FLOOR];

    cout << "=== Hotel Chain Occupancy Tracker ===" << endl;

    // Assign random occupancy (1 or 0) to each room
    srand(7);
    for (int b = 0; b < BRANCHES; b++) {
        for (int f = 0; f < FLOORS; f++) {
            for (int r = 0; r < ROOMS_PER_FLOOR; r++) {
                chain[b][f][r] = rand() % 2;
            }
        }
    }

    int totalOccupied = 0;
    int grandTotalRooms = BRANCHES * FLOORS * ROOMS_PER_FLOOR;

    // Display the occupancy per branch and accumulate the total
    cout << endl;
    cout << "============================================" << endl;
    cout << "       HOTEL CHAIN OCCUPANCY REPORT         " << endl;
    cout << "============================================" << endl;
    cout << left << setw(12) << "Branch"
         << setw(15) << "Occupied"
         << setw(10) << "Vacant" << endl;
    cout << "--------------------------------------------" << endl;

    for (int b = 0; b < BRANCHES; b++) {
        int branchOccupied = 0;

        for (int f = 0; f < FLOORS; f++) {
            for (int r = 0; r < ROOMS_PER_FLOOR; r++) {
                if (chain[b][f][r] == 1) {
                    branchOccupied++;
                }
            }
        }

        int branchVacant = (FLOORS * ROOMS_PER_FLOOR) - branchOccupied;
        totalOccupied += branchOccupied;

        cout << left << setw(12) << (b + 1)
             << setw(15) << branchOccupied
             << setw(10) << branchVacant << endl;
    }

    cout << "--------------------------------------------" << endl;
    cout << "Total occupied rooms across all branches: "
         << totalOccupied << " / " << grandTotalRooms << endl;
    cout << "============================================" << endl;

    return 0;
}
