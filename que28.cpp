#include <iostream>
using namespace std;

int main() {
    int number;
    int count = 0;

    // Input from user
    cout << "Enter an integer: ";
    cin >> number;

    // Handle zero explicitly
    if (number == 0) {
        count = 1;
    } else {
        // Make number positive if it's negative
        if (number < 0) {
            number = -number;
        }

        // Count digits using loop
        while (number != 0) {
            number /= 10;
            count++;
        }
    }

    // Display result
    cout << "Number of digits: " << count << endl;

    return 0;
}