/*
Problem Description:
Read an integer N (2–10), followed by an N × N square matrix containing integers between -1000 and 1000.

Calculate the sums of the following diagonals:
- Primary diagonal: elements from the top-left corner to the bottom-right corner.
- Secondary diagonal: elements from the top-right corner to the bottom-left corner.
Calculate the absolute difference between these two sums.

Print three lines:
1. The primary diagonal sum.
2. The secondary diagonal sum.
3. The absolute difference between the two sums.

Requirements:
- Must use a two-dimensional array.
- Must use functions.
- Must use nested loops for matrix input.
- Must use iostream only.
- Must not use vector or additional libraries.

Example Input:
3
1 2 3
4 5 6
7 8 9


Expected Output:
15
15
0


Another Example Input:
3
1 2 3
4 5 6
7 8 10


Expected Output:
16
15
1


Scoring:
Criteria	                Points
Algorithm and concepts	    13
Partial output testing	    10
Clean code	                2
Total	                    25
*/

#include <iostream>
using namespace std;

const int MAX_SIZE = 10;

// Function prototypes
void inputMatrix(int matrix[][MAX_SIZE], int N);
int calculatePrimaryDiagonal(int matrix[][MAX_SIZE], int N);
int calculateSecondaryDiagonal(int matrix[][MAX_SIZE], int N);
int calculateDifference(int primary, int secondary);

int main() {
    // Local variables
    int N, totalprimary, totalsecondary, diff;
    // Input
    cin >> N;
    int matrix[MAX_SIZE][MAX_SIZE];
    inputMatrix(matrix, N);
    // Processing
    totalprimary = calculatePrimaryDiagonal(matrix, N);
    totalsecondary = calculateSecondaryDiagonal(matrix, N);
    diff = calculateDifference(totalprimary, totalsecondary);
    // Output
    cout << totalprimary << '\n';
    cout << totalsecondary << '\n';
    cout << diff << '\n'; 
    return 0;
}

// Function definitions
void inputMatrix(int matrix[][MAX_SIZE], int N) {
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            cin >> matrix[i][j];
        }
    }
}

int calculatePrimaryDiagonal(int matrix[][MAX_SIZE], int N) {
    int total = 0;
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            if(i == j) total += matrix[i][j]; 
        }
    }
    return total;
}

int calculateSecondaryDiagonal(int matrix[][MAX_SIZE], int N) {
    int total = 0;
    for(int i = 0; i < N; i++) {
        total += matrix[i][N - i - 1];
    }
    return total;
}

int calculateDifference(int primary, int secondary) {
    int total = primary - secondary;
    if( total < 0) return total * -1;
    return total;
}
