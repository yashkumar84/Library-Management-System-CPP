# Library Management System

A simple C++ console application for managing a library's books and members.

## Features

- Add and manage books
- Register library members
- Issue and return books
- Search for books
- Save and load data from files

## How to Compile

```bash
g++ main.cpp -o library
```

## How to Run

```bash
./library
```

## C++ Concepts Demonstrated

- **Classes and Objects**: Book, Member, and Library classes
- **Encapsulation**: Private data with public methods
- **Constructors**: Object initialization
- **STL Vectors**: Dynamic arrays for storing data
- **File I/O**: Reading and writing to text files
- **Control Structures**: Loops, switch-case statements

## File Structure

- `Book.h` - Book class definition
- `Member.h` - Member class definition
- `Library.h` - Library management class
- `main.cpp` - Main program with menu interface

## Data Files

The program creates two text files to store data:
- `books.txt` - Stores book information
- `members.txt` - Stores member information
