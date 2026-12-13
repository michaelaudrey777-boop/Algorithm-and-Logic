/*
Problem Description:
Read an integer N (1–50), followed by N positive integers (1–100000).
A perfect number is a positive integer that is equal to the sum of its proper positive divisors, excluding itself.

For example:

6 = 1 + 2 + 3

Your task is to identify all perfect numbers in the input while preserving their original order.
Duplicate values must be preserved.
Print all perfect numbers separated by a single space. If no perfect numbers exist, print NONE.

On the second line, print the total number of perfect numbers found.

On the third line, print their sum.

Requirements:
- Must use a one-dimensional array.
- Must implement a recursive function to calculate the sum of proper divisors.
- The recursive function must not use loops.
- Must use functions.
- Only iostream is allowed.

Example Input:
8
6 10 28 12 496 20 6 100


Expected Output:
6 28 496 6
4
536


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
int sumDivisors(int number, int divisor);
bool isPerfect(int number);
int countPerfect(int arr[], int size);
int totalPerfect(int arr[], int size);

int main() {
    // Local variables
    int N;
    int numbers[50];

    // Input
    cin >> N;
    for(int i = 0; i < N; i++) {
        cin >> numbers[i];
    }

    // Processing

    

    // Output

    return 0;
}

// Function definitions
int sumDivisors(int number, int divisor) {

}

bool isPerfect(int number) {

}

int countPerfect(int arr[], int size) {

}

int totalPerfect(int arr[], int size) {

}
