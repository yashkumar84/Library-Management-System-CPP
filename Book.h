// Header Guard: Prevents this file from being included multiple times
// If BOOK_H is not defined, define it and include the code below
// If BOOK_H is already defined, skip everything until #endif
#ifndef BOOK_H
#define BOOK_H

#include <string>
#include <iostream>
using namespace std;

// Book class represents a single book in the library
// Note: We're putting the entire class in a .h file (header-only approach)
// This is fine for small educational projects
// For larger projects, you'd split this into Book.h and Book.cpp
class Book {
private:
    int bookId;
    string title;
    string author;
    bool isAvailable;  // tracks if book is available for borrowing

public:
    // Constructor to create a new book
    Book(int id, string t, string a) {
        bookId = id;
        title = t;
        author = a;
        isAvailable = true;  // new books are available by default
    }

    // Default constructor needed for file loading
    Book() {
        bookId = 0;
        title = "";
        author = "";
        isAvailable = true;
    }

    // Getter methods to access private data
    int getBookId() { return bookId; }
    string getTitle() { return title; }
    string getAuthor() { return author; }
    bool getAvailability() { return isAvailable; }

    // Setter methods to modify book status
    void setAvailability(bool status) {
        isAvailable = status;
    }

    // Display book information in a readable format
    void displayInfo() {
        cout << "Book ID: " << bookId << endl;
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Status: " << (isAvailable ? "Available" : "Issued") << endl;
        cout << "------------------------" << endl;
    }
};

#endif
