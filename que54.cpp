#include <iostream>
using namespace std;

int main() {
    int n = 5;

    for (int i = 1; i <= n; ++i) {
        // Print leading spaces
        for (int j = 1; j <= n - i; ++j) {
            cout << " ";
        }

        // Print numbers from 1 to i
        for (int num = 1; num <= i; ++num) {
            cout << num << " ";
        }

        // Move to the next line
        cout << endl;
    }

    return 0;
}