/*
Given n = 5, produce this output:

    * // 4 spaces, 1 asterisk   | index = 0
   ** // 3 spaces, 2 asterisks  | index = 1 
  *** // 2 spaces, 3 asterisks  | index = 2
 **** // 1 space, 4 asterisks
***** // 0 spaces, 5 asterisk

*/
#include <iostream>
using namespace std;

int main() {
    int n = 5;

    for (int i = 1; i <= n; i++) {

        // TODO: Print spaces
        for(int j = 0; j < n - i; j++) {
            cout << " ";
        }

        // TODO: Print stars
        for(int k = 0; k < i; k++) {
            cout << "*";
        }

        cout << endl;
    }

    return 0;
}
