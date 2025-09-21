#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int num, original, remainder, n = 0;
    double result = 0.0;

    // Input from user
    cout << "Enter an integer: ";
    cin >> num;

    original = num;

    // Count number of digits
    while (original != 0) {
        original /= 10;
        ++n;
    }

    original = num;

    // Calculate sum of nth powers of digits
    while (original != 0) {
        remainder = original % 10;
        result += pow(remainder, n);
        original /= 10;
    }

    // Check if Armstrong
    if ((int)result == num)
        cout << num << " is an Armstrong number." << endl;
    else
        cout << num << " is NOT an Armstrong number." << endl;

    return 0;
}