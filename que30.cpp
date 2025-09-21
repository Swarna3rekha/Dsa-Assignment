#include <iostream>
using namespace std;

// Function to calculate GCD using Euclidean algorithm
int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// Main function
int main() {
    int num1, num2;

    // Input two numbers
    cout << "Enter two positive integers: ";
    cin >> num1 >> num2;

    // Validate input
    if (num1 <= 0 || num2 <= 0) {
        cout << "Please enter positive integers only." << endl;
        return 1;
    }

    // Calculate LCM using formula: LCM(a, b) = (a * b) / GCD(a, b)
    int resultGCD = gcd(num1, num2);
    int lcm = (num1 * num2) / resultGCD;

    // Display result
    cout << "LCM of " << num1 << " and " << num2 << " is: " << lcm << endl;

    return 0;
}