/*
Problem Description:
Read an integer N (1–9).
Print a right-aligned number triangle consisting of exactly N rows.
Each row contains consecutive numbers starting from 1 and ending at the row number.
The triangle must be right-aligned, with the first row positioned at the rightmost side of the pattern.

Requirements:
- Must use nested loops.
- Must use iostream only.
- Must not hardcode the pattern.
- Must not use string manipulation.
- Must not print trailing spaces.

Example Input:
5


Expected Output:
        1
      1 2
    1 2 3
  1 2 3 4
1 2 3 4 5


Scoring:
Criteria	                Points
Algorithm and concepts	    13
Partial output testing	    10
Clean code	                2
Total	                    25
*/

#include <iostream>
using namespace std;

// Function prototypes
void printNumberTriangle(int N);

int main() {
    // Local variables
    int N;
    // Input
    cin >> N;
    // Processing
    printNumberTriangle(N);
    // Output

    return 0;
}

// Function definitions
void printNumberTriangle(int N) {
    for (int i = 1; i <= N; i++) {
        for (int space = 0; space < 2 * (N - i); space++) {
            cout << ' ';
        }

        for (int number = 1; number <= i; number++) {
            if (number > 1) {
                cout << ' ';
            }
            cout << number;
        }

        cout << '\n';
    }
}
