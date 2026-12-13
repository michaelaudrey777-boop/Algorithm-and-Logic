/*
Problem Description:
Read two integers R and C (1–10), representing the number of rows and columns of a matrix.
Then, read R × C integer elements (-1000 to 1000).
Your task is to calculate and display the transpose of the original matrix.
The transpose of a matrix is obtained by exchanging its rows and columns.
For example, a matrix with 2 rows and 3 columns becomes a matrix with 3 rows and 2 columns.

Requirements:
- Must use a two-dimensional array.
- Must use functions to handle matrix input, transposition, and output.
- Must use nested loops.
- Must use iostream only.
- Do not use vector.
- Do not use additional libraries.

Example Input:
2 3
1 2 3
4 5 6


Expected Output:
1 4
2 5
3 6

Scoring:
Criteria	                Points
Algorithm and concepts	    13
Partial output testing	    10
Clean code	                2
Total	                    25
*/

#include <iostream>
using namespace std;

// Global constants
const int MAX_SIZE = 10;

// Function prototypes
void inputMatrix(int matrix[][MAX_SIZE], int R, int C);
void transposeMatrix(
    int matrix[][MAX_SIZE],
    int transposed[][MAX_SIZE],
    int R,
    int C
);
void displayMatrix(int matrix[][MAX_SIZE], int R, int C);

int main() {
    // Local variables
    int R, C;
    int matrix[MAX_SIZE][MAX_SIZE];
    int transposed[MAX_SIZE][MAX_SIZE];

    // Input
    // Read the number of rows and columns
    cin >> R >> C;
    // Read the matrix elements
    inputMatrix(matrix, R, C);

    // Processing
    // Transpose the original matrix
    transposeMatrix(matrix, transposed, R, C);

    // Output
    // Display the transposed matrix
    displayMatrix(transposed, C, R);

    return 0;
}

// Function definitions

// Function to input matrix elements
void inputMatrix(int matrix[][MAX_SIZE], int R, int C) {
    // Use nested loops to read matrix elements
    for(int i = 0; i < R; i++) {
        for(int j = 0; j < C; j++) {
            cin >> matrix[i][j];
        }
    }
}

// Function to transpose the matrix
void transposeMatrix(
    int matrix[][MAX_SIZE],
    int transposed[][MAX_SIZE],
    int R,
    int C
) {
    // Traverse the original matrix
    for(int i = 0; i < R; i++) {
        for(int j = 0; j < C; j++) {
            transposed[j][i] = matrix[i][j];
        }
    }
    // Exchange row and column positions

    // Store elements in the transposed matrix
}

// Function to display a matrix
void displayMatrix(int matrix[][MAX_SIZE], int R, int C) {
    // Use nested loops to display matrix elements
    for(int i = 0; i < R; i++) {
        for(int j = 0; j < C; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << '\n';
    }
    // Separate elements with a single space
}
