/*
 * Week 13 - Task 1: Library Borrowed Books Recorder
 * Course: OOP 1 (C++)
 *
 * A local library wants to keep track of the titles of books borrowed
 * each day. The program allows the librarian to enter book titles and
 * store each title in a text file named borrowed_books.txt.
 *
 * - The program does NOT delete existing records when a new title is
 *   added (uses append mode).
 * - Displays a confirmation message once the title is stored.
 *
 * Author: [Your Name]
 */

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    cout << "=== Library Borrowed Books Recorder ===" << endl;

    // Open the file in APPEND mode so existing records are not deleted.
    ofstream outFile("borrowed_books.txt", ios::app);

    // Check that the file was opened successfully
    if (!outFile) {
        cout << "Error: Could not open borrowed_books.txt for writing." << endl;
        return 1;
    }

    char choice;
    string bookTitle;

    do {
        // Prompt the librarian for the book title
        cout << endl;
        cout << "Enter Book Title: ";
        getline(cin, bookTitle);

        // Write the title to the file, one title per line
        outFile << bookTitle << endl;

        // Confirm to the user
        cout << "Confirmation: \"" << bookTitle
             << "\" has been successfully stored in borrowed_books.txt" << endl;

        // Ask if they want to add another title
        cout << "Add another book title? (y/n): ";
        cin >> choice;
        cin.ignore(); // clear the newline left in the buffer
    } while (choice == 'y' || choice == 'Y');

    // Always close the file when done
    outFile.close();

    cout << endl;
    cout << "All borrowed book titles have been recorded." << endl;
    cout << "You can view them in the file: borrowed_books.txt" << endl;

    return 0;
}
