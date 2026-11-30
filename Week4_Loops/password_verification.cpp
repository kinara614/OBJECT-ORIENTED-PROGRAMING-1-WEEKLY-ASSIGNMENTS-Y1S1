/*
 * Week 4 - Task 3: Password Verification System (do-while loop)
 * Course: OOP 1 (C++)
 *
 * An online system requires users to enter correct login credentials
 * before accessing services. The system continues prompting until the
 * correct credentials are entered.
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <string>
using namespace std;

int main() {
    // Store a predefined username and password
    const string CORRECT_USERNAME = "admin";
    const string CORRECT_PASSWORD = "pass123";

    // Variables to hold user input
    string enteredUsername;
    string enteredPassword;
    bool accessGranted = false;

    cout << "=== Login System ===" << endl;
    cout << "Please enter your credentials to continue." << endl;

    // Use a do-while loop to repeatedly prompt the user
    do {
        cout << endl;
        cout << "Enter Username: ";
        cin >> enteredUsername;

        cout << "Enter Password: ";
        cin >> enteredPassword;

        // Check the credentials
        if (enteredUsername == CORRECT_USERNAME &&
            enteredPassword == CORRECT_PASSWORD) {
            cout << endl;
            cout << "Access Granted. Welcome, " << enteredUsername << "!" << endl;
            accessGranted = true;
        } else {
            cout << "Incorrect credentials, try again." << endl;
        }
    } while (!accessGranted); // Loop continues until access is granted

    return 0;
}
