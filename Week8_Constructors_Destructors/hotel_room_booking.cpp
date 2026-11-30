/*
 * Week 8 - Task 2: Hotel Room Booking System (Constructors and Destructors)
 * Course: OOP 1 (C++)
 *
 * A hotel wants a system to manage room bookings. Each time a room is
 * booked the system initializes booking details automatically, and
 * when the booking ends it displays a cleanup message.
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Class representing a Room Booking
class RoomBooking {
private:
    string guestName;
    int roomNumber;
    int numberOfDaysBooked;

public:
    // Constructor: initializes all attributes when an object is created
    RoomBooking(string guest, int room, int days) {
        guestName = guest;
        roomNumber = room;
        numberOfDaysBooked = days;
        cout << endl;
        cout << ">> Room booking confirmed." << endl;
    }

    // Display booking details
    void displayBooking() {
        cout << endl;
        cout << "============================================" << endl;
        cout << "             ROOM BOOKING DETAILS           " << endl;
        cout << "============================================" << endl;
        cout << "Guest Name: " << guestName << endl;
        cout << "Room Number: " << roomNumber << endl;
        cout << "Number of Days Booked: " << numberOfDaysBooked << endl;
        cout << "============================================" << endl;
    }

    // Destructor: displays a message when the booking ends
    ~RoomBooking() {
        cout << endl;
        cout << ">> Booking ended, room released." << endl;
    }
};

int main() {
    cout << "=== Hotel Room Booking System ===" << endl;

    // Inner scope so the destructor message is visible before main ends.
    {
        // Create an object of the RoomBooking class
        // The constructor will be called automatically.
        RoomBooking booking("Alice Wanjiru", 204, 3);

        // Display booking details
        booking.displayBooking();

        cout << endl << "-- End of booking scope, object will be destroyed now --" << endl;
    }

    // The destructor will have run by the time we reach here.
    cout << endl << "Program ending." << endl;

    return 0;
}
