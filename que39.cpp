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
    int number;

    // Input from user
    cout << "Enter a number: ";
    cin >> number;

    // Start checking from the next number
    int nextPrime = number + 1;

    while (!isPrime(nextPrime)) {
        nextPrime++;
    }

    // Display result
    cout << "The next prime number after " << number << " is: " << nextPrime << endl;

    return 0;
}