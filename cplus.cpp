#include <iostream>
using namespace std;

int main() {
    int n = 8; // Total height of the pattern
    int i, j;

    // Upper half
    for (i = 0; i < n / 2; i++) {
        for (j = 0; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }

    // Lower half
    for (i = n / 2 - 1; i >= 0; i--) {
        for (j = 0; j < i; j++) {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}
