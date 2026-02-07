// Header Guard: Same concept as in Book.h and Member.h
// Prevents the Library class from being defined multiple times
#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>   // For dynamic arrays (vector)
#include <fstream>  // For file input/output (ifstream, ofstream)
#include "Book.h"   // Include Book class definition
#include "Member.h" // Include Member class definition

// Library class manages the entire library system
// Demonstrates composition - Library contains Books and Members
// This is a "has-a" relationship: Library HAS Books and Members
class Library {
private:
    vector<Book> books;      // collection of all books
    vector<Member> members;  // collection of all members

public:
    // Add a new book to the library
    void addBook(int id, string title, string author) {
        Book newBook(id, title, author);
        books.push_back(newBook);
        cout << "Book added successfully!" << endl;
    }

    // Add a new member to the library
    void addMember(int id, string name) {
        Member newMember(id, name);
        members.push_back(newMember);
        cout << "Member added successfully!" << endl;
    }

    // Display all books in the library
    void displayAllBooks() {
        if (books.empty()) {
            cout << "No books in the library." << endl;
            return;
        }
        
        cout << "\n=== All Books ===" << endl;
        for (int i = 0; i < books.size(); i++) {
            books[i].displayInfo();
        }
    }

    // Display all members
    void displayAllMembers() {
        if (members.empty()) {
            cout << "No members registered." << endl;
            return;
        }
        
        cout << "\n=== All Members ===" << endl;
        for (int i = 0; i < members.size(); i++) {
            members[i].displayInfo();
        }
    }

    // Search for a book by ID
    void searchBook(int id) {
        bool found = false;
        for (int i = 0; i < books.size(); i++) {
            if (books[i].getBookId() == id) {
                cout << "\nBook found:" << endl;
                books[i].displayInfo();
                found = true;
                break;
            }
        }
        if (!found) {
            cout << "Book not found!" << endl;
        }
    }

    // Issue a book to a member
    void issueBook(int bookId, int memberId) {
        int bookIndex = -1;
        int memberIndex = -1;

        // Find the book
        for (int i = 0; i < books.size(); i++) {
            if (books[i].getBookId() == bookId) {
                bookIndex = i;
                break;
            }
        }

        // Find the member
        for (int i = 0; i < members.size(); i++) {
            if (members[i].getMemberId() == memberId) {
                memberIndex = i;
                break;
            }
        }

        // Check if both exist
        if (bookIndex == -1) {
            cout << "Book not found!" << endl;
            return;
        }
        if (memberIndex == -1) {
            cout << "Member not found!" << endl;
            return;
        }

        // Check if book is available
        if (!books[bookIndex].getAvailability()) {
            cout << "Book is already issued!" << endl;
            return;
        }

        // Issue the book
        books[bookIndex].setAvailability(false);
        members[memberIndex].issueBook();
        cout << "Book issued successfully!" << endl;
    }

    // Return a book
    void returnBook(int bookId, int memberId) {
        int bookIndex = -1;
        int memberIndex = -1;

        // Find the book
        for (int i = 0; i < books.size(); i++) {
            if (books[i].getBookId() == bookId) {
                bookIndex = i;
                break;
            }
        }

        // Find the member
        for (int i = 0; i < members.size(); i++) {
            if (members[i].getMemberId() == memberId) {
                memberIndex = i;
                break;
            }
        }

        // Check if both exist
        if (bookIndex == -1) {
            cout << "Book not found!" << endl;
            return;
        }
        if (memberIndex == -1) {
            cout << "Member not found!" << endl;
            return;
        }

        // Check if book was actually issued
        if (books[bookIndex].getAvailability()) {
            cout << "This book was not issued!" << endl;
            return;
        }

        // Return the book
        books[bookIndex].setAvailability(true);
        members[memberIndex].returnBook();
        cout << "Book returned successfully!" << endl;
    }

    // Save all books to a file
    void saveBooks() {
        ofstream file("books.txt");
        if (!file) {
            cout << "Error saving books!" << endl;
            return;
        }

        for (int i = 0; i < books.size(); i++) {
            file << books[i].getBookId() << endl;
            file << books[i].getTitle() << endl;
            file << books[i].getAuthor() << endl;
            file << books[i].getAvailability() << endl;
        }
        file.close();
        cout << "Books saved successfully!" << endl;
    }

    // Load books from file
    void loadBooks() {
        ifstream file("books.txt");
        if (!file) {
            // File doesn't exist yet, that's okay
            return;
        }

        books.clear();  // clear existing books
        int id;
        string title, author;
        bool available;

        while (file >> id) {
            file.ignore();  // ignore newline
            getline(file, title);
            getline(file, author);
            file >> available;
            
            Book book(id, title, author);
            book.setAvailability(available);
            books.push_back(book);
        }
        file.close();
    }

    // Save all members to a file
    void saveMembers() {
        ofstream file("members.txt");
        if (!file) {
            cout << "Error saving members!" << endl;
            return;
        }

        for (int i = 0; i < members.size(); i++) {
            file << members[i].getMemberId() << endl;
            file << members[i].getName() << endl;
            file << members[i].getBooksIssued() << endl;
        }
        file.close();
        cout << "Members saved successfully!" << endl;
    }

    // Load members from file
    void loadMembers() {
        ifstream file("members.txt");
        if (!file) {
            // File doesn't exist yet, that's okay
            return;
        }

        members.clear();  // clear existing members
        int id, booksIssued;
        string name;

        while (file >> id) {
            file.ignore();  // ignore newline
            getline(file, name);
            file >> booksIssued;
            
            Member member(id, name);
            // Manually set books issued count
            for (int i = 0; i < booksIssued; i++) {
                member.issueBook();
            }
            members.push_back(member);
        }
        file.close();
    }
};

#endif
