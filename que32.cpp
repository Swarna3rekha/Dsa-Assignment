#include <iostream>
using namespace std;

int main() {
    int N;
    
    // Input from user
    cout << "Enter the value of N (positive integer): ";
    cin >> N;

    // Validate input
    if (N <= 0) {
        cout << "Please enter a positive integer greater than 0." << endl;
        return 1;
    }

    // Handle base cases
    if (N == 1) {
        cout << "The " << N << "th Fibonacci term is: 0" << endl;
        return 0;
    } else if (N == 2) {
        cout << "The " << N << "th Fibonacci term is: 1" << endl;
        return 0;
    }

    // Iterative calculation
    int a = 0, b = 1, fib;
    for (int i = 3; i <= N; ++i) {
        fib = a + b;
        a = b;
        b = fib;
    }

    // Display result
    cout << "The " << N << "th Fibonacci term is: " << fib << endl;

    return 0;
}