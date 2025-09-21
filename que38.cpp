#include <iostream>
using namespace std;

// Function to check if a number is prime
bool isPrime(int num) {
    if (num <= 1) return false;
    for (int i = 2; i * i <= num; ++i) {
        if (num % i == 0)
            return false;
    }
    return true;
}

int main() {
    int start, end;

    // Input range from user
    cout << "Enter the starting number: ";
    cin >> start;
    cout << "Enter the ending number: ";
    cin >> end;

    // Validate input
    if (start > end) {
        cout << "Invalid range. Starting number should be less than or equal to ending number." << endl;
        return 1;
    }

    cout << "Prime numbers between " << start << " and " << end << " are:\n";

    // Loop through the range and print primes
    for (int num = start; num <= end; ++num) {
        if (isPrime(num)) {
            cout << num << " ";
        }
    }

    cout << endl;
    return 0;
}