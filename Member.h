// Header Guard: Prevents multiple inclusion errors
// Without this, if two files both include Member.h, we'd get
// "error: class Member already defined"
#ifndef MEMBER_H
#define MEMBER_H

#include <string>
#include <iostream>
using namespace std;

// Member class represents a library member
class Member {
private:
    int memberId;
    string name;
    int booksIssued;  // count of books currently borrowed

public:
    // Constructor to create a new member
    Member(int id, string n) {
        memberId = id;
        name = n;
        booksIssued = 0;  // new members start with no books
    }

    // Default constructor for file operations
    Member() {
        memberId = 0;
        name = "";
        booksIssued = 0;
    }

    // Getter methods
    int getMemberId() { return memberId; }
    string getName() { return name; }
    int getBooksIssued() { return booksIssued; }

    // Increase book count when member borrows a book
    void issueBook() {
        booksIssued++;
    }

    // Decrease book count when member returns a book
    void returnBook() {
        if (booksIssued > 0) {
            booksIssued--;
        }
    }

    // Display member information
    void displayInfo() {
        cout << "Member ID: " << memberId << endl;
        cout << "Name: " << name << endl;
        cout << "Books Issued: " << booksIssued << endl;
        cout << "------------------------" << endl;
    }
};

#endif
