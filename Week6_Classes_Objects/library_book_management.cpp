/*
 * Week 6 - Task 1: Library Book Management System (Classes and Objects)
 * Course: OOP 1 (C++)
 *
 * A library wants a system to manage book records and track borrowing
 * status using object-oriented programming.
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <string>
using namespace std;

// Class representing a Book in the library
class Book {
private:
    string bookTitle;
    string author;
    int copiesAvailable;

public:
    // Input book details from the user
    void inputDetails() {
        cout << "Enter Book Title: ";
        getline(cin, bookTitle);

        cout << "Enter Author: ";
        getline(cin, author);

        cout << "Enter Number of Copies Available: ";
        cin >> copiesAvailable;
        cin.ignore(); // clear newline left in buffer
    }

    // Reduce the number of available copies when a book is borrowed
    void borrowBook() {
        if (copiesAvailable > 0) {
            copiesAvailable--;
            cout << "Book borrowed successfully." << endl;
        } else {
            cout << "Sorry, no copies available for borrowing." << endl;
        }
    }

    // Display book information
    void displayDetails() {
        cout << endl;
        cout << "============================================" << endl;
        cout << "              BOOK DETAILS                  " << endl;
        cout << "============================================" << endl;
        cout << "Book Title: " << bookTitle << endl;
        cout << "Author: " << author << endl;
        cout << "Copies Available: " << copiesAvailable << endl;
        cout << "============================================" << endl;
    }
};

int main() {
    cout << "=== Library Book Management System ===" << endl;

    // Create an object of the Book class
    Book myBook;

    // Input book details
    myBook.inputDetails();

    // Display the details before borrowing
    cout << endl << "-- Before Borrowing --" << endl;
    myBook.displayDetails();

    // Borrow a book
    cout << endl << "-- Borrowing a Book --" << endl;
    myBook.borrowBook();

    // Display the updated book details
    cout << endl << "-- After Borrowing --" << endl;
    myBook.displayDetails();

    return 0;
}
