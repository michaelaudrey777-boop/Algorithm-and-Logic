/*
Problem Description:
Read two integers R and C (2–10), representing the number of rows and columns of a matrix.
Then, read R × C integer elements (-1000 to 1000).
Your task is to calculate the sum of all boundary elements of the matrix.

Boundary elements are defined as elements located in:
- The first row.
- The last row.
- The first column.
- The last column.
Each element must be counted exactly once, including corner elements.

Print the resulting boundary sum.

Requirements:
- Must use a two-dimensional array.
- Must use functions.
- Must use nested loops.
- Must use iostream only.
- Must not use vector.
- Must not use additional libraries.

Example Input:
3 4
1 2 3 4
5 6 7 8
9 10 11 12


Expected Output:
65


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
void inputMatrix(int matrix[][MAX_SIZE], int R, int C);
int calculateBoundarySum(int matrix[][MAX_SIZE], int R, int C);

int main() {
    // Local variables
    int R,C;
    int matrix[MAX_SIZE][MAX_SIZE];
    // Input
    cin >> R >> C;
    inputMatrix(matrix, R, C);
    // Processing
    int total = calculateBoundarySum(matrix, R, C);
    // Output
    cout << total;
    return 0;
}

// Function definitions
void inputMatrix(int matrix[][MAX_SIZE], int R, int C) {
    for(int i = 0; i < R; i++) {
        for(int j = 0; j < C; j++) {
            cin >> matrix[i][j];
        }
    }
}

int calculateBoundarySum(int matrix[][MAX_SIZE], int R, int C) {
    int total = 0;
    for(int i = 0; i < C; i++) {
        total += matrix[0][i];
    }
    for(int i = 1; i < R - 1; i++) {
        total += matrix[i][C - 1];
    }
    for(int i = 0; i < C; i++) {
        total += matrix[R - 1][i];
    }
    for(int i = 1; i < R - 1; i++) {
        total += matrix[i][0];
    }
    return total;
}
