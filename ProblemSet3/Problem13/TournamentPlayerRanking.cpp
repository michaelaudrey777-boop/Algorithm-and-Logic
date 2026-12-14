/*
Problem Description:
Read an integer N (1–100), followed by N player records.

Each record contains:
- A unique player ID (integer, 1–999999).
- The number of wins (integer, 0–100).
- The number of draws (integer, 0–100).
- The number of losses (integer, 0–100).

Calculate each player's tournament points using the following scoring system:
- Each win gives 3 points.
- Each draw gives 1 point.
- Each loss gives 0 points.

Sort all players according to these rules:
1. Players with higher total points must appear first.
2. If two players have equal points, the player with the smaller ID must appear first.
After sorting, print all player IDs and their total points, one player per line.

Finally, read a player ID and perform a sequential search.
If the player is found, print:

FOUND ID POINTS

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
501 10 3 2
502 8 6 1
503 12 0 3
504 8 6 1
503


Expected Output:
501 33
502 30
504 30
503 36
FOUND 503 36


Scoring:
Criteria	                Points
Algorithm and concepts	    13
Partial output testing	    10
Clean code	                2
Total	                    25
*/

#include <iostream>
using namespace std;

const int MAX_PLAYERS = 100;
const int COLS = 4;

// Function prototypes
int calculatePoints(int players[][COLS], int index);
void sortPlayers(int players[][COLS], int N);
int sequentialSearch(int players[][COLS], int N, int targetID);

int main() {
    // Local variables
    int N, targetID;
    // Input
    cin >> N;
    int records[MAX_PLAYERS][COLS];
    int points[MAX_PLAYERS][COLS];
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < COLS; j++) {
            cin >> records[i][j];
        }
    }
    cin >> targetID;
    // Processing
    for(int i = 0; i < N; i++) {
        points[i][0] = records[i][0];
        points[i][1] = calculatePoints(records, i);
    }
    sortPlayers(points, N);
    int res = sequentialSearch(points, N, targetID);
    // Output
    for(int i = 0; i < N; i++) {
        cout << points[i][0] << " " << points[i][1] << "\n";
    }
    if(res != -1) {
        cout << "FOUND " << points[res][0] << " " << points[res][1];
    } else {
        cout << "NOT FOUND";
    }
    return 0;
}

// Function definitions
int calculatePoints(int players[][COLS], int index) {
    return players[index][1] * 3 + players[index][2];
}

void sortPlayers(int players[][COLS], int N) {
    for(int i = 0; i < N - 1; i++) {
        for(int j = 0; j < N - i - 1; j++) {
            bool shouldSwap = players[j][1] < players[j + 1][1] || (players[j][1] == players[j + 1][1] && players[j][0] > players[j + 1][0]);
            if(shouldSwap) {
                for(int k = 0; k < 2; k++) {
                    int temp = players[j][k];
                    players[j][k] = players[j + 1][k];
                    players[j + 1][k] = temp;
                }
            }
        }
    }
}

int sequentialSearch(int players[][COLS], int N, int targetID) {
    for(int i = 0; i < N; i++) {
        if(players[i][0] == targetID) {
            return i;
        }
    }
    return -1;
}
