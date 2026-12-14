/*
Problem Description:
Read an integer N (1–50), followed by N non-negative integers (0–1000000).
A palindrome number is a number that reads the same forward and backward.

For example:
- 121 is a palindrome.
- 1331 is a palindrome.
- 123 is not a palindrome.
- 7 is a palindrome.
Your task is to identify all palindrome numbers in the input while preserving their original order. Duplicate values must be preserved.

Print all palindrome numbers separated by a single space. If no palindrome numbers exist, print NONE.

On the second line, print the total number of palindrome numbers found.

On the third line, print the sum of all palindrome numbers found.

Requirements:
- Must use a one-dimensional array.
- Must implement a recursive function to reverse a number.
- Must use a recursive function to check whether a number is a palindrome.
- Must use functions.
- Recursive functions must not use loops.
- Only iostream is allowed.

Example Input:
8
121 45 1331 202 123 7 999 100


Expected Output:
121 1331 202 7 999
5
2660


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
int reverseNumber(int number, int reversed);
bool isPalindrome(int number);
int countPalindromes(int arr[], int size);
int sumPalindromes(int arr[], int size);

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
    int palindromeCount = countPalindromes(numbers, N);
    int palindromeSum = sumPalindromes(numbers, N);

    // Output
    if(palindromeCount == 0) {
        cout << "NONE\n";
    } else {
        bool first = true;
        for(int i = 0; i < N; i++) {
            if(isPalindrome(numbers[i])) {
                if(!first) {
                    cout << " ";
                }
                cout << numbers[i];
                first = false;
            }
        }
        cout << '\n';
    }

    cout << palindromeCount << '\n';
    cout << palindromeSum << '\n';
    return 0;
}

// Function definitions
int reverseNumber(int number, int reversed) {
    if(number == 0) {
        return reversed;
    }
    return reverseNumber(number / 10, reversed * 10 + number % 10); // 121, 0 -> 12, 1 -> 1, 12 -> 0, 121
}

bool isPalindrome(int number) {
    return number == reverseNumber(number, 0);
}

int countPalindromes(int arr[], int size) {
    int count = 0;
    for(int i = 0; i < size; i++) {
        if(isPalindrome(arr[i])) {
            count++;
        }
    }
    return count;
}

int sumPalindromes(int arr[], int size) {
    int sum = 0;
    for(int i = 0; i < size; i++) {
        if(isPalindrome(arr[i])) {
            sum += arr[i];
        }
    }
    return sum;
}
