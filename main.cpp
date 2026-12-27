#include <iostream>
#include <string>
using namespace std;

const int num_of_books = 100;
int bookIDs[num_of_books];
string bookT[num_of_books];
string bookA[num_of_books];
bool Issued[num_of_books];
int countb = 0;

void addBook() {
    if (countb >= num_of_books) {
        cout << "Library is full. Cannot add more books.\n";
        return;
    }

    cout << "Enter Book ID: ";
    cin >> bookIDs[countb];
    cin.ignore();
    cout << "Enter Book Title: ";
    getline(cin, bookT[countb]);
    cout << "Enter Author Name: ";
    getline(cin, bookA[countb]);
    Issued[countb] = false;
    countb++;
    cout << "Book added successfully.\n";
}

void showB() { // showB stands for show books
    if (countb == 0) { // countb is for counting the number of books
        cout << "No books in the library.\n";
        return;
    }

    for (int i = 0; i < countb; i++) {
        cout << "ID: " << bookIDs[i]
             << " | Title: " << bookT[i] // bookT stands for book title
             << " | Author: " << bookA[i] // bookA stands for book author
             << " | Status: " << (Issued[i] ? "Issued" : "Available") << endl;
    }
}

void issueBook() {
    int id;
    cout << "Enter ID of the book to issue: ";
    cin >> id;

    for (int i = 0; i < countb; i++) {
        if (bookIDs[i] == id) {
            if (!Issued[i]) {
                Issued[i] = true;
                cout << "Book \"" << bookT[i] << "\" has been issued.\n";
            } else {
                cout << "That book is already issued.\n";
            }
            return;
        }
    }

    cout << "Book with ID " << id << " not found.\n";
}

void returnBook() {
    int id;
    cout << "Enter ID of the book to return: ";
    cin >> id;

    for (int i = 0; i < countb; i++) {
        if (bookIDs[i] == id) {
            if (Issued[i]) {
                Issued[i] = false;
                cout << "Book \"" << bookT[i] << "\" has been returned.\n";
            } else {
                cout << "That book was not issued.\n";
            }
            return;
        }
    }

    cout << "Book with ID " << id << " not found.\n";
}

int main() {
    int choice;
    do {
        cout << "\nLibrary Management System\n";
        cout << "1. Add a book\n";
        cout << "2. Show all books\n";
        cout << "3. Issue a book\n";
        cout << "4. Return a book\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addBook(); break;
            case 2: showB(); break;
            case 3: issueBook(); break;
            case 4: returnBook(); break;
            case 0: cout << "Thanks for using the Library System.\n"; break;
            default: cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 0);

    return 0;
}
