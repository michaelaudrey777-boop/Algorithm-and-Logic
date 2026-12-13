/*
Problem Description:
Read an integer N (1–100), followed by N product records.

Each record contains:
- A unique product ID (integer, 1–999999).
- The product's initial stock (integer, 0–10000).
- The number of products sold (integer, 0–10000).
Calculate the remaining stock for each product:

Remaining Stock = Initial Stock - Products Sold

Sort all products according to the following rules:
1. Products with higher remaining stock must appear first.
2. If two products have the same remaining stock, the product with the smaller ID must appear first.
After sorting, print all product IDs and their remaining stock, one product per line.

Finally, read a product ID and perform a sequential search.

If the product is found, print:

FOUND ID REMAINING_STOCK

Otherwise, print:

NOT FOUND

Requirements:
- Must use a two-dimensional array.
- Must use functions.
- Must implement manual sorting.
- Must implement sequential search.
- Must use iostream only.
- Do not use vector or algorithm.

Example Input:
4
301 100 20
302 80 10
303 150 100
304 70 20
302


Expected Output:
301 80
302 70
304 50
303 50
FOUND 302 70


Scoring:
Criteria	                Points
Algorithm and concepts	    13
Partial output testing	    10
Clean code	                2
Total	                    25
*/

#include <iostream>
using namespace std;

// Global constants
const int MAX_PRODUCTS = 100;
const int COLS = 4;

// Function prototypes
int calculateRemainingStock(int products[][COLS], int index);
void sortProducts(int products[][COLS], int N);
int sequentialSearch(int products[][COLS], int N, int targetID);

int main() {
    // Local variables
    int N;
    int products[MAX_PRODUCTS][COLS];
    int targetID;
    int searchResult;

    // Input
    // Read the number of products
    cin >> N;
    // Read product IDs, initial stock, and products sold
    for(int i = 0; i < N; i++) {
        cin >> products[i][0] >> products[i][1] >> products[i][2];
    }
    // Read the target product ID
    cin >> targetID;

    // Processing
    // Calculate remaining stock
    for(int i = 0; i < N; i++) {
        products[i][3] = calculateRemainingStock(products, i);
        cout << products[i][3] << '\n';
    }
    // Sort products according to the specified criteria
    sortProducts(products, N);
    // Perform sequential search
    int x = sequentialSearch(products, N, targetID);

    // Output    
    // Display sorted product IDs and remaining stock
    for(int i = 0; i < N; i++) {
        cout << products[i][0] << " " << products[i][3] << '\n';
    }
    // Display FOUND or NOT FOUND
    if(x != -1) {
        cout << "FOUND " << products[x][0] << " " << products[x][3];
    } else {
        cout << "NOT FOUND";
    }
    return 0;
}

// Function definitions

// Function to calculate remaining stock
int calculateRemainingStock(int products[][COLS], int index) {
    // Calculate and return remaining stock
    return products[index][1] - products[index][2];
}

// Function to sort products manually
void sortProducts(int products[][COLS], int N) {
    // Implement a manual sorting algorithm
    for(int i = 0; i < N - 1; i++) {
        for(int j = 0; j < N - i - 1; j++) {
            if(products[j][3] <= products[j + 1][3] ||
                products[j][0] > products[j + 1][0]) {
                int temp = products[j][3];
                products[j][3] = products[j + 1][3];
                products[j + 1][3] = temp;
                int temp1 = products[j][0];
                products[j][0] = products[j + 1][0];
                products[j + 1][0] = temp1;
                int temp2 = products[j][1];
                products[j][1] = products[j + 1][1];
                products[j + 1][1] = temp2;
                int temp3 = products[j][2];
                products[j][2] = products[j + 1][2];
                products[j + 1][2] = temp3;
            }
        }
    }
    // Primary criterion: remaining stock descending

    // Secondary criterion: product ID ascending

    // Swap all columns of the product record
}

// Function to search for a product ID
int sequentialSearch(int products[][COLS], int N, int targetID) {
    // Traverse the product array
    for(int i = 0; i < N; i++) {
        if(products[i][0] == targetID) {
            return i;
        }
    }
    return -1;
    // Compare each product ID with the target ID

    // Return the index if found

    // Return -1 if not found
}
