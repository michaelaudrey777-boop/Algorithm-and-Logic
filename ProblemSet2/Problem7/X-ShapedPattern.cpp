/*
Problem Description:
Read an integer N (3–49). The value of N is guaranteed to be odd.
Print an N × N X-shaped pattern using asterisks (*).

An asterisk must appear at:
- The main diagonal (top-left to bottom-right).
- The secondary diagonal (top-right to bottom-left).
All other positions must contain a space.

Requirements:
- Must use nested loops.
- Must use conditional statements to determine the positions of asterisks.
- Must use iostream only.
- Must not hardcode the pattern.
- Must not use string manipulation.
- Must not print trailing spaces.

Example Input:
5


Expected Output:
*   *
 * *
  *
 * *
*   *


Scoring:
Criteria	                Points
Algorithm and concepts	    13
Partial output testing	    10
Clean code	                2
Total	                    25
*/

#include <iostream>
using namespace std;

// Global constants (if needed)

// Function prototypes
void printXPattern(int N);

int main() {
    // Local variables
    int N;
    // Input
    // Read the pattern size
    cin >> N;
    // Processing
    // Call the pattern printing function
    printXPattern(N);
    // Output
    // Display the X-shaped pattern

    return 0;
}

// Function definitions

// Function to print the X-shaped pattern
void printXPattern(int N) {
    // Outer loop: control the rows
    for(int i = 0; i < N; i++) {
        int lastColumn;
        if (i > N - 1 - i) lastColumn = i;
        else lastColumn = N - 1 - i;
        // Inner loop: control the columns
        for(int j = 0; j <= lastColumn; j++) {
            // Check whether the current position
            // belongs to either diagonal
            if(j == i || j == N - 1 - i) cout << "*";
            else cout << " ";
            // Print '*' or ' '
        }
        // Move to the next line
        cout << '\n';
    }
}
