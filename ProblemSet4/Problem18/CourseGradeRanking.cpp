/*
Problem Description:
Read an integer N (1–100), followed by N student records.

Each record contains:
- A unique student ID (integer, 1–999999999).
- An assignment score (integer, 0–100).
- A midterm examination score (integer, 0–100).
- A final examination score (integer, 0–100).

Calculate the final weighted score using the following formula:

Final Score = 0.2A + 0.3M + 0.5F

Where:
- A = Assignment score.
- M = Midterm score.
- F = Final examination score.
For sorting purposes, multiply the weighted score by 10 and use the resulting integer as the ranking score.

Sort all students according to these rules:
1. Students with higher ranking scores must appear first.
2. If two students have equal ranking scores, the student with the smaller ID must appear first.
After sorting, print each student's ID and ranking score.

Finally, read a student ID and perform a sequential search.

If the student is found, print:

FOUND ID RANKING_SCORE

Otherwise, print:

NOT FOUND

Requirements:
- Must use a two-dimensional array.
- Must use functions.
- Must implement manual sorting.
- Must implement sequential search.
- Must use iostream only.
- Must not use vector or algorithm.

Example Input:
4
101 80 70 90
102 90 90 90
103 70 80 60
104 80 70 90
101


Expected Output:
102 900
101 830
104 830
103 690
FOUND 101 830


Scoring:
Criteria	                Points
Algorithm and concepts	    13
Partial output testing	    10
Clean code	                2
Total	                    25
*/

#include <iostream>
using namespace std;

const int MAX_STUDENTS = 100;
const int COLS = 4;
const int SCORE_COLS = 2;

// Function prototypes
int calculateRankingScore(int students[][COLS], int index);
void sortStudents(int students[][SCORE_COLS], int N);
int sequentialSearch(int students[][SCORE_COLS], int N, int targetID);

int main() {
    // Local variables
    int N, targetID;
    int record[MAX_STUDENTS][COLS];
    // Input
    cin >> N;
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < COLS; j++) {
            cin >> record[i][j];
        }
    }
    cin >> targetID;
    // Processing
    int scores[MAX_STUDENTS][SCORE_COLS];
    for(int i = 0; i < N; i++) {
        scores[i][0] = record[i][0];
        scores[i][1] = calculateRankingScore(record, i);
    }
    sortStudents(scores, N);
    int res = sequentialSearch(scores, N, targetID);
    // Output
    for(int i = 0; i < N; i++) {
        cout << scores[i][0] << " " << scores[i][1] << "\n";
    }
    if(res != -1) cout << "FOUND " << scores[res][0] << " " << scores[res][1];
    else cout << "NOT FOUND";
    return 0;
}

// Function definitions
int calculateRankingScore(int students[][COLS], int index) {
    return 2 * students[index][1] + 3 * students[index][2] + 5 * students[index][3];
}

void sortStudents(int students[][SCORE_COLS], int N) {
    for(int i = 0; i < N - 1; i++) {
        for(int j = 0; j < N - i - 1; j++) {
            bool shouldSwap =
                students[j][1] < students[j + 1][1] ||
                (students[j][1] == students[j + 1][1] &&
                 students[j][0] > students[j + 1][0]);

            if(shouldSwap) {
                for(int k = 0; k < SCORE_COLS; k++) {
                    int temp = students[j][k];
                    students[j][k] = students[j + 1][k];
                    students[j + 1][k] = temp;
                }
            }
        }
    }
}

int sequentialSearch(int students[][SCORE_COLS], int N, int targetID) {
    for(int i = 0; i < N; i++) {
        if(students[i][0] == targetID) return i;
    }
    return -1;
}
