/*
Problem Description:
Read an integer N (1–50), followed by N patient records. Each record contains:
- A patient ID (integer, 1–99999).
- A patient name (a single word, maximum 20 characters).
- An age (integer, 1–120).
Store all records in an array of structures.

Create a function that receives a pointer to the patient array and the number of records.
Use pointer dereferencing to traverse the array and write all patient records into a file named patients.txt.
After writing the records, close the file. Reopen patients.txt and display its entire contents on the screen,
with one patient per line.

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
1001 Michael 19
1002 Daniel 21
1003 Sarah 35


Expected Output:
1001 Michael 19
1002 Daniel 21
1003 Sarah 35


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

typedef struct {
    int id;
    string name;
    int age;
} Patient;

// Function prototypes
void savePatients(Patient *patients, int count);

int main() {
    // Local variables
    int N;
    Patient patients[50];

    // Input
    cin >> N;
    for(int i = 0; i < N; i++) {
        cin >> patients[i].id >> patients[i].name >> patients[i].age; 
    }

    // Processing
    savePatients(patients, N);

    // Output
    ifstream fileRead("patients.txt");
    string line;
    while(getline(fileRead, line)) {
        cout << line << '\n';
    }
    fileRead.close();
    return 0;
}

// Function definitions
void savePatients(Patient *patients, int count) {
    ofstream fileWrite("patients.txt");
    for(int i = 0; i < count; i++) {
        fileWrite << patients[i].id << " " << patients[i].name << " " << patients[i].age << '\n';
    }
    fileWrite.close();
}
