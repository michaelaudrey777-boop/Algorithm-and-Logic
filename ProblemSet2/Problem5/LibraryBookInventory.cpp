/*
Problem Description:
Read an integer N (1–50), followed by N book records. Each record contains:
- A book ID (integer, 1–99999).
- A book title (a single word, maximum 30 characters).
- The number of available copies (integer, 0–100).
Store all records in an array of structures.

Create a function that receives a pointer to the book array and the number of records.
Use pointer arithmetic and dereferencing to traverse the array and write each book's ID, title, and
available copies into a file named books.txt. After writing all records, close the file. Reopen the file
and display its entire contents, one book per line.

Requirements:
- Must use typedef and struct.
- Must use an array of structures.
- Must use a function with a pointer parameter.
- Must use pointer arithmetic and dereferencing.
- Must use ifstream and ofstream.
- Must use string.
- Only iostream, fstream, and string are allowed.

Example Input:
3
101 Mathematics 5
102 Physics 3
103 Chemistry 8


Expected Output:
101 Mathematics 5
102 Physics 3
103 Chemistry 8


Scoring:
Criteria	                Points
Algorithm and concepts	    13
Partial output testing	    10
Clean code	                2
Total	                    25
*/

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// Global constants (if needed)

// User-defined data types
typedef struct {
    int id;
    string title;
    int copies;
} Book;

// Function prototypes
void saveBooks(Book *books, int count);

int main() {
    // Local variables
    int N;
    Book bookrecord[50];
    string output;
    // Input
    // Read the number of books
    cin >> N;
    // Read all book records
    for(int i = 0; i < N; i++) {
        cin >> bookrecord[i].id >> bookrecord[i].title >> bookrecord[i].copies;
    }
    // Processing
    // Call saveBooks()
    saveBooks(bookrecord, N);
    // Output
    // Reopen books.txt
    ifstream fileRead("books.txt");
    // Display the file contents
    while(getline(fileRead, output)) {
        cout << output << '\n';
    }
    return 0;
}

// Function definitions

// Function to save book records using a pointer
void saveBooks(Book *books, int count) {
    // Open the output file
    ofstream fileWrite("books.txt");
    // Traverse the array using pointer arithmetic
    for(int i = 0; i < count; i++) {
        fileWrite << books[i].id << " " << books[i].title << " " << books[i].copies << '\n';
    }
    // Write each book record into the file

    // Close the file
    fileWrite.close();
}
