/*
Problem Description:
Read an integer N (2–50).
Print a solid hourglass pattern consisting of exactly 2N rows.
The first half of the pattern contains N rows, starting with a width of 2N - 1
asterisks and decreasing by two asterisks in each subsequent row.

The second half contains N rows, starting with one asterisk and increasing by two asterisks in each subsequent row.
Each row must be centered relative to the maximum width.

Requirements:
- Must use nested loops.
- Must use iostream only.
- Must not hardcode the pattern.
- Must not use string manipulation.
- Must not print trailing spaces.

Example Input:
3


Expected Output:
*****
 ***
  *
  *
 ***
*****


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
void printHourglass(int N);

int main() {
    // Local variables
    int N;
    // Input
    cin >> N;
    // Processing
    printHourglass(N);
    // Output

    return 0;
}

// Function definitions
void printHourglass(int N) {
    for(int i = 1; i <= N; i++) {
        for(int j = 1; j < i; j++) {
            cout << " ";
        }
        for(int k = 2 * N - 1; k > 2 * i - 2; k--) {
            cout << "*";
        }
        cout << '\n';
    }
    for(int i = 1; i <= N; i++) {
        for(int j = 1; j <= N - i; j++) {
            cout << " ";            
        }
        for(int k = 2 * i - 1; k > 0; k--) {
            cout << "*";
        }
        cout << "\n";
    }
}
