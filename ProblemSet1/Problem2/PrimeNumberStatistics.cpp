/*
Problem Description:
Read an integer N (1–50), followed by N integers (0–10000).
Your task is to identify all prime numbers in the input while preserving their original input order.
Duplicate prime numbers must also be preserved. Print all prime numbers separated by a single space.
If no prime numbers exist, print NONE. On the second line, print the total number of prime numbers found.
On the third line, print the sum of all prime numbers found.

Requirements:
- Must use a one-dimensional array.
- Must implement a recursive function to check whether a number is prime.
- The recursive function must determine primality without using loops.
- Must use functions.
- Only iostream is allowed.
- Do not use built-in sorting functions or additional libraries.

Example Input:
8
15 2 7 10 13 4 7 1

Expected Output:
2 7 13 7
4
29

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

// Function prototypes
bool isPrime(int number, int divisor);
int countPrimes(int arr[], int size);
int sumPrimes(int arr[], int size);

int main() {
    // Local variables
    int N, divisor = 2, count = 0, total = 0;
    int data[50];
    int prime[50];

    // Input
    cin >> N;
    for(int i = 0; i < N; i++) {
        cin >> data[i];
        bool isItPrime = isPrime(data[i], 2); 
        if(isItPrime == true) {
            prime[count] = data[i];
            count++; 
        }
    }
    // Read the number of elements
    // Declare the one-dimensional array
    // Read all array elements

    // Processing
    // Identify prime numbers
    // Count the prime numbers
    // Calculate the sum of prime numbers
    total = sumPrimes(prime, count);

    // Output
    // Print all prime numbers in their original order
    // Print NONE if no prime numbers exist
    if(count == 0) cout << "NONE";
    else {
        for(int i = 0; i < count; i++) {
            cout << prime[i] << " ";
        }
    }
    cout << '\n';
    // Print the number of prime numbers
    cout << count << '\n';
    // Print the sum of prime numbers
    cout << total;
    return 0;
}

// Function definitions

// Recursive function to check whether a number is prime
bool isPrime(int number, int divisor = 2) {
    // Base cases
    if(number <= 1) return false;
    if(divisor * divisor > number) return true;
    if(number % divisor == 0) return false; 
    // Recursive case
    return isPrime(number, divisor + 1);
    
}

// Function to count prime numbers
int countPrimes(int arr[], int size) {
    // Count all prime numbers in the array

}

// Function to calculate the sum of prime numbers
int sumPrimes(int arr[], int size) {
    // Calculate the sum of all prime numbers
    int total = 0;
    for(int i = 0; i < size; i++) {
        total += arr[i];
    }
    return total;
}
