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
    int perfectCount = countPerfect(numbers, N);
    int perfectSum = totalPerfect(numbers, N);

    // Output
   if(perfectCount == 0) {
        cout << "NONE\n";
    } else {
        bool first = true;
        for(int i = 0; i < N; i++) {
            if(isPerfect(numbers[i])) {
                if(!first) {
                    cout << " ";
                }
                cout << numbers[i];
                first = false;
            }
        }
        cout << '\n';
    }

    cout << perfectCount << '\n';
    cout << perfectSum << '\n';

    return 0;
}

// Function definitions
int sumDivisors(int number, int divisor) {
    if (divisor >= number) return 0;
    if (number % divisor == 0) {
        return divisor + sumDivisors(number, divisor + 1);
    }
    return sumDivisors(number, divisor + 1);
}

bool isPerfect(int number) {
    if (number <= 1) return false;
    if (sumDivisors(number, 1) == number) {
        return true;
    }
    return false;
}

int countPerfect(int arr[], int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (isPerfect(arr[i])) {
            count++;
        }
    }
    return count;
}

int totalPerfect(int arr[], int size) {
    int total = 0;
    for (int i = 0; i < size; i++) {
        if (isPerfect(arr[i])) {
            total += arr[i];
        }
    }
    return total;
}
