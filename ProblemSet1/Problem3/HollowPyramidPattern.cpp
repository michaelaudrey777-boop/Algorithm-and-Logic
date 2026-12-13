/*
Problem Description:
Read an integer N (1–50).
Print a hollow pyramid consisting of exactly N rows.
The pyramid must be centered, with a maximum width of 2N - 1 characters.
The first row must contain one asterisk (*). The last row must contain 2N - 1 consecutive asterisks.
All intermediate rows must contain only the boundary asterisks and spaces inside the pyramid.

Requirements:
- Must use nested loops.
- Must use iostream only.
- Must not hardcode the pattern.
- Must not use string manipulation to construct the pattern.
- Must not print trailing spaces at the end of any line.

Example Input:
5


Expected Output:
    *       // 4 spaces, 1 asterisk
   * *      // 3 spaces, 1 asterisk, 1 space, 1 asterisk
  *   *     // 2 spaces, 1 asterisk, 3 space, 1 asterisk
 *     *    // 1 space, 1 asterisk, 5 space, 1 asterisk
*********   // 0 spaces, 2N - 1 asterisks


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

// Function prototypes (if needed)
void printPyramid(int N);

int main() {
    // Local variables
    int N;

    // Input
    // Read the pyramid height
    cin >> N;
    // Processing
    // Call the pyramid printing function
    printPyramid(N);

    // Output
    // Display the hollow pyramid

    return 0;
}

// Function definitions

// Function to print a hollow pyramid
void printPyramid(int N) {
    // Outer loop: control the rows
    for(int i = 0; i < N; i++) {
        // Inner loop: print leading spaces
        for(int j = 0; j < N - i - 1; j++) {
            cout << " ";
        }
        // Inner loop: print the pyramid characters
        for(int j = 0; j < 2 * i + 1; j++) {
            // Determine whether to print an asterisk or a space
            if(i == N - 1 || j == 0 || j == 2 * i) { // Only print asterisks on the first and last rows, and at the boundaries of intermediate rows
                cout << "*";
            } else { // Other than the first and last rows, print spaces
                cout << " ";
            }
        }
        // Move to the next line
        cout << "\n";
    }
}
