#include <iostream>
using namespace std;

int main() {
    int num;
    bool isPrime = true;

    // Input from user
    cout << "Enter a positive integer: ";
    cin >> num;

    // Handle edge cases
    if (num <= 1) {
        isPrime = false;
    } else {
        // Check for factors from 2 to sqrt(num)
        for (int i = 2; i * i <= num; ++i) {
            if (num % i == 0) {
                isPrime = false;
                break;
            }
        }
    }

    // Display result
    if (isPrime)
        cout << num << " is a prime number." << endl;
    else
        cout << num << " is not a prime number." << endl;

    return 0;
}