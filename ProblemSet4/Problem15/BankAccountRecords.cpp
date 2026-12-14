/*
Problem Description:
Read an integer N (1–50), followed by N bank account records. Each record contains:
- An account number (integer, 100000–999999).
- An account holder's name (a single word, maximum 20 characters).
- An account balance (integer, 0–1000000000).
Store all records in an array of structures.

Create a function that receives a pointer to the account array and the number of records.
Use pointer arithmetic and dereferencing to traverse the array and write every account record
into a file named accounts.txt.

After writing all records, close the file.
Reopen accounts.txt and display its entire contents on the screen, one account per line.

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
123456 Michael 5000000
234567 Daniel 7500000
345678 Andrew 2500000


Expected Output:
123456 Michael 5000000
234567 Daniel 7500000
345678 Andrew 2500000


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

// User-defined data types
typedef struct {
    // Data members
    int number;
    string name;
    int balance;
} BankAccount;

// Function prototypes
void saveAccounts(BankAccount *accounts, int count);

int main() {
    // Local variables
    int N;
    string line;
    BankAccount acc[50];
    // Input
    cin >> N;
    for(int i = 0; i < N; i++) {
        cin >> acc[i].number >> acc[i].name >> acc[i]. balance;
    }
    // Processing
    saveAccounts(acc, N);
    // Output
    ifstream fileRead("accounts.txt");
    while(getline(fileRead, line)) {
        cout << line << '\n';
    }
    return 0;
}

// Function definitions
void saveAccounts(BankAccount *accounts, int count) {
    ofstream fileWrite("accounts.txt");
    for(int i = 0; i < count; i++) {
        fileWrite << accounts[i].number << " " << accounts[i].name << " " << accounts[i].balance << '\n';
    }
    fileWrite.close();
}
