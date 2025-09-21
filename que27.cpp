#include <iostream>
using namespace std;

int main() {
    int num;
    unsigned long long factorial = 1;

    // Input from user
    cout << "Enter a non-negative integer: ";
    cin >> num;

    // Validate input
    if (num < 0) {
        cout << "Factorial is not defined for negative numbers." << endl;
        return 1;
    }

    // Calculate factorial using loop
    for (int i = 1; i <= num; ++i) {
        factorial *= i;
    }

    // Display result
    cout << "Factorial of " << num << " is: " << factorial << endl;

    return 0;
}