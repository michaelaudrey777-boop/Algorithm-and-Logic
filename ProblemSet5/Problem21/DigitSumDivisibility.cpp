/*
Problem Description:
Read an integer N (1–50), followed by N positive integers (1–1000000).
A number is considered a Digit Sum Divisible Number if it is divisible by the sum of its own digits.

For example:
- 18 is valid because \(18 \div (1+8)=2\).
- 21 is valid because \(21 \div (2+1)=7\).
- 23 is invalid because \(23\) is not divisible by \(2+3\).
Identify all Digit Sum Divisible Numbers while preserving their original input order. Duplicate values must be preserved.

Print all qualifying numbers separated by a single space. If no qualifying numbers exist, print NONE.

On the second line, print the total number of qualifying numbers.

On the third line, print the sum of all qualifying numbers.

Requirements:
- Must use a one-dimensional array.
- Must implement a recursive function to calculate the sum of a number's digits.
- Must use functions.
- The recursive digit-sum function must not use loops.
- Only iostream is allowed.

Example Input:
8
18 23 21 7 15 36 40 99


Expected Output:
18 21 7 36 40
5
122


Scoring:
Criteria            	    Points
Algorithm and concepts	    13
Partial output testing	    10
Clean code	                2
Total	                    25
*/

#include <iostream>
using namespace std;

// Function prototypes
int digitSum(int number);
bool isDivisibleByDigitSum(int number);
int countQualified(int arr[], int size);
int sumQualified(int arr[], int size);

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
    int qualifiedCount = countQualified(numbers, N);
    int qualifiedSum = sumQualified(numbers, N);

    // Output
    bool printed = false;
    for(int i = 0; i < N; i++) {
        if(isDivisibleByDigitSum(numbers[i])) {
            if(printed) {
                cout << " ";
            }
            cout << numbers[i];
            printed = true;
        }
    }
    if(!printed) {
        cout << "NONE";
    }
    cout << '\n';
    cout << qualifiedCount << '\n';
    cout << qualifiedSum << '\n';

    return 0;
}

// Function definitions
int digitSum(int number) {
    if(number == 0) {
        return 0;
    }
    return (number % 10) + digitSum(number / 10); //18 -> 8 + digitSum(1) -> 8 + 1 = 9
}

bool isDivisibleByDigitSum(int number) {
    int sum = digitSum(number);
    return sum != 0 && number % sum == 0;
}

int countQualified(int arr[], int size) {
    int count = 0;
    for(int i = 0; i < size; i++) {
        if(isDivisibleByDigitSum(arr[i])) {
            count++;
        }
    }
    return count;
}

int sumQualified(int arr[], int size) {
    int sum = 0;
    for(int i = 0; i < size; i++) {
        if(isDivisibleByDigitSum(arr[i])) {
            sum += arr[i];
        }
    }
    return sum;
}
