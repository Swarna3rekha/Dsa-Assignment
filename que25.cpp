#include <iostream>
using namespace std;

int main() {
    int N, sum = 0;

    // Input N from the user
    cout << "Enter the value of N: ";
    cin >> N;

    // Validate input
    if (N <= 0) {
        cout << "Please enter a positive integer." << endl;
        return 1;
    }

    // Calculate sum of squares using loop
    for (int i = 1; i <= N; ++i) {
        sum += i * i;
    }

    // Display the result
    cout << "Sum of squares of first " << N << " natural numbers is: " << sum << endl;

    return 0;
}