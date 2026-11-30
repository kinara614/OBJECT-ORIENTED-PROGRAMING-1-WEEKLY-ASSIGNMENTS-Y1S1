/*
 * Week 8 - Task 1: Bank Account System (Constructors and Destructors)
 * Course: OOP 1 (C++)
 *
 * A bank wants a program to manage customer accounts. The system
 * automatically initializes account details when an account is created
 * and displays a message when the account is closed.
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Class representing a Bank Account
class BankAccount {
private:
    string accountHolderName;
    string accountNumber;
    double accountBalance;

public:
    // Constructor: initializes all data members when an object is created
    BankAccount(string name, string accNum, double balance) {
        accountHolderName = name;
        accountNumber = accNum;
        accountBalance = balance;
        cout << endl;
        cout << ">> Account successfully created." << endl;
    }

    // Display account details
    void displayAccount() {
        cout << endl;
        cout << "============================================" << endl;
        cout << "            BANK ACCOUNT DETAILS            " << endl;
        cout << "============================================" << endl;
        cout << "Account Holder Name: " << accountHolderName << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << fixed << setprecision(2);
        cout << "Account Balance: KSh " << accountBalance << endl;
        cout << "============================================" << endl;
    }

    // Destructor: displays a message when the object is destroyed
    ~BankAccount() {
        cout << endl;
        cout << ">> Account closed successfully." << endl;
    }
};

int main() {
    cout << "=== Bank Account Management System ===" << endl;

    // Use an inner scope so we can observe the destructor message
    // when the object goes out of scope at the end of the block.
    {
        // Create an object of the BankAccount class
        // The constructor will be called automatically.
        BankAccount myAccount("John Doe", "ACC-100235", 50000.00);

        // Display account details
        myAccount.displayAccount();

        cout << endl << "-- End of account scope, object will be destroyed now --" << endl;
    }

    // The destructor will have run by the time we reach here.
    cout << endl << "Program ending." << endl;

    return 0;
}
