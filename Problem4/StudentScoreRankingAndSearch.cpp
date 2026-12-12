/*
Problem Description:
Read an integer N (1–100), followed by N student records.

Each record consists of:
- A unique student ID (integer, 1–999999999).
- Three integer examination scores (0–100).

After reading all records, read another integer representing the student ID to search for.
Calculate the total score of each student by adding their three examination scores.

Sort all student records according to the following rules:
1. Students with higher total scores must appear first.
2. If two students have the same total score, the student with the smaller ID must appear first.
After sorting, print all student IDs and their total scores, one student per line.

Finally, perform a sequential search for the requested student ID in the original records.
If the student is found, print:
FOUND ID TOTAL

Otherwise, print:
NOT FOUND

Requirements:
- Must use a two-dimensional array to store student information.
- Must use functions.
- Must implement manual sorting (no built-in sorting functions).
- Must implement sequential search.
- Must use iostream only.
- Do not use vector, algorithm, or other libraries.

Example Input:
4
201 80 90 70
202 90 90 90
203 80 80 80
204 90 90 90
201


Expected Output:
202 270
204 270
203 240
201 240
FOUND 201 240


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
const int MAX_STUDENTS = 100;
const int COLS = 5;

// Function prototypes
int calculateTotal(int scores[][COLS], int index);
void sortStudents(int students[][COLS], int N);
int sequentialSearch(int students[][COLS], int N, int targetID);

int main() {
    // Local variables
    int N;
    int students[MAX_STUDENTS][COLS];
    int targetID;
    int searchResult;
    int targetTotal = 0;

    // Input
    // Read the number of students
    cin >> N;
    // Read student IDs and three examination scores
    for(int i = 0; i < N; i++) {
        cin >> students[i][0] >> students[i][1] >> students[i][2] >> students[i][3];
    }
    // Read the target student ID
    cin >> targetID;

    // Processing
    // Calculate the total score for each student
    for(int i = 0; i < N; i++) {
        students[i][4] = calculateTotal(students, i);
    }
    // Search the original input order before sorting
    searchResult = sequentialSearch(students, N, targetID);
    if(searchResult != -1) targetTotal = students[searchResult][4];
    // Sort students according to the specified criteria
    sortStudents(students, N);
    // Output
    // Display sorted student IDs and total scores
    for(int i = 0; i < N; i++) {
        cout << students[i][0] << " " << students[i][4] << '\n';
    }
    // Display FOUND or NOT FOUND
    if(searchResult != -1) cout << "FOUND " << targetID << " " << targetTotal << '\n';
    else cout << "NOT FOUND\n";
    return 0;
}

// Function definitions

// Function to calculate a student's total score
int calculateTotal(int scores[][COLS], int index) {
    // Calculate and return the total score
    return scores[index][1] + scores[index][2] + scores[index][3];

}

// Function to sort student records manually
void sortStudents(int students[][COLS], int N) {
    // Implement a manual sorting algorithm
    for(int i = 0; i < N - 1; i++) {
        for(int j = i + 1; j < N; j++) {
            bool shouldSwap =
                students[j][4] > students[i][4] ||
                (students[j][4] == students[i][4] &&
                 students[j][0] < students[i][0]);

            if(shouldSwap) {
                for(int k = 0; k < COLS; k++) {
                    int temp = students[i][k];
                    students[i][k] = students[j][k];
                    students[j][k] = temp;
                }
            }
        }
    }
    // Primary criterion: total score in descending order

    // Secondary criterion: student ID in ascending order

    // Swap the entire student record when necessary

}

// Function to search for a student ID sequentially
int sequentialSearch(int students[][COLS], int N, int targetID) {
    // Traverse the student records
    for(int i = 0; i < N; i++) {
        if(students[i][0] == targetID) {
            return i;
        }
    }
    return -1;
    // Compare each student ID with the target ID

    // Return the index if found

    // Return -1 if not found

}
