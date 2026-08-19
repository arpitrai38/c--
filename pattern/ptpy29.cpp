#include<iostream>
using namespace std;

int main() {
    int i, j, n;

    cout << "Enter the number of rows: ";
    cin >> n;

    // Upper part
    for(i = 1; i <= n; i++) {

        // First pattern
        for(j = 1; j <= n-i; j++) {
            cout << " ";
        }

        for(j = 1; j <= i; j++) {
            cout << "* ";
        }

        // Remaining space to make first pattern fixed width
        for(j = 1; j <= n-i; j++) {
            cout << " ";
        }

        // Gap between two patterns
        cout << "";

        // Second pattern
        for(j = 1; j <= n-i; j++) {
            cout << " ";
        }

        for(j = 1; j <= i; j++) {
            cout << "* ";
        }

        cout << endl;
    }

    // Lower part
    for(i = n; i >= 1; i--) {

        // First pattern
        for(j = 1; j <= n-i; j++) {
            cout << " ";
        }

        for(j = 1; j <= i; j++) {
            cout << "* ";
        }

        // Remaining space
        for(j = 1; j <= n-i; j++) {
            cout << " ";
        }

        // Gap
        cout << "";

        // Second pattern
        for(j = 1; j <= n-i; j++) {
            cout << " ";
        }

        for(j = 1; j <= i; j++) {
            cout << "* ";
        }

        cout << endl;
    }

    return 0;
}