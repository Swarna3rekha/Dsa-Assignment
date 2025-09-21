#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    // Handle edge cases
    if (num < 0) {
        cout << "Fibonacci series contains only non-negative numbers." << endl;
        return 1;
    }

    // Initialize first two Fibonacci numbers
    int a = 0, b = 1;

    // Check if num is 0 or 1
    if (num == a || num == b) {
        cout << num << " is in the Fibonacci series." << endl;
        return 0;
    }

    // Generate Fibonacci numbers until we reach or exceed num
    int fib = a + b;
    while (fib <= num) {
        if (fib == num) {
            cout << num << " is in the Fibonacci series." << endl;
            return 0;
        }
        a = b;
        b = fib;
        fib = a + b;
    }

    // If loop ends, number is not in the series
    cout << num << " is NOT in the Fibonacci series." << endl;

    return 0;
}