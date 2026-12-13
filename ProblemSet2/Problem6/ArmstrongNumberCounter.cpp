/*
Problem Description:
Read an integer N (1–50), followed by N non-negative integers (0–999999).

An Armstrong number is a number equal to the sum of its digits,
where each digit is raised to the power of the total number of digits.
For example:

153 = 1³ + 5³ + 3³

Your task is to identify all Armstrong numbers in the input while preserving their original order.
Duplicate values must be preserved. Print all Armstrong numbers separated by a single space.
If no Armstrong numbers exist, print NONE.

On the second line, print the total number of Armstrong numbers found.

On the third line, print their sum.

Requirements:
- Must use a one-dimensional array.
- Must implement a recursive function to calculate the number of digits.
- Must implement a recursive function to calculate the sum of powered digits.
- Must use functions.
- Only iostream is allowed.
- Do not use loops inside the recursive functions.

Example Input:
7
153 10 370 123 371 200 407


Expected Output:
153 370 371 407
4
1301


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
int countDigits(int number);
int powerRecursive(int base, int exponent);
int sumPoweredDigits(int number, int digits);
bool isArmstrong(int number);

// Main function
int main() {
    // Local variables
    int N, count = 0, sum = 0;
    int numbers[50];
    int armstrongNumber[50];
    // Input
    // Read N
    cin >> N;
    // Declare and fill the array
    for(int i = 0; i < N; i++) {
        cin >> numbers[i];
    }
    // Processing
    // Identify Armstrong numbers
    for(int i = 0; i < N; i++) {
        bool armstrong = isArmstrong(numbers[i]);
        if(armstrong == true) {
            armstrongNumber[count] = numbers[i];
            count++;
        }
    }
    // Count Armstrong numbers
    // Calculate their sum
    for(int i = 0; i < count; i++) {
        sum += armstrongNumber[i];
    }

    // Output
    // Print Armstrong numbers or NONE
    if (count == 0) {
        cout << "NONE\n";
    } else {
        for(int i = 0; i < count; i++) {
            cout << armstrongNumber[i] << " ";
        }
    }
    cout << "\n";
    // Print the count
    cout << count << '\n';
    // Print the sum
    cout << sum;

    return 0;
}

// Function definitions

// Recursive function to count digits
int countDigits(int number) {
    // Base case
    if(number < 10) return 1;
    // Recursive case
    return 1 + countDigits(number / 10);
}

// Recursive function to calculate base raised to exponent
int powerRecursive(int base, int exponent) {
    // Base case
    if(exponent == 0) return 1;
    // Recursive case
    return base * powerRecursive(base, exponent - 1);
}

// Recursive function to calculate the sum of powered digits
int sumPoweredDigits(int number, int digits) {
    if(number == 0) return 0;
    // Extract the last digit
    int lastDigit = number % 10;
    // Calculate its powered value

    // Recursive case
    return powerRecursive(lastDigit, digits) + sumPoweredDigits(number / 10, digits);
}

// Function to determine whether a number is Armstrong
bool isArmstrong(int number) {
    // Determine the number of digits
    int digits = countDigits(number);
    // Calculate the sum of powered digits
    int sum = sumPoweredDigits(number,digits);
    // Compare the result with the original number
    return sum == number;
    }
