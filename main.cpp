#include <iostream>
#include "Library.h"
using namespace std;

// Function to display the main menu
void displayMenu() {
    cout << "\n========================================" << endl;
    cout << "   LIBRARY MANAGEMENT SYSTEM" << endl;
    cout << "========================================" << endl;
    cout << "1. Add Book" << endl;
    cout << "2. Add Member" << endl;
    cout << "3. Display All Books" << endl;
    cout << "4. Display All Members" << endl;
    cout << "5. Search Book by ID" << endl;
    cout << "6. Issue Book" << endl;
    cout << "7. Return Book" << endl;
    cout << "8. Save Data" << endl;
    cout << "9. Exit" << endl;
    cout << "========================================" << endl;
    cout << "Enter your choice: ";
}

int main() {
    Library library;
    
    // Load existing data when program starts
    library.loadBooks();
    library.loadMembers();
    cout << "Welcome! Previous data loaded successfully." << endl;

    int choice;
    bool running = true;

    // Main program loop
    while (running) {
        displayMenu();
        cin >> choice;

        // Handle different menu options
        switch (choice) {
            case 1: {
                // Add a new book
                int id;
                string title, author;
                
                cout << "Enter Book ID: ";
                cin >> id;
                cin.ignore();  // clear input buffer
                
                cout << "Enter Book Title: ";
                getline(cin, title);
                
                cout << "Enter Author Name: ";
                getline(cin, author);
                
                library.addBook(id, title, author);
                break;
            }
            
            case 2: {
                // Add a new member
                int id;
                string name;
                
                cout << "Enter Member ID: ";
                cin >> id;
                cin.ignore();  // clear input buffer
                
                cout << "Enter Member Name: ";
                getline(cin, name);
                
                library.addMember(id, name);
                break;
            }
            
            case 3: {
                // Display all books
                library.displayAllBooks();
                break;
            }
            
            case 4: {
                // Display all members
                library.displayAllMembers();
                break;
            }
            
            case 5: {
                // Search for a book
                int id;
                cout << "Enter Book ID to search: ";
                cin >> id;
                library.searchBook(id);
                break;
            }
            
            case 6: {
                // Issue a book to a member
                int bookId, memberId;
                
                cout << "Enter Book ID: ";
                cin >> bookId;
                
                cout << "Enter Member ID: ";
                cin >> memberId;
                
                library.issueBook(bookId, memberId);
                break;
            }
            
            case 7: {
                // Return a book
                int bookId, memberId;
                
                cout << "Enter Book ID: ";
                cin >> bookId;
                
                cout << "Enter Member ID: ";
                cin >> memberId;
                
                library.returnBook(bookId, memberId);
                break;
            }
            
            case 8: {
                // Save all data to files
                library.saveBooks();
                library.saveMembers();
                break;
            }
            
            case 9: {
                // Exit the program
                cout << "\nDo you want to save before exiting? (y/n): ";
                char save;
                cin >> save;
                
                if (save == 'y' || save == 'Y') {
                    library.saveBooks();
                    library.saveMembers();
                }
                
                cout << "Thank you for using Library Management System!" << endl;
                running = false;
                break;
            }
            
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    }

    return 0;
}
