/*
Problem Description:
Read an integer N (1–50), followed by N movie records. Each record contains:
- A movie ID (integer, 1–99999).
- A movie title (a single word, maximum 30 characters).
- A release year (integer, 1900–2026).
- A rating (integer, 1–10).
Store all records in an array of structures.

Create a function that receives a pointer to the movie array and the number of records.
Use pointer arithmetic and dereferencing to traverse the array and write every movie record
into a file named movies.txt.

After writing all records, close the file. Reopen movies.txt and display its entire contents
on the screen, one movie per line.

Requirements:
- Must use typedef and struct.
- Must use an array of structures.
- Must use a function with a pointer parameter.
- Must use pointer arithmetic and dereferencing.
- Must use ifstream and ofstream.
- Must use string.
- Only iostream, fstream, and string are allowed.

Example Input:
3
101 Inception 2010 9
102 Interstellar 2014 10
103 Parasite 2019 9


Expected Output:
101 Inception 2010 9
102 Interstellar 2014 10
103 Parasite 2019 9


Scoring:
Criteria	                Points
Algorithm and concepts	    13
Partial output testing	    10
Clean code	                2
Total	                    25
*/

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

typedef struct {
    // Data members
    int id;
    string title;
    int year;
    int rating;
} Movie;

// Function prototypes
void saveMovies(Movie *movies, int count);

int main() {
    // Local variables
    int N;
    Movie record[50];
    string line;
    // Input
    cin >> N;
    for(int i = 0; i < N; i++) {
        cin >> record[i].id >> record[i].title >> record[i].year >> record[i].rating;
    }
    // Processing
    saveMovies(record, N);
    // Output
    ifstream fileRead("movies.txt");
    while(getline(fileRead, line)) {
        cout << line << '\n';
    }
    return 0;
}

// Function definitions
void saveMovies(Movie *movies, int count) {
    ofstream fileWrite("movies.txt");
    for(int i = 0; i < count; i++) {
        fileWrite << movies[i].id << " " << movies[i].title << " " << movies[i].year << " " << movies[i].rating << '\n';
    }
    fileWrite.close();
}
