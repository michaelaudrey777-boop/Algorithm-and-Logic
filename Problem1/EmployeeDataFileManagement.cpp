/*
Problem Description:
Read an integer N (1–50), followed by N lines. Each line contains an employee's name
(a single word, maximum 20 characters) and an integer salary (1–100000000). Store all employee
records in an array of structures. Create a function that receives a pointer to the array and
the number of records. Use pointer arithmetic and dereferencing to traverse the array and
write each employee's name and salary into a file named employees.txt. After writing all records,
close the file. Reopen employees.txt and display its entire contents on the screen, with one employee per line.

Requirements:
- Must use typedef and struct.
- Must use an array of structures.
- Must use a function with a pointer parameter.
- Must use pointer dereferencing.
- Must use ifstream and ofstream.
- Must use string.
- Must use iostream and fstream.
- Do not calculate average salary or perform any sorting.

Example Input:
3
Alice 5000000
Bob 4500000
Charlie 6000000

Expected Output:
Alice 5000000
Bob 4500000
Charlie 6000000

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
    // Employee attributes
    string name;
    int salary;
} Employee;

// Function prototypes
void writeToFile(Employee *employees, int count);

int main() {
    // Local variables
    int N;
    Employee x[50];
    // Input
    // Read the number of employees
    cin >> N;
    // Read employee records
    for(int i = 0; i < N; i++) {
        cin >> x[i].name >> x[i].salary; 
    }
    // Processing
    // Call the function to write employee data into the file
    writeToFile(x, N);
    // Output
    // Open the file
    // Display the contents of the file
    // Close the file

    return 0;
}

// Function definitions

// Function to write employee records into a file
void writeToFile(Employee *employees, int count) {
    // Open the output file
    ofstream filewrite("employees.txt");
    // Traverse the array using pointer arithmetic
    for(int i = 0; i < count; i++) {
        filewrite << (*(employees + i)).name << " " << (*(employees + i)).salary << '\n';
    }
    filewrite.close();
    // Access employee attributes using dereferencing
    // Write employee data into the file
    ifstream fileread("employees.txt");
    string lines;
    while(getline(fileread, lines)) {
        cout << lines << '\n';
    }
    // Close the output file
    fileread.close();
}
