#include <iostream>
using namespace std;

int main() {
    int number, reversed = 0;

    // Input from user
    cout << "Enter an integer: ";
    cin >> number;

    // Preserve original number for display
    int original = number;

    // Handle negative numbers
    bool isNegative = false;
    if (number < 0) {
        isNegative = true;
        number = -number;
    }

    // Reverse the number
    while (number != 0) {
        int digit = number % 10;
        reversed = reversed * 10 + digit;
        number /= 10;
    }

    // Restore negative sign if needed
    if (isNegative) {
        reversed = -reversed;
    }

    // Display result
    cout << "Reversed number of " << original << " is: " << reversed << endl;

    return 0;
}